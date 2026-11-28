/*
 * XREFs of ?_BaseStartFlowHelper@CFlowBase@@IAEJPAUIImmersiveMonitor@@PAUHWND__@@_NABU_GUID@@@Z @ 0x1037A490
 * Callers:
 *     ?_CreateAndInitializeUIPage@CDevicesFlow@@AAEJW4DEVICESFLOW_FLAGS@@@Z @ 0x1036F6F4 (-_CreateAndInitializeUIPage@CDevicesFlow@@AAEJW4DEVICESFLOW_FLAGS@@@Z.c)
 *     ?_BaseInvokeFlowFromApplication@CFlowBase@@IAEJPAUHWND__@@ABU_GUID@@@Z @ 0x1037A227 (-_BaseInvokeFlowFromApplication@CFlowBase@@IAEJPAUHWND__@@ABU_GUID@@@Z.c)
 *     ?StartFlow@CShareFlow@@UAGJPAUIImmersiveMonitor@@PAUHWND__@@@Z @ 0x1037C400 (-StartFlow@CShareFlow@@UAGJPAUIImmersiveMonitor@@PAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 *     ??$element_cast@VFlowUIBase@@@@YGPAVFlowUIBase@@PAVElement@DirectUI@@@Z @ 0x102B0EF5 (--$element_cast@VFlowUIBase@@@@YGPAVFlowUIBase@@PAVElement@DirectUI@@@Z.c)
 *     ??$As@UIPopupWindowAnimationTelemetry@@@?$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIPopupWindowAnimationTelemetry@@@WRL@Microsoft@@@Details@12@@Z @ 0x1035DB6B (--$As@UIPopupWindowAnimationTelemetry@@@-$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QBEJV-$ComPtrRef.c)
 *     _WPP_SF_dq@24 @ 0x1036A2AD (_WPP_SF_dq@24.c)
 *     ?CDataTransferBroker_CreateInstance@@YGJPAUHWND__@@PAPAUIDataTransferBroker@@@Z @ 0x1037A189 (-CDataTransferBroker_CreateInstance@@YGJPAUHWND__@@PAPAUIDataTransferBroker@@@Z.c)
 *     ?_SetMonitorPreference@CFlowBase@@IAEJPAUIPopupWindow@@PAUIImmersiveMonitor@@PAUHWND__@@@Z @ 0x1037A896 (-_SetMonitorPreference@CFlowBase@@IAEJPAUIPopupWindow@@PAUIImmersiveMonitor@@PAUHWND__@@@Z.c)
 *     ?InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x103CD064 (-InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?_FindAncestorElement@@YGPAVElement@DirectUI@@PAV12@PAUIClassInfo@2@@Z @ 0x103E1E91 (-_FindAncestorElement@@YGPAVElement@DirectUI@@PAV12@PAUIClassInfo@2@@Z.c)
 */

