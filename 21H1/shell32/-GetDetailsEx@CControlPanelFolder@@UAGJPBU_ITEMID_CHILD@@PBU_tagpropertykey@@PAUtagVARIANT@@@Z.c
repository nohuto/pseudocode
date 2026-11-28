/*
 * XREFs of ?GetDetailsEx@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x698A9630
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsWowCPL@CControlPanelFolder@@CG_NPBU_IDCONTROL@@@Z @ 0x698A8F1F (-_IsWowCPL@CControlPanelFolder@@CG_NPBU_IDCONTROL@@@Z.c)
 *     ?_IsValid@CControlPanelFolder@@CGPAU_IDCONTROL@@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x698A9916 (-_IsValid@CControlPanelFolder@@CGPAU_IDCONTROL@@PBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_PropertyFromPidl@CControlPanelFolder@@AAEJPBU_IDCONTROL@@ABU_tagpropertykey@@_NPAUtagVARIANT@@@Z @ 0x698A9A38 (-_PropertyFromPidl@CControlPanelFolder@@AAEJPBU_IDCONTROL@@ABU_tagpropertykey@@_NPAUtagVARIANT@@.c)
 *     ?InitVariantFromString@@YGJPBGPAUtagVARIANT@@@Z @ 0x698AA8A6 (-InitVariantFromString@@YGJPBGPAUtagVARIANT@@@Z.c)
 *     ?_GetTemporaryAppIdForApplet@CControlPanelFolder@@AAEJPBU_IDCONTROL@@PAGI@Z @ 0x698AA8CD (-_GetTemporaryAppIdForApplet@CControlPanelFolder@@AAEJPBU_IDCONTROL@@PAGI@Z.c)
 *     ?_GetFullCPLName@CControlPanelFolder@@CGJPBU_IDCONTROL@@_NPAGI@Z @ 0x698AAF5E (-_GetFullCPLName@CControlPanelFolder@@CGJPBU_IDCONTROL@@_NPAGI@Z.c)
 *     ?GetDisplayName@CControlPanelFolder@@KGJPBU_IDCONTROL@@PAGI@Z @ 0x698AB03A (-GetDisplayName@CControlPanelFolder@@KGJPBU_IDCONTROL@@PAGI@Z.c)
 *     ?_GetDescription@CControlPanelFolder@@CGJPBU_IDCONTROL@@PAGI@Z @ 0x698AEBC1 (-_GetDescription@CControlPanelFolder@@CGJPBU_IDCONTROL@@PAGI@Z.c)
 *     ?Detach@CComVariant@ATL@@QAEJPAUtagVARIANT@@@Z @ 0x698AEBF4 (-Detach@CComVariant@ATL@@QAEJPAUtagVARIANT@@@Z.c)
 *     ?CPL_CategoryIdArrayFromVariant@@YGJABUtagVARIANT@@PAU1@@Z @ 0x698AEC44 (-CPL_CategoryIdArrayFromVariant@@YGJABUtagVARIANT@@PAU1@@Z.c)
 *     ?Clear@CComVariant@ATL@@QAEJXZ @ 0x698FA00F (-Clear@CComVariant@ATL@@QAEJXZ.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _DisplayNameOfW@20 @ 0x69914040 (_DisplayNameOfW@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CPL_ModifyWowDisplayName@@YGJPAGI@Z @ 0x69AF0597 (-CPL_ModifyWowDisplayName@@YGJPAGI@Z.c)
 */

