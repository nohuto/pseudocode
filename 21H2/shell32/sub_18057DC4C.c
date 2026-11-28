/*
 * XREFs of sub_18057DC4C @ 0x18057DC4C
 * Callers:
 *     sub_180312C74 @ 0x180312C74 (sub_180312C74.c)
 * Callees:
 *     sub_180076DF8 @ 0x180076DF8 (sub_180076DF8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18057DC4C(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 (__fastcall *v6)(__int64, _QWORD, __int64, __int64, __int64, __int64); // rax

  v6 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, __int64, __int64))qword_180700E08;
  if ( qword_180700E08 == -1 )
  {
    sub_180076DF8((FARPROC *)&qword_180700E08, (const CHAR *)0x18B);
    v6 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, __int64, __int64))qword_180700E08;
  }
  if ( v6 )
    return v6(a1, a2, a3, a4, a5, a6);
  else
    return 2147500037LL;
}
