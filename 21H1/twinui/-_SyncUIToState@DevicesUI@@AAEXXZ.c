/*
 * XREFs of ?_SyncUIToState@DevicesUI@@AAEXXZ @ 0x104047D4
 * Callers:
 *     ?DeviceCountChanged@DevicesUI@@UAGJKII@Z @ 0x10402460 (-DeviceCountChanged@DevicesUI@@UAGJKII@Z.c)
 *     ?EnumerationComplete@DevicesUI@@UAGJKII@Z @ 0x104024A0 (-EnumerationComplete@DevicesUI@@UAGJKII@Z.c)
 *     ?_HandleProjectAvailableDevicesUpdated@DevicesUI@@AAEXXZ @ 0x10403455 (-_HandleProjectAvailableDevicesUpdated@DevicesUI@@AAEXXZ.c)
 *     ?_InitPrinterList@DevicesUI@@AAEXXZ @ 0x104037C0 (-_InitPrinterList@DevicesUI@@AAEXXZ.c)
 *     ?_InitProjectList@DevicesUI@@AAEXXZ @ 0x10403894 (-_InitProjectList@DevicesUI@@AAEXXZ.c)
 *     ?s_ProxyWndProc@DevicesUI@@CGJPAUHWND__@@IIJ@Z @ 0x10404DA0 (-s_ProxyWndProc@DevicesUI@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 *     _McTemplateU0z_EventWriteTransfer@12 @ 0x101C76FF (_McTemplateU0z_EventWriteTransfer@12.c)
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     _WPP_SF_ll@24 @ 0x1024620F (_WPP_SF_ll@24.c)
 *     ?_SetFocusOnFirstItem@FlowUIBase@@IAE_NPAVElement@DirectUI@@@Z @ 0x10379E45 (-_SetFocusOnFirstItem@FlowUIBase@@IAE_NPAVElement@DirectUI@@@Z.c)
 *     ?ContractTypeFromDeviceFlowFlags@@YG?AW4ContractTypes@@W4DEVICESFLOW_FLAGS@@@Z @ 0x104023A6 (-ContractTypeFromDeviceFlowFlags@@YG-AW4ContractTypes@@W4DEVICESFLOW_FLAGS@@@Z.c)
 *     ?SetDescendentLayoutPos@@YGXPAVElement@DirectUI@@PBGH_N@Z @ 0x10402B27 (-SetDescendentLayoutPos@@YGXPAVElement@DirectUI@@PBGH_N@Z.c)
 *     ?Supported@ContractSupportInfo@@QAE_NXZ @ 0x10402FAA (-Supported@ContractSupportInfo@@QAE_NXZ.c)
 *     ?_GetActionableStatus@DevicesUI@@AAE?AW4ActionableStatus@@XZ @ 0x1040334B (-_GetActionableStatus@DevicesUI@@AAE-AW4ActionableStatus@@XZ.c)
 *     ?_PlayToSyncUIToState@DevicesUI@@AAEX_N@Z @ 0x10403BD9 (-_PlayToSyncUIToState@DevicesUI@@AAEX_N@Z.c)
 *     ?_PrintSyncUIToState@DevicesUI@@AAEX_N@Z @ 0x10404018 (-_PrintSyncUIToState@DevicesUI@@AAEX_N@Z.c)
 *     ?_ProjectSyncUIToState@DevicesUI@@AAEX_N0@Z @ 0x1040451E (-_ProjectSyncUIToState@DevicesUI@@AAEX_N0@Z.c)
 *     ?_UpdateErrorDisplay@DevicesUI@@AAEX_N@Z @ 0x10404B4D (-_UpdateErrorDisplay@DevicesUI@@AAEX_N@Z.c)
 *     _WPP_SF_lllll@36 @ 0x1040510A (_WPP_SF_lllll@36.c)
 */

