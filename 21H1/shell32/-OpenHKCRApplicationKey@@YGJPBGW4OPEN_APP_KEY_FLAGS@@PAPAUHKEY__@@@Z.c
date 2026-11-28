/*
 * XREFs of ?OpenHKCRApplicationKey@@YGJPBGW4OPEN_APP_KEY_FLAGS@@PAPAUHKEY__@@@Z @ 0x69AB9098
 * Callers:
 *     _IsBlockedFromOpenWithBrowse@4 @ 0x69A65880 (_IsBlockedFromOpenWithBrowse@4.c)
 *     ?Init@CAssocHandler@@QAEHW4AHTYPE@@PBG1@Z @ 0x69AB80A0 (-Init@CAssocHandler@@QAEHW4AHTYPE@@PBG1@Z.c)
 *     _IsPathInOpenWithKillList@4 @ 0x69ABBB1B (_IsPathInOpenWithKillList@4.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?MakeApplicationsKeyString@@YGXPBGPAGK@Z @ 0x69A72052 (-MakeApplicationsKeyString@@YGXPBGPAGK@Z.c)
 */

signed int __fastcall OpenHKCRApplicationKey(const WCHAR *a1, DWORD a2, HKEY *a3)
{
  signed int v3; // esi
  int v4; // edi
  LSTATUS v5; // eax
  bool v6; // sf
  char v7; // al
  unsigned __int16 *v9; // [esp+0h] [ebp-220h]
  unsigned int v10; // [esp+4h] [ebp-21Ch]
  HKEY phkResult; // [esp+Ch] [ebp-214h] BYREF
  DWORD pcchOut; // [esp+10h] [ebp-210h] BYREF
  WCHAR SubKey[260]; // [esp+14h] [ebp-20Ch] BYREF

  pcchOut = a2;
  if ( a3 )
    *a3 = 0;
  v3 = -2147024809;
  v4 = a2 & 4;
  if ( !a3 || (a2 & 4) == 0 )
  {
    MakeApplicationsKeyString(SubKey, a1, a1, v9, v10);
    v5 = RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, &phkResult);
    v3 = v5;
    v6 = v5 < 0;
    if ( v5 > 0 )
    {
      v3 = (unsigned __int16)v5 | 0x80070000;
      v6 = 1;
    }
    if ( v6 )
      return v4 == 0 ? v3 : 0;
    v7 = pcchOut;
    if ( (pcchOut & 2) != 0 )
    {
      if ( !SHQueryValueExW(phkResult, L"NoOpenWith", 0, 0, 0, 0) )
      {
LABEL_10:
        v3 = -2147024891;
LABEL_11:
        RegCloseKey(phkResult);
        return v3;
      }
      v7 = pcchOut;
      v3 = 0;
    }
    if ( v3 < 0 )
      goto LABEL_11;
    if ( (v7 & 1) != 0 )
    {
      if ( AssocQueryStringByKeyW(0, ASSOCSTR_COMMAND, phkResult, 0, 0, &pcchOut) < 0 )
        goto LABEL_10;
      v3 = 0;
    }
    if ( a3 )
    {
      *a3 = phkResult;
      return v3;
    }
    goto LABEL_11;
  }
  return v3;
}
