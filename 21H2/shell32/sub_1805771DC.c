/*
 * XREFs of sub_1805771DC @ 0x1805771DC
 * Callers:
 *     sub_180577254 @ 0x180577254 (sub_180577254.c)
 *     sub_180577510 @ 0x180577510 (sub_180577510.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

int __fastcall sub_1805771DC(__int64 a1, __int64 a2)
{
  int result; // eax

  if ( qword_180707738 == a2 && qword_180707720 )
  {
    result = PostMessageW(qword_180707720, 0x1Fu, 0LL, 0LL);
    dword_180707740 |= 1u;
    if ( qword_180707730 )
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)qword_180707730 + 80LL))(
               qword_180707730,
               (qword_180707728 + 136) & -(__int64)(qword_180707728 != 0),
               0LL);
  }
  return result;
}
