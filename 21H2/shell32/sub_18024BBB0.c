/*
 * XREFs of sub_18024BBB0 @ 0x18024BBB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000EF08 @ 0x18000EF08 (sub_18000EF08.c)
 *     sub_18003D200 @ 0x18003D200 (sub_18003D200.c)
 *     sub_180086FEC @ 0x180086FEC (sub_180086FEC.c)
 *     sub_1800871F8 @ 0x1800871F8 (sub_1800871F8.c)
 *     sub_18008843C @ 0x18008843C (sub_18008843C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18024BBB0(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v4; // rbx
  int v5; // ebx
  int v6; // eax
  __int64 *v8; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+28h] [rbp-30h]
  __int128 v10; // [rsp+30h] [rbp-28h]
  char v11; // [rsp+40h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v4 = (_QWORD *)(a1 + 208);
  if ( (int)sub_18008843C(*(_QWORD *)(a1 + 56), *(_QWORD *)(a1 + 48), a3, a1 + 208) < 0 )
  {
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    v11 = 0;
    v5 = sub_180086FEC(*(const WCHAR **)(a1 + 48), &v8);
    if ( v5 >= 0 )
    {
      if ( v9 == 1 )
      {
        v6 = sub_18000EF08(*v8, *(_QWORD *)(a1 + 48), (_QWORD *)(a1 + 24));
        v5 = v6;
        if ( v6 >= 0 )
        {
          sub_1800871F8(&v8);
          sub_18003D200((__int64)&v8);
          return 0LL;
        }
        sub_1800D1940(
          (int)retaddr,
          2558,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
          v6);
      }
      else
      {
        v5 = -2147023741;
      }
    }
    sub_1800871F8(&v8);
    sub_18003D200((__int64)&v8);
    return (unsigned int)v5;
  }
  *(_QWORD *)(a1 + 24) = *v4;
  *v4 = 0LL;
  return 0LL;
}