void __usercall DevicesUI::_SyncUIToState(DevicesUI *this@<ecx>, int a2@<ebx>, double a3@<st0>)
{
  PVOID *v4; // edx
  char v5; // bl
  int v6; // edi
  int ActionableStatus; // eax
  int v8; // edx
  ContractSupportInfo *v9; // ecx
  char v10; // al
  int *v11; // edx
  UINT_PTR v12; // [esp-8h] [ebp-1Ch]
  int v13; // [esp+0h] [ebp-14h]
  bool v14; // [esp+4h] [ebp-10h]
  unsigned __int16 *v15; // [esp+Bh] [ebp-9h]
  char v16; // [esp+13h] [ebp-1h]

  v4 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(
      14,
      (int)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25));
    v4 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( !*(_BYTE *)(*((_DWORD *)this + 105) + 12) && !*((_BYTE *)this + 328) )
    return;
  LOBYTE(v15) = *((_BYTE *)this + 328);
  if ( v4 != &WPP_GLOBAL_Control && ((_BYTE)v4[27] & 1) != 0 && *((_BYTE *)v4 + 105) >= 4u )
  {
    WPP_SF_d(
      15,
      (int)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids,
      (int)v4[24],
      (int)v4[25],
      *((_BYTE *)this + 328));
    v4 = (PVOID *)WPP_GLOBAL_Control;
  }
  HIDWORD(v12) = a2;
  v5 = 0;
  if ( *((_DWORD *)this + 81) )
  {
    LODWORD(v12) = *((_DWORD *)this + 81);
    KillTimer(*((HWND *)this + 80), v12);
    *((_BYTE *)this + 328) = 1;
    *((_DWORD *)this + 81) = 0;
    v4 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( *(_BYTE *)(*((_DWORD *)this + 105) + 12) )
  {
    if ( v4 != &WPP_GLOBAL_Control && ((_BYTE)v4[27] & 1) != 0 && *((_BYTE *)v4 + 105) >= 4u )
    {
      WPP_SF_(16, (int)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids, (int)v4[24], (int)v4[25]);
      v4 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( *((_DWORD *)this + 89) )
    {
      LODWORD(v12) = *((_DWORD *)this + 89);
      KillTimer(*((HWND *)this + 80), v12);
      *((_BYTE *)this + 360) = 1;
      *((_DWORD *)this + 89) = 0;
      v4 = (PVOID *)WPP_GLOBAL_Control;
    }
  }
  v6 = *((_DWORD *)this + 105);
  v16 = *(_BYTE *)(v6 + 12);
  if ( v16
    && DevicesUI::_GetActionableStatus((ContractSupportInfo **)this) == 1
    && (!*(_BYTE *)(v6 + 1) || !*(_DWORD *)(v6 + 8)) )
  {
    v5 = 1;
  }
  if ( v4 != &WPP_GLOBAL_Control && ((_BYTE)v4[27] & 1) != 0 && *((_BYTE *)v4 + 105) >= 4u )
  {
    ActionableStatus = DevicesUI::_GetActionableStatus((ContractSupportInfo **)this);
    WPP_SF_lllll(*(_QWORD *)(v8 + 96), v5, v16, ActionableStatus == 1, *(_BYTE *)(v6 + 1), *(_DWORD *)(v6 + 8) == 0);
    v4 = (PVOID *)WPP_GLOBAL_Control;
  }
  switch ( *((_DWORD *)this + 68) )
  {
    case 1:
      DevicesUI::_PrintSyncUIToState(this, a3, v15);
      goto LABEL_35;
    case 2:
      DevicesUI::_PlayToSyncUIToState(this, a3, v15);
      goto LABEL_35;
    case 8:
      DevicesUI::_ProjectSyncUIToState(this, v15, v5);
LABEL_35:
      v4 = (PVOID *)WPP_GLOBAL_Control;
      break;
  }
  if ( *(_BYTE *)(*((_DWORD *)this + 105) + 12) && !*((_BYTE *)this + 281) )
  {
    if ( v4 != &WPP_GLOBAL_Control && ((_BYTE)v4[27] & 1) != 0 && *((_BYTE *)v4 + 105) >= 4u )
      WPP_SF_(18, (int)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids, (int)v4[24], (int)v4[25]);
    DevicesUI::_UpdateErrorDisplay(this, v5);
    v4 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v4 != &WPP_GLOBAL_Control && ((_BYTE)v4[27] & 1) != 0 && *((_BYTE *)v4 + 105) >= 4u )
    WPP_SF_ll(
      0x13u,
      &WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids,
      *((_QWORD *)v4 + 12),
      *(_BYTE *)(*((_DWORD *)this + 105) + 1),
      (char)v15);
  SetDescendentLayoutPos(
    (int)L"eDeviceList",
    this,
    (struct DirectUI::Element *)(4 * (*(_BYTE *)(*((_DWORD *)this + 105) + 1) != 0) - 3),
    v15,
    v13,
    v14);
  if ( !*((_BYTE *)this + 278) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      McTemplateU0q_EventWriteTransfer(
        (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (const EVENT_DESCRIPTOR *)&ConnectCharm_DisplayUI_Stop,
        **((_BYTE **)this + 105) != 0);
    *((_BYTE *)this + 278) = 1;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(
      20,
      (int)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25));
  }
  FlowUIBase::_SetFocusOnFirstItem(this, this);
  v9 = (ContractSupportInfo *)*((_DWORD *)this + 105);
  if ( *((_BYTE *)v9 + 12) && !*((_BYTE *)this + 279) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    {
      if ( ContractSupportInfo::Supported(v9) )
        v10 = ContractTypeFromDeviceFlowFlags(*((char **)this + 68));
      else
        v10 = 0;
      McTemplateU0q_EventWriteTransfer(
        (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (const EVENT_DESCRIPTOR *)&ConnectCharm_DisplayUI_EndToEnd_Stop,
        v10);
      v9 = (ContractSupportInfo *)*((_DWORD *)this + 105);
    }
    *((_BYTE *)this + 279) = 1;
    if ( *((_BYTE *)v9 + 2) )
    {
      if ( *((_DWORD *)this + 68) == 1 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x80000) == 0 )
          return;
        v11 = DevicesCharm_PrintTaskRequestTimedOut;
        goto LABEL_69;
      }
      if ( *((_DWORD *)this + 68) == 2 && (Microsoft_Windows_Immersive_ShellEnableBits & 0x80000) != 0 )
      {
        v11 = DevicesCharm_PlaySourceRequestTimedOut;
LABEL_69:
        McTemplateU0z_EventWriteTransfer(
          (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
          (const EVENT_DESCRIPTOR *)v11,
          *((const unsigned __int16 **)this + 41));
      }
    }
  }
}
