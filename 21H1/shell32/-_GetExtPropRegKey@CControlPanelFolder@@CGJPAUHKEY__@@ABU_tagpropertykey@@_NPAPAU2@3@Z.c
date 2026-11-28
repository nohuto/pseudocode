/*
 * XREFs of ?_GetExtPropRegKey@CControlPanelFolder@@CGJPAUHKEY__@@ABU_tagpropertykey@@_NPAPAU2@3@Z @ 0x698AB2C9
 * Callers:
 *     ?_GetExtPropVariantFromCachedName@CControlPanelFolder@@AAEJHABU_tagpropertykey@@PAGHPAUtagVARIANT@@@Z @ 0x698AAA41 (-_GetExtPropVariantFromCachedName@CControlPanelFolder@@AAEJHABU_tagpropertykey@@PAGHPAUtagVARIAN.c)
 *     ?_InitExtPropRegValNameCache@CControlPanelFolder@@AAEJHABU_tagpropertykey@@_N@Z @ 0x698AB1A8 (-_InitExtPropRegValNameCache@CControlPanelFolder@@AAEJHABU_tagpropertykey@@_N@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CControlPanelFolder::_GetExtPropRegKey@<eax>(
        const PROPERTYKEY *a1@<edx>,
        HKEY a2@<ecx>,
        HKEY a3,
        PHKEY phkResult,
        _DWORD *a5,
        HKEY *a6,
        HKEY *a7)
{
  HRESULT v8; // eax
  int v9; // esi
  LSTATUS v10; // eax
  PWSTR ppszCanonicalName; // [esp+Ch] [ebp-274h] BYREF
  WCHAR SubKey[260]; // [esp+10h] [ebp-270h] BYREF
  WCHAR psz[50]; // [esp+218h] [ebp-68h] BYREF

  *a5 = 0;
  ppszCanonicalName = 0;
  *phkResult = 0;
  if ( (_BYTE)a3 )
  {
    v8 = PSGetNameFromPropertyKey(a1, &ppszCanonicalName);
  }
  else
  {
    v9 = PSStringFromPropertyKey(a1, psz, 0x32u);
    if ( v9 < 0 )
      return v9;
    v8 = SHStrDupW(psz, &ppszCanonicalName);
  }
  v9 = v8;
  if ( v8 >= 0 )
  {
    v9 = StringCchPrintfW(
           SubKey,
           0x104u,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\Extended Properties\\%s",
           ppszCanonicalName);
    if ( v9 >= 0 )
    {
      v10 = RegOpenKeyExW(a2, SubKey, 0, 1u, phkResult);
      v9 = v10;
      if ( v10 > 0 )
        v9 = (unsigned __int16)v10 | 0x80070000;
    }
    CoTaskMemFree(ppszCanonicalName);
  }
  return v9;
}
