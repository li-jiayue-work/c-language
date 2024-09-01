#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//条件编译之嵌套指令
#if defined(OS_UNIX)
	#ifdef OPTION1
		unix_version_option1();
	#endif
	#ifdef OPTION2
		unix version option2();
	#endif
#elif defined(os_MSDOS)
	#ifdef OPTION2
		msdos_version_option2();
	#endif
#endif