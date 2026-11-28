/*
 * XREFs of sub_180205A14 @ 0x180205A14
 * Callers:
 *     sub_180216E10 @ 0x180216E10 (sub_180216E10.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801547EC @ 0x1801547EC (sub_1801547EC.c)
 *     sub_1801FED48 @ 0x1801FED48 (sub_1801FED48.c)
 *     sub_180201470 @ 0x180201470 (sub_180201470.c)
 *     sub_180203188 @ 0x180203188 (sub_180203188.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180205A14(__int64 (__fastcall ****a1)(_QWORD, void *, __int64), __int64 a2)
{
  __int64 v4; // rcx
  int v5; // eax
  int v6; // ebx
  __int64 v7; // rbx
  int v8; // eax
  int v9; // eax
  __int64 (__fastcall ***v11)(_QWORD, const IID *, __int64 *); // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+38h] [rbp-18h] BYREF
  __int64 v13; // [rsp+40h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+28h]

  v12 = 0LL;
  sub_18001757C(&v12);
  v5 = sub_180201470(v4, (__int64)&v12);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v11 = 0LL;
    v7 = v12;
    sub_18001757C((__int64 *)&v11);
    v8 = sub_1801547EC(v7);
    v6 = v8;
    if ( v8 >= 0 )
    {
      v13 = 0LL;
      v9 = sub_1801FED48(&v11, &v13);
      v6 = v9;
      if ( v9 >= 0 )
      {
        v6 = sub_180203188(a1, a2, v13);
        if ( v6 >= 0 )
          v6 = 0;
      }
      else
      {
        sub_1800D1940((int)retaddr, 84, (int)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h", v9);
      }
      sub_18001757C(&v13);
    }
    else
    {
      sub_1800D1940((int)retaddr, 82, (int)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h", v8);
    }
    sub_18001757C((__int64 *)&v11);
  }
  else
  {
    sub_1800D1940((int)retaddr, 80, (int)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h", v5);
  }
  sub_18001757C(&v12);
  return (unsigned int)v6;
}
