/*
 * XREFs of sub_1802B0F00 @ 0x1802B0F00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800CE950 @ 0x1800CE950 (sub_1800CE950.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802AF43C @ 0x1802AF43C (sub_1802AF43C.c)
 *     sub_1802B2EC0 @ 0x1802B2EC0 (sub_1802B2EC0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802B0F00(__int64 a1, _QWORD *a2, __int64 a3)
{
  int v6; // ebx
  int v8; // [rsp+20h] [rbp-38h] BYREF
  char v9; // [rsp+24h] [rbp-34h]
  __int64 v10; // [rsp+28h] [rbp-30h] BYREF

  v6 = sub_1802B2EC0(a1 - 16);
  if ( v6 >= 0 )
  {
    v10 = 0LL;
    v8 = -1;
    v9 = 1;
    v6 = sub_1800CE950(a2, a3, (__int64)&iid, &v10);
    if ( v6 >= 0 )
      v6 = sub_1802AF43C((_QWORD *)(a1 + 16), (__int64)&v8);
    sub_1800056F0(&v10);
  }
  return (unsigned int)v6;
}
