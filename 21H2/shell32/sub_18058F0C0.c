/*
 * XREFs of sub_18058F0C0 @ 0x18058F0C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008A70 @ 0x180008A70 (sub_180008A70.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18058F0C0(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  unsigned int v5; // ebx
  __int64 v10[3]; // [rsp+30h] [rbp-18h] BYREF

  v5 = 0;
  v10[0] = 0LL;
  sub_18001757C(v10);
  if ( (int)sub_180008A70(0LL, (__int64)&unk_180617D30, v10) >= 0 )
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64))(*(_QWORD *)v10[0] + 32LL))(
           v10[0],
           a1 + 48,
           a2,
           a3,
           a4);
  sub_18001757C(v10);
  return v5;
}
