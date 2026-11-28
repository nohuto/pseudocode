/*
 * XREFs of _CallFileCopyHook@32 @ 0x6998AB90
 * Callers:
 *     <none>
 * Callees:
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     CallCopyHooks @ 0x69A78D21 (CallCopyHooks.c)
 */

int __stdcall CallFileCopyHook(void *p, int a2, int a3, __int16 a4, int a5, int a6, int a7, int a8)
{
  struct _DPA *v8; // eax

  v8 = DPA_Create(1);
  if ( !v8 || DPA_InsertPtr(v8, 0x7FFFFFFF, p) == -1 )
    return 6;
  else
    return CallCopyHooks(a2, a3, a4, a5, a6, a7, a8);
}
