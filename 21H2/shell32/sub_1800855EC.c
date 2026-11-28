/*
 * XREFs of sub_1800855EC @ 0x1800855EC
 * Callers:
 *     sub_180085210 @ 0x180085210 (sub_180085210.c)
 * Callees:
 *     sub_18008567C @ 0x18008567C (sub_18008567C.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800855EC(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v4; // rdx
  _BYTE v5[528]; // [rsp+30h] [rbp-228h] BYREF
  void *retaddr; // [rsp+258h] [rbp+0h]

  v2 = sub_180093F10(v5, 260LL, L"%s_%s", a2, a1);
  if ( v2 < 0 )
  {
    v4 = 534LL;
LABEL_6:
    sub_1800D1940(
      retaddr,
      v4,
      "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
      (unsigned int)v2);
    return (unsigned int)v2;
  }
  v2 = sub_18008567C(-2147483647LL, L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\ProgIds", v5, 1LL);
  if ( v2 < 0 )
  {
    v4 = 535LL;
    goto LABEL_6;
  }
  return (unsigned int)v2;
}
