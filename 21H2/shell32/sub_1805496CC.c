/*
 * XREFs of sub_1805496CC @ 0x1805496CC
 * Callers:
 *     sub_180087BD0 @ 0x180087BD0 (sub_180087BD0.c)
 * Callees:
 *     sub_180088C28 @ 0x180088C28 (sub_180088C28.c)
 *     sub_1800AF960 @ 0x1800AF960 (sub_1800AF960.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180212C50 @ 0x180212C50 (sub_180212C50.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1805496CC(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  unsigned int Key; // eax
  HKEY hKey[2]; // [rsp+50h] [rbp-238h] BYREF
  WCHAR SubKey[264]; // [rsp+60h] [rbp-228h] BYREF
  _UNKNOWN *retaddr; // [rsp+288h] [rbp+0h]

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  wcscpy(SubKey, L"Software\\Classes\\");
  memset(&SubKey[18], 0, 0x1E4uLL);
  v2 = sub_1800AF960(SubKey, 260LL, a1);
  v3 = v2;
  if ( v2 >= 0 )
  {
    hKey[0] = 0LL;
    sub_180088C28(hKey, 0LL);
    Key = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0, 0LL, hKey, 0LL);
    if ( Key )
      v3 = sub_180212C50((int)retaddr, 46, (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp", Key);
    else
      v3 = 0;
    if ( hKey[0] )
      RegCloseKey(hKey[0]);
  }
  else
  {
    sub_1800D1940((int)retaddr, 44, (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp", v2);
  }
  return v3;
}
