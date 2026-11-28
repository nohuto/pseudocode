/*
 * XREFs of sub_1803CB78C @ 0x1803CB78C
 * Callers:
 *     sub_1803CB1B0 @ 0x1803CB1B0 (sub_1803CB1B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803CA90C @ 0x1803CA90C (sub_1803CA90C.c)
 *     sub_1803CB080 @ 0x1803CB080 (sub_1803CB080.c)
 */

_BOOL8 __fastcall sub_1803CB78C(__int64 a1, void *a2)
{
  BOOL v2; // ebx
  DWORD i; // edi
  HUSKEY hUSKey; // [rsp+40h] [rbp-C0h] BYREF
  HUSKEY phNewUSKey; // [rsp+48h] [rbp-B8h] BYREF
  DWORD pcbData; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v9; // [rsp+54h] [rbp-ACh] BYREF
  DWORD pcchName; // [rsp+58h] [rbp-A8h] BYREF
  DWORD pdwType; // [rsp+5Ch] [rbp-A4h] BYREF
  IID v12; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pwzName[64]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pvData[256]; // [rsp+F0h] [rbp-10h] BYREF

  v2 = 0;
  if ( !SHRegOpenUSKeyW(L"Policy", 8u, a2, &phNewUSKey, 0) )
  {
    for ( i = 0; ; ++i )
    {
      pcchName = 64;
      if ( SHRegEnumUSKeyW(phNewUSKey, i, pwzName, &pcchName, SHREGENUM_HKLM) )
        break;
      pcbData = 512;
      if ( !SHRegOpenUSKeyW(pwzName, 1u, phNewUSKey, &hUSKey, 0) )
      {
        if ( !SHRegQueryUSValueW(hUSKey, L"RegKey", &pdwType, pvData, &pcbData, 0, 0LL, 0)
          && ((unsigned int)sub_1803CB080(HKEY_LOCAL_MACHINE, pvData, pwzName)
           || (unsigned int)sub_1803CB080(HKEY_CURRENT_USER, pvData, pwzName)) )
        {
          v2 = 1;
        }
        if ( !v2 )
        {
          pcbData = 0;
          if ( !SHRegQueryUSValueW(hUSKey, L"QueryService", 0LL, 0LL, &pcbData, 0, 0LL, 0) )
          {
            if ( (unsigned int)SHCORE_200(pwzName, &v12) )
            {
              v9 = 0;
              sub_1803CA90C(a1, &v12, &v9, 1);
              v2 = v9 == 0;
            }
          }
        }
        SHRegCloseUSKey(hUSKey);
        if ( v2 )
          break;
      }
      if ( (unsigned int)sub_1803CB080(
                           HKEY_LOCAL_MACHINE,
                           L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
                           pwzName)
        || (unsigned int)sub_1803CB080(
                           HKEY_CURRENT_USER,
                           L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
                           pwzName) )
      {
        v2 = 1;
        break;
      }
    }
    SHRegCloseUSKey(phNewUSKey);
  }
  return v2;
}
