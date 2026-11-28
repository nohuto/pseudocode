/*
 * XREFs of sub_18025AD14 @ 0x18025AD14
 * Callers:
 *     sub_18025D340 @ 0x18025D340 (sub_18025D340.c)
 * Callees:
 *     sub_180053648 @ 0x180053648 (sub_180053648.c)
 *     sub_1800D0DD8 @ 0x1800D0DD8 (sub_1800D0DD8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180240AC0 @ 0x180240AC0 (sub_180240AC0.c)
 *     sub_180240C08 @ 0x180240C08 (sub_180240C08.c)
 *     sub_1802415F0 @ 0x1802415F0 (sub_1802415F0.c)
 *     sub_180259C6C @ 0x180259C6C (sub_180259C6C.c)
 *     sub_180259DD0 @ 0x180259DD0 (sub_180259DD0.c)
 *     sub_18025A824 @ 0x18025A824 (sub_18025A824.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18025AD14(int *a1)
{
  __int64 result; // rax
  _QWORD v3[40]; // [rsp+20h] [rbp-158h] BYREF

  do
  {
    if ( a1[9] )
    {
      sub_180240AC0((__int64)v3, (__int64)"LowDisk");
      v3[0] = off_1805D76E0;
      sub_180259C6C((__int64)v3);
      sub_18025A824((__int64)a1);
      sub_180259DD0((__int64)v3, a1[11], a1[10], a1[8]);
      v3[0] = off_1805D76E0;
      sub_1802415F0(v3);
      sub_180240C08((__int64)v3);
    }
    else
    {
      sub_180053648((__int64)a1, 0LL, 0x3A98u);
    }
    result = sub_1800D0DD8((__int64)a1, 1);
  }
  while ( (_DWORD)result != 10 );
  return result;
}
