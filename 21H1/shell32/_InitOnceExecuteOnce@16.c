/*
 * XREFs of _InitOnceExecuteOnce@16 @ 0x6997CFEC
 * Callers:
 *     ?FindBrowserWindow_Callback@@YGHPAUHWND__@@J@Z @ 0x69C65720 (-FindBrowserWindow_Callback@@YGHPAUHWND__@@J@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall InitOnceExecuteOnce(PINIT_ONCE InitOnce, PINIT_ONCE_FN InitFn, PVOID Parameter, LPVOID *Context)
{
  return __imp__InitOnceExecuteOnce@16(InitOnce, InitFn, Parameter, Context);
}
