/*
 * XREFs of sub_18058ECDC @ 0x18058ECDC
 * Callers:
 *     sub_180015500 @ 0x180015500 (sub_180015500.c)
 *     sub_18058EA20 @ 0x18058EA20 (sub_18058EA20.c)
 * Callees:
 *     sub_180008A70 @ 0x180008A70 (sub_180008A70.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18058E8B0 @ 0x18058E8B0 (sub_18058E8B0.c)
 */

__int64 __fastcall sub_18058ECDC(__int64 a1)
{
  __int64 v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0LL;
  sub_18001757C(&v3);
  if ( (int)sub_180008A70(0LL, (__int64)&unk_180617D30, &v3) < 0
    || (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 24LL))(v3, a1) < 0 )
  {
    sub_18058E8B0(a1);
  }
  return sub_18001757C(&v3);
}
