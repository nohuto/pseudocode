/*
 * XREFs of ___scrt_dllmain_exception_filter @ 0x6997C26C
 * Callers:
 *     dllmain_dispatch @ 0x6997BC4C (dllmain_dispatch.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ___scrt_is_ucrt_dll_in_use @ 0x6997CCD8 (___scrt_is_ucrt_dll_in_use.c)
 *     __seh_filter_dll @ 0x6997CD8C (__seh_filter_dll.c)
 */

int __cdecl __scrt_dllmain_exception_filter(
        void *a1,
        int a2,
        int a3,
        void (__thiscall *a4)(_DWORD, void *, _DWORD, int),
        unsigned int ExceptionNum,
        struct _EXCEPTION_POINTERS *ExceptionPtr)
{
  if ( !__scrt_is_ucrt_dll_in_use() && a2 == 1 )
    a4(a4, a1, 0, a3);
  return _seh_filter_dll(ExceptionNum, ExceptionPtr);
}