int __stdcall CControlPanelFolder::GetDetailsEx(
        CControlPanelFolder *this,
        const ITEMIDLIST *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  int TemporaryAppIdForApplet; // esi
  const struct _IDCONTROL *v5; // edi
  DWORD pid; // eax
  CControlPanelFolder *v8; // ecx
  DWORD v9; // eax
  const struct _IDCONTROL *v10; // ecx
  int Description; // eax
  size_t v13; // [esp-4h] [ebp-490h]
  const struct _ITEMIDLIST_RELATIVE *v14; // [esp+0h] [ebp-48Ch]
  unsigned __int16 *v15; // [esp+0h] [ebp-48Ch]
  struct _GUID *v16; // [esp+4h] [ebp-488h]
  unsigned int v17; // [esp+4h] [ebp-488h]
  DWORD v18; // [esp+18h] [ebp-474h]
  VARIANTARG pvarg; // [esp+1Ch] [ebp-470h] BYREF
  WCHAR pszBuf[512]; // [esp+2Ch] [ebp-460h] BYREF
  unsigned __int16 v21[46]; // [esp+42Ch] [ebp-60h] BYREF
  int v22; // [esp+488h] [ebp-4h]

  TemporaryAppIdForApplet = -2147467259;
  v5 = CControlPanelFolder::_IsValid(v14);
  if ( !v5 )
    return TemporaryAppIdForApplet;
  pid = a3->pid;
  v18 = pid;
  if ( pid != 2 )
  {
LABEL_10:
    if ( pid == PKEY_Software_TasksFileUrl.pid )
    {
      if ( IsEqualGUID((const struct _GUID *)HIDWORD(v13), v16) )
        return CControlPanelFolder::_PropertyFromPidl(
                 (CControlPanelFolder *)((char *)this - 16),
                 v5,
                 &PKEY_Software_TasksFileUrl,
                 0,
                 a4);
      pid = v18;
    }
    if ( pid == PKEY_Software_AppId.pid )
    {
      if ( IsEqualGUID((const struct _GUID *)HIDWORD(v13), v16) )
      {
        TemporaryAppIdForApplet = CControlPanelFolder::_PropertyFromPidl(
                                    (CControlPanelFolder *)((char *)this - 16),
                                    v5,
                                    &PKEY_Software_AppId,
                                    0,
                                    a4);
        if ( TemporaryAppIdForApplet >= 0 )
          return TemporaryAppIdForApplet;
        TemporaryAppIdForApplet = CControlPanelFolder::_GetTemporaryAppIdForApplet(v8, v5, v21, (unsigned int)v8);
        if ( TemporaryAppIdForApplet < 0 )
          return TemporaryAppIdForApplet;
        return InitVariantFromString((const unsigned __int16 *)HIDWORD(v13), (struct tagVARIANT *)v16);
      }
      pid = v18;
    }
    if ( pid == 3 )
    {
      if ( IsEqualGUID((const struct _GUID *)HIDWORD(v13), v16) )
        return CControlPanelFolder::_PropertyFromPidl(
                 (CControlPanelFolder *)((char *)this - 16),
                 v5,
                 (const struct _tagpropertykey *)PKEY_ControlPanel_EnableInSafeMode,
                 0,
                 a4);
      pid = v18;
    }
    if ( pid == 18 && IsEqualGUID((const struct _GUID *)HIDWORD(v13), v16) )
      return CControlPanelFolder::_PropertyFromPidl(
               (CControlPanelFolder *)((char *)this - 16),
               v5,
               &PKEY_ApplicationName,
               0,
               a4);
    LODWORD(v13) = 1024;
    memset(pszBuf, 0, v13);
    v9 = v18;
    switch ( v18 )
    {
      case 6u:
        if ( IsEqualGUID((const struct _GUID *)HIDWORD(v13), v16) )
        {
          Description = CControlPanelFolder::_GetDescription(v10, (unsigned __int16 *)HIDWORD(v13), (unsigned int)v16);
          goto LABEL_42;
        }
        break;
      case 0xAu:
        if ( IsEqualGUID((const struct _GUID *)HIDWORD(v13), v16) )
        {
          TemporaryAppIdForApplet = CControlPanelFolder::GetDisplayName(
                                      (const struct _IDCONTROL *)0x200,
                                      (unsigned __int16 *)HIDWORD(v13),
                                      (unsigned int)v16);
          if ( !CControlPanelFolder::_IsWowCPL((const struct _IDCONTROL *)HIDWORD(v13)) )
            goto LABEL_43;
          Description = CPL_ModifyWowDisplayName((unsigned __int16 *)HIDWORD(v13), (unsigned int)v16);
LABEL_42:
          TemporaryAppIdForApplet = Description;
LABEL_43:
          if ( TemporaryAppIdForApplet < 0 )
            return TemporaryAppIdForApplet;
          return InitVariantFromString((const unsigned __int16 *)HIDWORD(v13), (struct tagVARIANT *)v16);
        }
        break;
      case 0x1Eu:
        if ( IsEqualGUID((const struct _GUID *)HIDWORD(v13), v16) )
        {
          Description = DisplayNameOfW(this != (CControlPanelFolder *)16 ? this : 0, a2, 0x8000u, pszBuf, 0x200u);
          goto LABEL_42;
        }
        break;
      default:
        goto LABEL_39;
    }
    v9 = v18;
LABEL_39:
    if ( v9 != 4 || !IsEqualGUID((const struct _GUID *)HIDWORD(v13), v16) )
      return TemporaryAppIdForApplet;
    Description = CControlPanelFolder::_GetFullCPLName((const struct _IDCONTROL *)pszBuf, 0, v15, v17);
    goto LABEL_42;
  }
  if ( !IsEqualGUID((const struct _GUID *)HIDWORD(v13), v16) )
  {
    pid = 2;
    goto LABEL_10;
  }
  if ( CControlPanelFolder::_PropertyFromPidl(
         (CControlPanelFolder *)((char *)this - 16),
         v5,
         (const struct _tagpropertykey *)&PKEY_ControlPanel_Category,
         1,
         a4) < 0 )
  {
    a4->lVal = 0;
    a4->vt = 3;
  }
  memset(&pvarg, 0, sizeof(pvarg));
  v22 = 0;
  TemporaryAppIdForApplet = CPL_CategoryIdArrayFromVariant(
                              (const struct tagVARIANT *)HIDWORD(v13),
                              (struct tagVARIANT *)v16);
  if ( TemporaryAppIdForApplet >= 0 )
    TemporaryAppIdForApplet = ATL::CComVariant::Detach((ATL::CComVariant *)&pvarg, a4);
  ATL::CComVariant::Clear(&pvarg);
  return TemporaryAppIdForApplet;
}
