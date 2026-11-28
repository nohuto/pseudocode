/*
 * XREFs of ?_GetExtPropVariantFromCachedName@CControlPanelFolder@@AAEJHABU_tagpropertykey@@PAGHPAUtagVARIANT@@@Z @ 0x698AAA41
 * Callers:
 *     ?_PropertyFromPidl@CControlPanelFolder@@AAEJPBU_IDCONTROL@@ABU_tagpropertykey@@_NPAUtagVARIANT@@@Z @ 0x698A9A38 (-_PropertyFromPidl@CControlPanelFolder@@AAEJPBU_IDCONTROL@@ABU_tagpropertykey@@_NPAUtagVARIANT@@.c)
 * Callees:
 *     ?InitVariantFromRegistry@@YGJPAUHKEY__@@PBGPAUtagVARIANT@@@Z @ 0x698A8F35 (-InitVariantFromRegistry@@YGJPAUHKEY__@@PBGPAUtagVARIANT@@@Z.c)
 *     ?_LookupExtPropRegValName@CControlPanelFolder@@AAE_NHPAGH0IPA_N1@Z @ 0x698AAB58 (-_LookupExtPropRegValName@CControlPanelFolder@@AAE_NHPAGH0IPA_N1@Z.c)
 *     ?_NormalizeCplSpec@CControlPanelFolder@@AAEKPAG0I@Z @ 0x698AADCB (-_NormalizeCplSpec@CControlPanelFolder@@AAEKPAG0I@Z.c)
 *     ?_GetExtPropRegKey@CControlPanelFolder@@CGJPAUHKEY__@@ABU_tagpropertykey@@_NPAPAU2@3@Z @ 0x698AB2C9 (-_GetExtPropRegKey@CControlPanelFolder@@CGJPAUHKEY__@@ABU_tagpropertykey@@_NPAPAU2@3@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __thiscall CControlPanelFolder::_GetExtPropVariantFromCachedName(
        CControlPanelFolder *this,
        int a2,
        const struct _tagpropertykey *a3,
        unsigned __int16 *a4,
        int a5,
        HKEY a6)
{
  int ExtPropRegKey; // esi
  int v7; // eax
  unsigned int v8; // ecx
  HKEY v10; // edi
  int inited; // eax
  _WORD *v12; // ecx
  _WORD *v13; // edx
  HKEY *v15; // [esp+0h] [ebp-644h]
  const unsigned __int16 *v16; // [esp+0h] [ebp-644h]
  HKEY *v17; // [esp+4h] [ebp-640h]
  struct tagVARIANT *v18; // [esp+4h] [ebp-640h]
  HKEY v19; // [esp+Ch] [ebp-638h] BYREF
  const struct _tagpropertykey *v20; // [esp+10h] [ebp-634h]
  HKEY v21; // [esp+17h] [ebp-62Dh] BYREF
  bool v22; // [esp+1Bh] [ebp-629h] BYREF
  HKEY hKey; // [esp+1Ch] [ebp-628h] BYREF
  unsigned __int16 v24[524]; // [esp+20h] [ebp-624h] BYREF
  unsigned __int16 v25[260]; // [esp+438h] [ebp-20Ch] BYREF

  ExtPropRegKey = -2147467259;
  hKey = (HKEY)this;
  v20 = a3;
  v7 = CControlPanelFolder::_NormalizeCplSpec((CControlPanelFolder *)v24, a4, v24, (unsigned int)this);
  if ( v7 )
  {
    if ( v7 > 0 )
      return (unsigned __int16)v7 | 0x80070000;
    else
      return v7;
  }
  else if ( CControlPanelFolder::_LookupExtPropRegValName(
              (CControlPanelFolder *)hKey,
              a2,
              v24,
              a5,
              v25,
              v8,
              &v22,
              (bool *)&v21) )
  {
    ExtPropRegKey = CControlPanelFolder::_GetExtPropRegKey(v21, &hKey, (bool)&v19, v15, v17);
    if ( ExtPropRegKey >= 0 )
    {
      v10 = hKey;
      if ( hKey )
      {
        inited = InitVariantFromRegistry(v25, hKey, a6, v16, v18);
        v10 = hKey;
        ExtPropRegKey = inited;
      }
      else
      {
        ExtPropRegKey = -2147467259;
      }
      if ( ExtPropRegKey >= 0
        && v20->pid == PKEY_Software_AppId.pid
        && IsEqualGUID((const struct _GUID *)v16, (const struct _GUID *)v18)
        && *(_WORD *)a6 == 8 )
      {
        v12 = (_WORD *)*((_DWORD *)a6 + 2);
        v13 = v12 + 1;
        while ( *v12++ )
          ;
        CharUpperBuffW(*((LPWSTR *)a6 + 2), v12 - v13);
        v10 = hKey;
      }
      RegCloseKey(v10);
      RegCloseKey(v19);
    }
  }
  return ExtPropRegKey;
}
