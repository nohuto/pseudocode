/*
 * XREFs of sub_1803AC668 @ 0x1803AC668
 * Callers:
 *     sub_1803AAE60 @ 0x1803AAE60 (sub_1803AAE60.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18002F230 @ 0x18002F230 (sub_18002F230.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803AB1FC @ 0x1803AB1FC (sub_1803AB1FC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803AC668(__int64 a1, __int64 a2, PWSTR *a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v6 = 0LL;
  v4 = sub_1803AB1FC(a2, (__int64)&stru_18061F1D8, &v6);
  if ( v4 >= 0 )
    v4 = sub_18002F230(v6, (__int64)&unk_180660A80, a3);
  sub_1800056F0(&v6);
  return (unsigned int)v4;
}
