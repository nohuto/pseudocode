/*
 * XREFs of sub_18043476C @ 0x18043476C
 * Callers:
 *     sub_1804338A0 @ 0x1804338A0 (sub_1804338A0.c)
 * Callees:
 *     sub_180020794 @ 0x180020794 (sub_180020794.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180205848 @ 0x180205848 (sub_180205848.c)
 *     sub_18020E4AC @ 0x18020E4AC (sub_18020E4AC.c)
 */

// Hidden C++ exception states: #wind=2
BOOLEAN __fastcall sub_18043476C(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  BOOLEAN result; // al
  __int128 v5; // [rsp+20h] [rbp-38h] BYREF
  int v6; // [rsp+30h] [rbp-28h]
  __int64 v7; // [rsp+40h] [rbp-18h] BYREF

  result = EtwEventEnabled(RegHandle, &stru_18064B700);
  if ( result )
  {
    CoTaskMemFree(*(LPVOID *)(a1 + 328));
    *(_QWORD *)(a1 + 328) = 0LL;
    v7 = 0LL;
    if ( (int)sub_18020E4AC((__int64)&v7, a2, 8u) >= 0 )
    {
      CoTaskMemFree(*(LPVOID *)(a1 + 328));
      v5 = xmmword_180620FD8;
      v6 = 11;
      sub_180205848(&v7, &v5, (_QWORD *)(a1 + 328));
    }
    return sub_180020794(&v7);
  }
  return result;
}
