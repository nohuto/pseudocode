/*
 * XREFs of sub_180490378 @ 0x180490378
 * Callers:
 *     sub_18048FB1C @ 0x18048FB1C (sub_18048FB1C.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18048A59C @ 0x18048A59C (sub_18048A59C.c)
 *     sub_18048A6BC @ 0x18048A6BC (sub_18048A6BC.c)
 *     sub_18048B514 @ 0x18048B514 (sub_18048B514.c)
 *     sub_18048B5B4 @ 0x18048B5B4 (sub_18048B5B4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180490378(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v6; // rsi
  __int64 v8; // rbp
  int v9; // ebx
  __int64 v10; // r8
  __int64 v11; // r9
  int v13[2]; // [rsp+30h] [rbp-58h] BYREF
  void *ppv; // [rsp+38h] [rbp-50h] BYREF

  v6 = (int)a2;
  v8 = 56LL * (int)a2;
  v9 = sub_18048B514(v8 + a1 + 576, a2, a3);
  if ( v9 >= 0 )
  {
    *(_QWORD *)v13 = 0LL;
    v9 = sub_18048A6BC(a5, v6, v10, (void **)v13);
    if ( v9 >= 0 )
    {
      ppv = 0LL;
      v9 = sub_18048A59C(a4, *(__int64 *)v13, v8 + a1 + 576, v11, &ppv);
      if ( v9 >= 0 )
        v9 = sub_18048B5B4(
               (_QWORD *)(a1 + 24 * (v6 + 22)),
               (__int64 (__fastcall ***)(_QWORD, void *, __int64))ppv,
               *(__int64 *)v13);
      sub_1800056F0((__int64 *)&ppv);
    }
    sub_1800056F0((__int64 *)v13);
  }
  return (unsigned int)v9;
}
