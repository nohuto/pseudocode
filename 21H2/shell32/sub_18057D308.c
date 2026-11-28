/*
 * XREFs of sub_18057D308 @ 0x18057D308
 * Callers:
 *     sub_18028DA6C @ 0x18028DA6C (sub_18028DA6C.c)
 *     sub_1802A88F0 @ 0x1802A88F0 (sub_1802A88F0.c)
 *     sub_1803E7E20 @ 0x1803E7E20 (sub_1803E7E20.c)
 * Callees:
 *     sub_180076DF8 @ 0x180076DF8 (sub_180076DF8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18057D308(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v2)(__int64, __int64); // rax

  v2 = (__int64 (__fastcall *)(__int64, __int64))qword_180700E60;
  if ( qword_180700E60 == -1 )
  {
    sub_180076DF8((FARPROC *)&qword_180700E60, (const CHAR *)0x191);
    v2 = (__int64 (__fastcall *)(__int64, __int64))qword_180700E60;
  }
  if ( v2 )
    return v2(a1, a2);
  else
    return 0xFFFFFFFFLL;
}
