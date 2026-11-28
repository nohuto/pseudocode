/*
 * XREFs of ?GetDetailsEx@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1800ECB30
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetTemporaryAppIdForApplet@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x1800EC7E8 (-_GetTemporaryAppIdForApplet@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 *     ?_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800ECD8C (-_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_PropertyFromPidl@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@AEBU_tagpropertykey@@_NPEAUtagVARIANT@@@Z @ 0x1800ECF90 (-_PropertyFromPidl@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@AEBU_tagpropertykey@@_NPEAUtagVARI.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x1800EE9C4 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     ?_GetFullCPLName@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@_NPEAGI@Z @ 0x1800EEF70 (-_GetFullCPLName@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@_NPEAGI@Z.c)
 *     ?GetDisplayName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x1800EF090 (-GetDisplayName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 *     ?_IsWowCPL@CControlPanelFolder@@CA_NPEFBU_IDCONTROL@@@Z @ 0x1800EF2BC (-_IsWowCPL@CControlPanelFolder@@CA_NPEFBU_IDCONTROL@@@Z.c)
 *     ?CPL_ModifyWowDisplayName@@YAJPEAGI@Z @ 0x1800F0240 (-CPL_ModifyWowDisplayName@@YAJPEAGI@Z.c)
 *     ?_GetDescription@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x1800F02E4 (-_GetDescription@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 *     ?Detach@CComVariant@ATL@@QEAAJPEAUtagVARIANT@@@Z @ 0x1800F0330 (-Detach@CComVariant@ATL@@QEAAJPEAUtagVARIANT@@@Z.c)
 *     ?CPL_CategoryIdArrayFromVariant@@YAJAEBUtagVARIANT@@PEAU1@@Z @ 0x18010530C (-CPL_CategoryIdArrayFromVariant@@YAJAEBUtagVARIANT@@PEAU1@@Z.c)
 *     DisplayNameOfW @ 0x180107DA0 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CControlPanelFolder::GetDetailsEx(
        unsigned __int64 this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  int TemporaryAppIdForApplet; // ebx
  const struct _IDCONTROL *v9; // r15
  DWORD pid; // r14d
  __int64 v11; // rax
  unsigned int v12; // r8d
  __int64 v13; // rax
  int Description; // eax
  unsigned __int16 *v15; // rcx
  CControlPanelFolder *v16; // rcx
  __int64 v19; // rax
  __int64 v20; // rax
  PROPERTYKEY *v21; // r8
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  VARIANTARG pvarg; // [rsp+30h] [rbp-D0h] BYREF
  char v28[80]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v29[512]; // [rsp+A0h] [rbp-60h] BYREF

  TemporaryAppIdForApplet = -2147467259;
  v9 = CControlPanelFolder::_IsValid(a2);
  if ( !v9 )
    return (unsigned int)TemporaryAppIdForApplet;
  pid = a3->pid;
  if ( pid != PKEY_ControlPanel_Category.pid )
    goto LABEL_36;
  v19 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_ControlPanel_Category.fmtid.Data1;
  if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_ControlPanel_Category.fmtid.Data1 )
    v19 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_ControlPanel_Category.fmtid.Data4;
  if ( v19 )
  {
LABEL_36:
    if ( pid == PKEY_Software_TasksFileUrl.pid )
    {
      v20 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_Software_TasksFileUrl.fmtid.Data1;
      if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_Software_TasksFileUrl.fmtid.Data1 )
        v20 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_Software_TasksFileUrl.fmtid.Data4;
      if ( !v20 )
      {
        v21 = (PROPERTYKEY *)&PKEY_Software_TasksFileUrl;
        return (unsigned int)CControlPanelFolder::_PropertyFromPidl((CControlPanelFolder *)(this - 32), v9, v21, 0, a4);
      }
    }
    if ( pid == PKEY_Software_AppId.pid )
    {
      v11 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_Software_AppId.fmtid.Data1;
      if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_Software_AppId.fmtid.Data1 )
        v11 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_Software_AppId.fmtid.Data4;
      if ( !v11 )
      {
        TemporaryAppIdForApplet = CControlPanelFolder::_PropertyFromPidl(
                                    (CControlPanelFolder *)(this - 32),
                                    v9,
                                    (PROPERTYKEY *)&PKEY_Software_AppId,
                                    0,
                                    a4);
        if ( TemporaryAppIdForApplet >= 0 )
          return (unsigned int)TemporaryAppIdForApplet;
        TemporaryAppIdForApplet = CControlPanelFolder::_GetTemporaryAppIdForApplet(v16, v9, v28);
        if ( TemporaryAppIdForApplet < 0 )
          return (unsigned int)TemporaryAppIdForApplet;
        v15 = (unsigned __int16 *)v28;
        return (unsigned int)InitVariantFromString(v15, a4);
      }
    }
    if ( pid == 3 )
    {
      v22 = *(_QWORD *)&a3->fmtid.Data1 - PKEY_ControlPanel_EnableInSafeMode;
      if ( *(_QWORD *)&a3->fmtid.Data1 == PKEY_ControlPanel_EnableInSafeMode )
        v22 = *(_QWORD *)a3->fmtid.Data4 - 0x747B698E2E2B48B8LL;
      if ( !v22 )
      {
        v21 = (PROPERTYKEY *)&PKEY_ControlPanel_EnableInSafeMode;
        return (unsigned int)CControlPanelFolder::_PropertyFromPidl((CControlPanelFolder *)(this - 32), v9, v21, 0, a4);
      }
    }
    if ( pid == 18 )
    {
      v23 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_ApplicationName.fmtid.Data1;
      if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_ApplicationName.fmtid.Data1 )
        v23 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_ApplicationName.fmtid.Data4;
      if ( !v23 )
      {
        v21 = (PROPERTYKEY *)&PKEY_ApplicationName;
        return (unsigned int)CControlPanelFolder::_PropertyFromPidl((CControlPanelFolder *)(this - 32), v9, v21, 0, a4);
      }
    }
    memset_0(v29, 0, sizeof(v29));
    switch ( pid )
    {
      case 6u:
        v13 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_Comment.fmtid.Data1;
        if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_Comment.fmtid.Data1 )
          v13 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_Comment.fmtid.Data4;
        if ( !v13 )
        {
          Description = CControlPanelFolder::_GetDescription(v9, v29, v12);
          goto LABEL_15;
        }
        break;
      case 0xAu:
        v24 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1;
        if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1 )
          v24 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_ItemNameDisplay.fmtid.Data4;
        if ( !v24 )
        {
          TemporaryAppIdForApplet = CControlPanelFolder::GetDisplayName(v9, v29, 0x200u);
          if ( !CControlPanelFolder::_IsWowCPL(v9) )
            goto LABEL_16;
          Description = CPL_ModifyWowDisplayName(v29, 0x200u);
LABEL_15:
          TemporaryAppIdForApplet = Description;
LABEL_16:
          if ( TemporaryAppIdForApplet < 0 )
            return (unsigned int)TemporaryAppIdForApplet;
          v15 = v29;
          return (unsigned int)InitVariantFromString(v15, a4);
        }
        break;
      case 0x1Eu:
        v25 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_ParsingPath.fmtid.Data1;
        if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_ParsingPath.fmtid.Data1 )
          v25 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_ParsingPath.fmtid.Data4;
        if ( !v25 )
        {
          Description = DisplayNameOfW(this & -(__int64)(this != 32), a2, 0x8000LL, v29, 512);
          goto LABEL_15;
        }
        break;
    }
    if ( pid != PKEY_ControlPanel_Module.pid )
      return (unsigned int)TemporaryAppIdForApplet;
    v26 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_ControlPanel_Module.fmtid.Data1;
    if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_ControlPanel_Module.fmtid.Data1 )
      v26 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_ControlPanel_Module.fmtid.Data4;
    if ( v26 )
      return (unsigned int)TemporaryAppIdForApplet;
    Description = CControlPanelFolder::_GetFullCPLName(v9, 0, v29, 0x200u);
    goto LABEL_15;
  }
  if ( (int)CControlPanelFolder::_PropertyFromPidl(
              (CControlPanelFolder *)(this - 32),
              v9,
              (PROPERTYKEY *)&PKEY_ControlPanel_Category,
              1,
              a4) < 0 )
  {
    a4->vt = 3;
    a4->lVal = 0;
  }
  memset(&pvarg, 0, sizeof(pvarg));
  pvarg.vt = 0;
  TemporaryAppIdForApplet = CPL_CategoryIdArrayFromVariant(a4, &pvarg);
  if ( TemporaryAppIdForApplet >= 0 )
    TemporaryAppIdForApplet = ATL::CComVariant::Detach((ATL::CComVariant *)&pvarg, a4);
  if ( pvarg.vt == 4095 )
    pvarg.vt = 8;
  VariantClear(&pvarg);
  return (unsigned int)TemporaryAppIdForApplet;
}
