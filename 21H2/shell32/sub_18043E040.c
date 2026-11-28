/*
 * XREFs of sub_18043E040 @ 0x18043E040
 * Callers:
 *     <none>
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18005DE6C @ 0x18005DE6C (sub_18005DE6C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18043F414 @ 0x18043F414 (sub_18043F414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18043E040(__int64 a1, int a2, __int64 a3)
{
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  if ( ((a2 - 256) & 0xFFFFFFFB) == 0 && (a3 == 13 || a3 == 32) && GetKeyState(17) >= 0 && GetKeyState(18) >= 0 )
  {
    v5 = 0LL;
    if ( *(_QWORD *)(a1 + 80) )
    {
      sub_180018090(&v5);
      if ( (int)sub_18005DE6C(a1 - 336, &v5) >= 0 )
        sub_18043F414(a1 - 336);
    }
    sub_180018090(&v5);
  }
  return 0LL;
}
