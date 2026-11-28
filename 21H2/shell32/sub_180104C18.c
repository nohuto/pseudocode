/*
 * XREFs of sub_180104C18 @ 0x180104C18
 * Callers:
 *     sub_180104584 @ 0x180104584 (sub_180104584.c)
 *     sub_180104A90 @ 0x180104A90 (sub_180104A90.c)
 *     sub_180104BE0 @ 0x180104BE0 (sub_180104BE0.c)
 *     sub_1802A88F0 @ 0x1802A88F0 (sub_1802A88F0.c)
 *     sub_1803E7EB0 @ 0x1803E7EB0 (sub_1803E7EB0.c)
 * Callees:
 *     sub_180076DF8 @ 0x180076DF8 (sub_180076DF8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180104C18(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  __int64 (__fastcall *v4)(__int64, _QWORD, __int64, _QWORD); // rax

  v4 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))qword_180700D20;
  if ( qword_180700D20 == -1 )
  {
    sub_180076DF8((FARPROC *)&qword_180700D20, (const CHAR *)0x193);
    v4 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))qword_180700D20;
  }
  if ( v4 )
    return v4(a1, a2, a3, a4);
  else
    return 0xFFFFFFFFLL;
}