int __thiscall CFlowBase::_BaseStartFlowHelper(
        CFlowBase *this,
        struct IImmersiveMonitor *a2,
        HWND a3,
        bool a4,
        const struct _GUID *a5)
{
  HRESULT Instance; // eax
  int inited; // ebx
  CFlowBase *v8; // ecx
  void *v9; // edi
  int v10; // eax
  DirectUI::TouchHWNDElement *AncestorElement; // eax
  void *v12; // edi
  const struct _GUID *v14; // [esp+0h] [ebp-24h]
  struct _GUID *v15; // [esp+0h] [ebp-24h]
  const struct _GUID *v16; // [esp+4h] [ebp-20h]
  struct _GUID *v17; // [esp+4h] [ebp-20h]
  HWND phwnd; // [esp+10h] [ebp-14h] BYREF
  int v20; // [esp+14h] [ebp-10h] BYREF
  int v21; // [esp+18h] [ebp-Ch] BYREF
  void *v22; // [esp+1Ch] [ebp-8h] BYREF
  IUnknown *punk; // [esp+20h] [ebp-4h] BYREF

  (*(void (__thiscall **)(CFlowBase *, HWND))(*(_DWORD *)this + 40))(this, a3);
  v21 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
  Instance = CDataTransferBroker_CreateInstance((int)a3, (int)&v21);
  punk = 0;
  *((_DWORD *)this + 2) = Instance;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&punk);
  inited = (*(int (__thiscall **)(CFlowBase *, IUnknown **))(*(_DWORD *)this + 24))(this, &punk);
  if ( inited < 0 )
    goto LABEL_21;
  if ( *((int *)this + 2) >= 0 )
    inited = (*(int (__thiscall **)(_DWORD, int, IUnknown *))(*(_DWORD *)v21 + 16))(
               *(_DWORD *)(*(_DWORD *)v21 + 16),
               v21,
               punk);
  if ( inited < 0 )
    goto LABEL_21;
  (*(void (__thiscall **)(CFlowBase *))(*(_DWORD *)this + 36))(this);
  inited = CDUIResourceManager::InitThread(&g_SharingAndDevicesDUILifetimeManager, 65538, 0);
  if ( inited < 0 )
    goto LABEL_21;
  CFlowBase::_SetMonitorPreference(v8, (struct IPopupWindow *)punk, a2, a3);
  inited = (*(int (__thiscall **)(CFlowBase *, HWND, IUnknown *, int, void **))(*(_DWORD *)this + 20))(
             this,
             a3,
             punk,
             v21,
             &v22);
  if ( inited < 0 )
    goto LABEL_21;
  v9 = element_cast<FlowUIBase>(v22);
  (*(void (__thiscall **)(void *, int))(*(_DWORD *)v9 + 188))(v9, inited);
  inited = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, void *))punk->__vftable[14].AddRef)(
             punk->__vftable[14].AddRef,
             punk,
             v22);
  if ( inited < 0 )
  {
    DirectUI::Element::Destroy((DirectUI::Element *)v22, 1);
  }
  else
  {
    v20 = 0;
    if ( !IsEqualGUID(v14, v16)
      && Microsoft::WRL::ComPtr<IPopupWindow>::As<IPopupWindowAnimationTelemetry>(&punk, &v20) >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, int, const struct _GUID *))(*(_DWORD *)v20 + 12))(
        *(_DWORD *)(*(_DWORD *)v20 + 12),
        v20,
        a5);
    }
    if ( IUnknown_GetWindow(punk, &phwnd) >= 0 )
    {
      v10 = IsEqualGUID(v15, v17);
      SetPropW(phwnd, L"Charm_ActionType_Prop", (HANDLE)(2 * (v10 != 0) + 2));
    }
    inited = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->__vftable[11].AddRef)(
               punk->__vftable[11].AddRef,
               punk);
    if ( v20 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v20 + 16))(*(_DWORD *)(*(_DWORD *)v20 + 16), v20);
    if ( inited >= 0 )
    {
      DirectUI::TouchHWNDElement::GetClassInfoPtr();
      AncestorElement = _FindAncestorElement((struct DirectUI::Element *)v15, (struct DirectUI::IClassInfo *)v17);
      inited = DirectUI::TouchHWNDElement::SetTooltipMaximumLineCount(AncestorElement, 3);
      if ( inited >= 0 )
      {
        v12 = element_cast<FlowUIBase>(v22);
        (*(void (__thiscall **)(void *))(*(_DWORD *)v12 + 184))(v12);
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
  }
  if ( inited < 0 )
  {
LABEL_21:
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0q_EventWriteTransfer(
        (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (const EVENT_DESCRIPTOR *)Share_ShowFailure_Info,
        inited);
  }
  (*(void (__thiscall **)(CFlowBase *, int))(*(_DWORD *)this + 44))(this, inited);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_dq(
      10,
      (int)WPP_f28b77be9ab93f99b3320fb9b363a5eb_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25),
      inited,
      (char)a3);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&punk);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
  return inited;
}
