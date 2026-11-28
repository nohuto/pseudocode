/*
 * XREFs of sub_18057DBC8 @ 0x18057DBC8
 * Callers:
 *     sub_180104584 @ 0x180104584 (sub_180104584.c)
 *     sub_1804D9708 @ 0x1804D9708 (sub_1804D9708.c)
 * Callees:
 *     sub_180076DF8 @ 0x180076DF8 (sub_180076DF8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18057DBC8(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 (__fastcall *v4)(__int64, __int64, _QWORD, __int64); // rax

  v4 = (__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64))qword_180700E38;
  if ( qword_180700E38 == -1 )
  {
    sub_180076DF8((FARPROC *)&qword_180700E38, "LoadIconMetric");
    v4 = (__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64))qword_180700E38;
  }
  if ( v4 )
    return v4(a1, a2, a3, a4);
  else
    return 2147500037LL;
}
