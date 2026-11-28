/*
 * XREFs of ?_RegIsRestricted@CRegTreeOptions@@IAEHPAX@Z @ 0x69B9D879
 * Callers:
 *     ?_RegEnumTree@CRegTreeOptions@@IAEXPAXPAU_TREEITEM@@1@Z @ 0x69B9D39E (-_RegEnumTree@CRegTreeOptions@@IAEXPAXPAU_TREEITEM@@1@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetSetByCLSID@CRegTreeOptions@@IAEJABU_GUID@@PAHH@Z @ 0x69B9CCFC (-_GetSetByCLSID@CRegTreeOptions@@IAEJABU_GUID@@PAHH@Z.c)
 *     ?_IsValidKey@@YGHPAUHKEY__@@PBG1@Z @ 0x69B9D2B5 (-_IsValidKey@@YGHPAUHKEY__@@PBG1@Z.c)
 */

BOOL __thiscall CRegTreeOptions::_RegIsRestricted(GUID *guidService, HUSKEY hRelativeUSKey)
{
  BOOL v3; // esi
  DWORD i; // edi
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  const unsigned __int16 *v10; // [esp+0h] [ebp-2C4h]
  const unsigned __int16 *v11; // [esp+0h] [ebp-2C4h]
  const unsigned __int16 *v12; // [esp+4h] [ebp-2C0h]
  const unsigned __int16 *v13; // [esp+4h] [ebp-2C0h]
  HUSKEY phNewUSKey; // [esp+10h] [ebp-2B4h] BYREF
  HUSKEY hUSKey; // [esp+14h] [ebp-2B0h] BYREF
  struct _GUID v16; // [esp+18h] [ebp-2ACh] BYREF
  DWORD pdwType; // [esp+28h] [ebp-29Ch] BYREF
  DWORD pcchName; // [esp+2Ch] [ebp-298h] BYREF
  int v19; // [esp+30h] [ebp-294h] BYREF
  DWORD pcbData; // [esp+34h] [ebp-290h] BYREF
  WCHAR pvData[256]; // [esp+38h] [ebp-28Ch] BYREF
  WCHAR pwzName[66]; // [esp+238h] [ebp-8Ch] BYREF

  v3 = 0;
  if ( !SHRegOpenUSKeyW(L"Policy", 8u, hRelativeUSKey, &phNewUSKey, 0) )
  {
    for ( i = 0; ; ++i )
    {
      pcchName = 64;
      if ( SHRegEnumUSKeyW(phNewUSKey, i, pwzName, &pcchName, SHREGENUM_HKLM) )
        break;
      pcbData = 512;
      if ( !SHRegOpenUSKeyW(pwzName, 1u, phNewUSKey, &hUSKey, 0) )
      {
        if ( !SHRegQueryUSValueW(hUSKey, L"RegKey", &pdwType, pvData, &pcbData, 0, 0, 0) )
        {
          LOBYTE(v5) = _IsValidKey(pvData, HKEY_LOCAL_MACHINE, pwzName, v10, v12);
          if ( v5 || (LOBYTE(v6) = _IsValidKey(pvData, HKEY_CURRENT_USER, pwzName, v10, v12), v6) )
            v3 = 1;
        }
        if ( !v3 )
        {
          pcbData = 0;
          if ( !SHRegQueryUSValueW(hUSKey, L"QueryService", 0, 0, &pcbData, 0, 0, 0) )
          {
            if ( GUIDFromStringW(pwzName, &v16) )
            {
              v19 = 0;
              CRegTreeOptions::_GetSetByCLSID(guidService, &v16, &v19, 1);
              v3 = v19 == 0;
            }
          }
        }
        SHRegCloseUSKey(hUSKey);
        if ( v3 )
          break;
      }
      LOBYTE(v7) = _IsValidKey(
                     L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
                     HKEY_LOCAL_MACHINE,
                     pwzName,
                     v10,
                     v12);
      if ( !v7 )
      {
        LOBYTE(v8) = _IsValidKey(
                       L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
                       HKEY_CURRENT_USER,
                       pwzName,
                       v11,
                       v13);
        if ( !v8 )
          continue;
      }
      v3 = 1;
      break;
    }
    SHRegCloseUSKey(phNewUSKey);
  }
  return v3;
}
