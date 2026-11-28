/*
 * XREFs of sub_18024A03C @ 0x18024A03C
 * Callers:
 *     sub_180088920 @ 0x180088920 (sub_180088920.c)
 * Callees:
 *     sub_180088920 @ 0x180088920 (sub_180088920.c)
 *     sub_180088C28 @ 0x180088C28 (sub_180088C28.c)
 *     sub_1800A0ED8 @ 0x1800A0ED8 (sub_1800A0ED8.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18024A03C(__int64 a1)
{
  LSTATUS v2; // eax
  bool v3; // sf
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  hKey = 0LL;
  sub_180088C28(&hKey, 0LL);
  v2 = RegOpenKeyExW(HKEY_CLASSES_ROOT, L"AppXq0fevzme2pys62n3e0fbqa7peapykr8v", 0, 0x20019u, &hKey);
  v3 = v2 < 0;
  if ( v2 > 0 )
    v3 = 1;
  if ( v3 )
  {
    v4 = sub_1800A0ED8(a1);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 2245;
      goto LABEL_14;
    }
  }
  else if ( StrCmpICW(*(LPCWSTR *)(a1 + 48), L"http") )
  {
    if ( StrCmpICW(*(LPCWSTR *)(a1 + 48), L"https") )
    {
      v4 = sub_1800A0ED8(a1);
      v5 = v4;
      if ( v4 < 0 )
      {
        v6 = 2240;
        goto LABEL_14;
      }
    }
    else
    {
      v4 = sub_180088920(a1, (__int64)L"AppX90nv6nhay5n6a98fnetv7tpk64pp35es", 0);
      v5 = v4;
      if ( v4 < 0 )
      {
        v6 = 2236;
        goto LABEL_14;
      }
    }
  }
  else
  {
    v4 = sub_180088920(a1, (__int64)L"AppXq0fevzme2pys62n3e0fbqa7peapykr8v", 0);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 2232;
LABEL_14:
      sub_1800D1940(
        (int)retaddr,
        v6,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
        v4);
      goto LABEL_16;
    }
  }
  v5 = 0;
LABEL_16:
  if ( hKey )
    RegCloseKey(hKey);
  return v5;
}
