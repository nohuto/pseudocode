/*
 * XREFs of InitOnceExecuteOnce @ 0x18011587C
 * Callers:
 *     sub_1804D0FC0 @ 0x1804D0FC0 (sub_1804D0FC0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall InitOnceExecuteOnce(PINIT_ONCE InitOnce, PINIT_ONCE_FN InitFn, PVOID Parameter, LPVOID *Context)
{
  return __imp_InitOnceExecuteOnce(InitOnce, InitFn, Parameter, Context);
}
