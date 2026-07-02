SUBDIRS = ex00 ex01 ex02
.PHONY: all clean fclean re $(SUBDIRS)

all:
	@for dir in $(SUBDIRS); do \
		echo "\033[1;32mBuilding in $$dir...\033[0m"; \
		$(MAKE) -C $$dir; \
	done

clean:
	@for dir in $(SUBDIRS); do \
		echo "\033[1;33mCleaning objects in $$dir...\033[0m"; \
		$(MAKE) clean -C $$dir; \
	done

fclean:
	@for dir in $(SUBDIRS); do \
		echo "\033[1;31mFull cleaning in $$dir...\033[0m"; \
		$(MAKE) fclean -C $$dir; \
	done
	
re: fclean all