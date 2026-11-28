/*
 * XREFs of sub_18057D580 @ 0x18057D580
 * Callers:
 *     sub_1802A7A88 @ 0x1802A7A88 (sub_1802A7A88.c)
 *     sub_1802A88F0 @ 0x1802A88F0 (sub_1802A88F0.c)
 *     sub_1803E7E60 @ 0x1803E7E60 (sub_1803E7E60.c)
 * Callees:
 *     sub_180076DF8 @ 0x180076DF8 (sub_180076DF8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18057D580(__int64 a1, unsigned int a2)
{
  __int64 (__fastcall *v2)(__int64, _QWORD); // rax

  v2 = (__int64 (__fastcall *)(__int64, _QWORD))qword_180700E58;
  if ( qword_180700E58 == -1 )
  {
    sub_180076DF8((FARPROC *)&qword_180700E58, (const CHAR *)0x9C);
    v2 = (__int64 (__fastcall *)(__int64, _QWORD))qword_180700E58;
  }
  if ( v2 )
    return v2(a1, a2);
  else
    return 0xFFFFFFFFLL;
}
