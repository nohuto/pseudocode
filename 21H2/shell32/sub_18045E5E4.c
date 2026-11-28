/*
 * XREFs of sub_18045E5E4 @ 0x18045E5E4
 * Callers:
 *     SHELL32_CloseAutoplayPrompt_0 @ 0x1800FE6CC (SHELL32_CloseAutoplayPrompt_0.c)
 *     sub_1802C0658 @ 0x1802C0658 (sub_1802C0658.c)
 *     sub_1802C13A0 @ 0x1802C13A0 (sub_1802C13A0.c)
 *     sub_1802C6AD0 @ 0x1802C6AD0 (sub_1802C6AD0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18045E5E4(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rcx
  __int64 result; // rax

  *a2 = 0LL;
  v3 = *(_QWORD *)(a1 + 536);
  result = 2147500037LL;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
    *a2 = *(_QWORD *)(a1 + 536);
    return 0LL;
  }
  return result;
}
