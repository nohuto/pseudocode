/*
 * XREFs of ?_PropertyFromPidl@CControlPanelFolder@@AAEJPBU_IDCONTROL@@ABU_tagpropertykey@@_NPAUtagVARIANT@@@Z @ 0x698A9A38
 * Callers:
 *     ?GetDetailsEx@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x698A9630 (-GetDetailsEx@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?_CacheIndexFromPropkey@CControlPanelFolder@@CGHABU_tagpropertykey@@@Z @ 0x698A9B0E (-_CacheIndexFromPropkey@CControlPanelFolder@@CGHABU_tagpropertykey@@@Z.c)
 *     ?_GetExtPropVariantFromCachedName@CControlPanelFolder@@AAEJHABU_tagpropertykey@@PAGHPAUtagVARIANT@@@Z @ 0x698AAA41 (-_GetExtPropVariantFromCachedName@CControlPanelFolder@@AAEJHABU_tagpropertykey@@PAGHPAUtagVARIAN.c)
 *     ?_GetFullCPLName@CControlPanelFolder@@CGJPBU_IDCONTROL@@_NPAGI@Z @ 0x698AAF5E (-_GetFullCPLName@CControlPanelFolder@@CGJPBU_IDCONTROL@@_NPAGI@Z.c)
 *     ?_InitExtPropRegValNameCache@CControlPanelFolder@@AAEJHABU_tagpropertykey@@_N@Z @ 0x698AB1A8 (-_InitExtPropRegValNameCache@CControlPanelFolder@@AAEJHABU_tagpropertykey@@_N@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __thiscall CControlPanelFolder::_PropertyFromPidl(
        CControlPanelFolder *this,
        const struct _IDCONTROL *a2,
        const struct _tagpropertykey *a3,
        bool a4,
        struct tagVARIANT *a5)
{
  int inited; // esi
  int v7; // eax
  int v8; // edi
  size_t v10; // [esp-4h] [ebp-438h]
  const struct _tagpropertykey *v11; // [esp+0h] [ebp-434h]
  unsigned __int16 *v12; // [esp+0h] [ebp-434h]
  unsigned int v13; // [esp+4h] [ebp-430h]
  unsigned __int16 v14[524]; // [esp+18h] [ebp-41Ch] BYREF

  inited = -2147467259;
  v7 = CControlPanelFolder::_CacheIndexFromPropkey(v11);
  v8 = v7;
  if ( v7 >= 0 )
  {
    inited = 0;
    if ( *((_DWORD *)this + v7 + 24)
      || (inited = CControlPanelFolder::_InitExtPropRegValNameCache(this, v7, a3, a4), inited >= 0) )
    {
      if ( *((_DWORD *)this + v8 + 24) )
      {
        LODWORD(v10) = 1046;
        memset(v14, 0, v10);
        CControlPanelFolder::_GetFullCPLName((const struct _IDCONTROL *)v14, 11, v12, v13);
        return CControlPanelFolder::_GetExtPropVariantFromCachedName(this, v8, a3, v14, *((_DWORD *)a2 + 1), (HKEY)a5);
      }
    }
  }
  return inited;
}
