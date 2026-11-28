/*
 * XREFs of ?GetShellFolderTypeFromRegistry@@YGJPAUIShellFolder@@PAU_GUID@@@Z @ 0x69A3FD11
 * Callers:
 *     ?GetShellFolderTypeFromItem@@YGJPAUIShellItem@@PAU_GUID@@@Z @ 0x698CA40F (-GetShellFolderTypeFromItem@@YGJPAUIShellItem@@PAU_GUID@@@Z.c)
 *     ?_Exec@CDefView@@AAEJPBU_GUID@@KKPAUtagVARIANT@@1@Z @ 0x69947B4B (-_Exec@CDefView@@AAEJPBU_GUID@@KKPAUtagVARIANT@@1@Z.c)
 * Callees:
 *     _SHCLSIDFromString@8 @ 0x698D8950 (_SHCLSIDFromString@8.c)
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

LSTATUS __fastcall GetShellFolderTypeFromRegistry(int a1, CLSID *a2)
{
  LSTATUS ClassID; // esi
  unsigned __int16 *v5; // [esp+0h] [ebp-230h]
  unsigned int v6; // [esp+4h] [ebp-22Ch]
  HKEY hKey; // [esp+Ch] [ebp-224h] BYREF
  _BYTE v8[16]; // [esp+10h] [ebp-220h] BYREF
  WCHAR psz[262]; // [esp+20h] [ebp-210h] BYREF

  ClassID = IUnknown_GetClassID(a1, v8);
  if ( ClassID >= 0 )
  {
    ClassID = SHRegGetCLSIDKey(v8, L"ShellFolder", 0, 0, 1, &hKey);
    if ( ClassID >= 0 )
    {
      ClassID = SHRegGetStringEx(0, hKey, L"FolderType", 2u, psz, 0x104u, v5, v6);
      if ( ClassID >= 0 )
        ClassID = SHCLSIDFromString(psz, a2);
      RegCloseKey(hKey);
    }
  }
  return ClassID;
}
