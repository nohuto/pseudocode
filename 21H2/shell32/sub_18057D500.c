/*
 * XREFs of sub_18057D500 @ 0x18057D500
 * Callers:
 *     sub_180042CC0 @ 0x180042CC0 (sub_180042CC0.c)
 * Callees:
 *     sub_180076DF8 @ 0x180076DF8 (sub_180076DF8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18057D500(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  __int64 (__fastcall *v4)(__int64, _QWORD, _QWORD, __int64); // rax

  v4 = (__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64))qword_180700E18;
  if ( qword_180700E18 == -1 )
  {
    sub_180076DF8((FARPROC *)&qword_180700E18, (const CHAR *)0x189);
    v4 = (__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64))qword_180700E18;
  }
  if ( v4 )
    return v4(a1, a2, a3, a4);
  else
    return 2147500037LL;
}
