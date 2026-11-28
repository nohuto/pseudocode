/*
 * XREFs of ?_InitExtPropRegValNameCache@CControlPanelFolder@@AAEJHABU_tagpropertykey@@_N@Z @ 0x698AB1A8
 * Callers:
 *     ?_PropertyFromPidl@CControlPanelFolder@@AAEJPBU_IDCONTROL@@ABU_tagpropertykey@@_NPAUtagVARIANT@@@Z @ 0x698A9A38 (-_PropertyFromPidl@CControlPanelFolder@@AAEJPBU_IDCONTROL@@ABU_tagpropertykey@@_NPAUtagVARIANT@@.c)
 * Callees:
 *     ?_EnumAndCacheExtPropRegValues@CControlPanelFolder@@AAEJPAUHKEY__@@0H_N1@Z @ 0x698AAC61 (-_EnumAndCacheExtPropRegValues@CControlPanelFolder@@AAEJPAUHKEY__@@0H_N1@Z.c)
 *     ?_GetExtPropRegKey@CControlPanelFolder@@CGJPAUHKEY__@@ABU_tagpropertykey@@_NPAPAU2@3@Z @ 0x698AB2C9 (-_GetExtPropRegKey@CControlPanelFolder@@CGJPAUHKEY__@@ABU_tagpropertykey@@_NPAPAU2@3@Z.c)
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CControlPanelFolder::_InitExtPropRegValNameCache(
        CControlPanelFolder *this,
        int a2,
        const struct _tagpropertykey *a3,
        bool a4)
{
  HDSA v5; // eax
  HKEY v6; // ecx
  int ExtPropRegKey; // esi
  HKEY v9; // ecx
  HKEY v10; // ecx
  HKEY v11; // ecx
  HKEY *v12; // [esp+0h] [ebp-1Ch]
  HKEY *v13; // [esp+0h] [ebp-1Ch]
  HKEY *v14; // [esp+0h] [ebp-1Ch]
  HKEY *v15; // [esp+0h] [ebp-1Ch]
  HKEY *v16; // [esp+4h] [ebp-18h]
  HKEY *v17; // [esp+4h] [ebp-18h]
  HKEY *v18; // [esp+4h] [ebp-18h]
  HKEY *v19; // [esp+4h] [ebp-18h]
  HKEY v20; // [esp+10h] [ebp-Ch] BYREF
  HKEY hKey; // [esp+14h] [ebp-8h] BYREF

  v5 = DSA_Create(12, 32);
  *((_DWORD *)this + a2 + 24) = v5;
  if ( !v5 )
    return -2147024882;
  ExtPropRegKey = CControlPanelFolder::_GetExtPropRegKey((HKEY)1, &hKey, (bool)&v20, v12, v16);
  if ( ExtPropRegKey >= 0 )
  {
    ExtPropRegKey = CControlPanelFolder::_EnumAndCacheExtPropRegValues(this, hKey, v6, a2, 1, 1);
    RegCloseKey(hKey);
    RegCloseKey(v20);
    if ( ExtPropRegKey >= 0 )
    {
      if ( CControlPanelFolder::_GetExtPropRegKey((HKEY)1, &hKey, (bool)&v20, v13, v17) >= 0 )
      {
        ExtPropRegKey = CControlPanelFolder::_EnumAndCacheExtPropRegValues(this, hKey, v9, a2, 0, 1);
        RegCloseKey(hKey);
        RegCloseKey(v20);
      }
      if ( a4 && ExtPropRegKey >= 0 )
      {
        if ( CControlPanelFolder::_GetExtPropRegKey(0, &hKey, (bool)&v20, v14, v18) >= 0 )
        {
          ExtPropRegKey = CControlPanelFolder::_EnumAndCacheExtPropRegValues(this, hKey, v10, a2, 1, 0);
          RegCloseKey(hKey);
          RegCloseKey(v20);
        }
        if ( ExtPropRegKey >= 0 && CControlPanelFolder::_GetExtPropRegKey(0, &hKey, (bool)&v20, v15, v19) >= 0 )
        {
          ExtPropRegKey = CControlPanelFolder::_EnumAndCacheExtPropRegValues(this, hKey, v11, a2, 0, 0);
          RegCloseKey(hKey);
          RegCloseKey(v20);
        }
      }
    }
  }
  return ExtPropRegKey;
}
