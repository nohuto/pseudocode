/*
 * XREFs of ?_ConnectObjectNoLock@CImmersiveMonitor@@AAEJPAUIUnknown@@@Z @ 0x101005E3
 * Callers:
 *     ?CreatePerMonitorComponents@CImmersiveMonitor@@EAGJ_N@Z @ 0x101003B0 (-CreatePerMonitorComponents@CImmersiveMonitor@@EAGJ_N@Z.c)
 * Callees:
 *     ?RemoveAt@?$CTSimpleArray@K$0PPPPPPPO@V?$CTPolicyCoTaskMem@K@@V?$CSimpleArrayStandardCompareHelper@K@@V?$CSimpleArrayStandardMergeHelper@K@@@@QAEJI@Z @ 0x100A044A (-RemoveAt@-$CTSimpleArray@K$0PPPPPPPO@V-$CTPolicyCoTaskMem@K@@V-$CSimpleArrayStandardCompareHelp.c)
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Unregister@CGITRegistrationList@@QAEJK@Z @ 0x100A87B5 (-Unregister@CGITRegistrationList@@QAEJK@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@V?$CSimpleArrayStandardCompareHelper@PAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@V?$CSimpleArrayStandardMergeHelper@PAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@@@QAEJII@Z @ 0x100AB5EC (-_EnsureCapacity@-$CTSimpleArray@PAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@$0PPPPPPPO@V.c)
 *     ?Register@CGITRegistrationList@@QAEJPAUIUnknown@@PAK@Z @ 0x100BDE90 (-Register@CGITRegistrationList@@QAEJPAUIUnknown@@PAK@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveShellHookNotification@@U?$ChainInterfaces@UIImmersiveMonitorNotificationSync@@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveSystemModeNotification@@UIImmersiveLayoutChanges@@UIFullScreenPositionerNotification@@UIRudeWindowManagerEvents@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEdgeUiManager@@UIEdgeUiManagerInternal@@UIEdgeUiInputCallback@@UITabletModeChangeListener@@@23@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100C39B0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100C39B0.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$ChainInterfaces@UIRudeWindowManagerPriv@@UIRudeWindowManager@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@VFtmBase@23@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100E8410 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100E8410.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UILauncherTipContextMenu@@UILauncherTipContextMenuSettingChangeListener@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100FA150 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100FA150.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@UIServiceProvider@@U?$ChainInterfaces@UIInternalImmersiveLayout@@UIImmersiveLayout@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveLayoutSyncRegistration@@UIImmersiveShellComponent@@U?$ChainInterfaces@UIImmersiveMonitorNotificationSync@@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100FA780 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100FA780.c)
 *     ?PublishServices@CLayoutManager@@UAGJPAUIServiceProvider@@PAUIProfferService@@@Z @ 0x10100310 (-PublishServices@CLayoutManager@@UAGJPAUIServiceProvider@@PAUIProfferService@@@Z.c)
 *     ?PublishServices@CImmersiveShellComponent@@UAGJPAUIServiceProvider@@PAUIProfferService@@@Z @ 0x101008C0 (-PublishServices@CImmersiveShellComponent@@UAGJPAUIServiceProvider@@PAUIProfferService@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 */

IUnknown *__thiscall CImmersiveMonitor::_ConnectObjectNoLock(CImmersiveMonitor *this, struct IUnknown *a2)
{
  IUnknown *v3; // edi
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // eax
  int Interface; // eax
  int (__stdcall *v6)(CLayoutManager *, IUnknown **, struct IProfferService *); // edi
  int v7; // eax
  int v8; // ecx
  _DWORD *v9; // edx
  int v10; // eax
  unsigned int *v11; // ecx
  HRESULT (__cdecl *v12)(IUnknown *__hidden, const IID *, void **); // eax
  int v13; // ecx
  int v14; // eax
  HRESULT (__cdecl *v15)(IUnknown *__hidden, const IID *, void **); // edx
  unsigned int v17; // esi
  _DWORD *v18; // ecx
  unsigned int v19; // eax
  struct IProfferService *v20; // [esp-4h] [ebp-3Ch]
  struct IServiceProvider v21; // [esp+10h] [ebp-28h] BYREF
  void **v22; // [esp+14h] [ebp-24h]
  unsigned int v23; // [esp+18h] [ebp-20h] BYREF
  HRESULT (__cdecl *v24)(IUnknown *__hidden, const IID *, void **); // [esp+1Ch] [ebp-1Ch]
  unsigned int v25; // [esp+20h] [ebp-18h] BYREF
  HRESULT (__cdecl *v26)(IUnknown *__hidden, const IID *, void **); // [esp+24h] [ebp-14h] BYREF
  CLayoutManager *v27[3]; // [esp+28h] [ebp-10h] BYREF
  int v28; // [esp+34h] [ebp-4h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(*(_DWORD *)(*((_DWORD *)this + 19) + 4));
  v21.__vftable = (IServiceProvider_vtbl *)&CNonLockingImmersiveMonitor::`vftable'{for `IServiceProvider'};
  v22 = &CNonLockingImmersiveMonitor::`vftable'{for `IImmersiveMonitor'};
  v23 = this != 0 ? (unsigned int)this + 36 : 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v23);
  v28 = 1;
  v3 = 0;
  v27[0] = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v27);
  QueryInterface = a2->QueryInterface;
  v25 = (unsigned int)QueryInterface;
  if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::ChainInterfaces<IRudeWindowManagerPriv,IRudeWindowManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::FtmBase>::QueryInterface )
  {
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::ChainInterfaces<IRudeWindowManagerPriv,IRudeWindowManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::FtmBase>::QueryInterface(
                  (int)a2,
                  &_GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
                  (void **)v27);
  }
  else if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ILauncherTipContextMenu,ILauncherTipContextMenuSettingChangeListener>::QueryInterface )
  {
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ILauncherTipContextMenu,ILauncherTipContextMenuSettingChangeListener>::QueryInterface(
                  (char *)a2,
                  &_GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
                  (char **)v27);
  }
  else if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,Microsoft::WRL::ChainInterfaces<IInternalImmersiveLayout,IImmersiveLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveLayoutSyncRegistration,IImmersiveShellComponent,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::QueryInterface )
  {
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,Microsoft::WRL::ChainInterfaces<IInternalImmersiveLayout,IImmersiveLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveLayoutSyncRegistration,IImmersiveShellComponent,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::QueryInterface(
                  (Microsoft::WRL::FtmBase *)a2,
                  &_GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
                  (void **)v27);
  }
  else if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener>>::QueryInterface )
  {
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener>>::QueryInterface(
                  (const struct _GUID *)this,
                  (int)a2,
                  (int)&_GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
                  (int *)v27);
  }
  else
  {
    Interface = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, CLayoutManager **))v25)(
                  QueryInterface,
                  a2,
                  &_GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
                  v27);
  }
  if ( Interface >= 0 )
  {
    v20 = this != 0 ? (struct IProfferService *)((unsigned int)this + 40) : 0;
    v6 = *(int (__stdcall **)(CLayoutManager *, IUnknown **, struct IProfferService *))(*(_DWORD *)v27[0] + 12);
    if ( (char *)v6 == (char *)CImmersiveShellComponent::PublishServices )
    {
      v7 = CImmersiveShellComponent::PublishServices(v27[0], &v21, v20);
    }
    else if ( v6 == CLayoutManager::PublishServices )
    {
      v7 = CLayoutManager::PublishServices(v27[0], (IUnknown **)&v21, v20);
    }
    else
    {
      v7 = ((int (__thiscall *)(int (__stdcall *)(CLayoutManager *, IUnknown **, struct IProfferService *), CLayoutManager *, struct IServiceProvider *, struct IProfferService *))v6)(
             v6,
             v27[0],
             &v21,
             v20);
    }
    v3 = (IUnknown *)v7;
  }
  v25 = 0;
  if ( (int)v3 >= 0 )
  {
    v3 = CGITRegistrationList::Register((RTL_SRWLOCK *)this + 21, a2, &v25);
    if ( (int)v3 >= 0 )
    {
      v9 = (_DWORD *)((char *)this + 108);
      v10 = *((_DWORD *)this + 28);
      if ( v10 != *((_DWORD *)this + 30) )
        goto LABEL_18;
      v3 = (IUnknown *)CTSimpleArray<CSwitchThumbnailDeviceManager::AnimationPVLInfo *,4294967294,CTPolicyCoTaskMem<CSwitchThumbnailDeviceManager::AnimationPVLInfo *>,CSimpleArrayStandardCompareHelper<CSwitchThumbnailDeviceManager::AnimationPVLInfo *>,CSimpleArrayStandardMergeHelper<CSwitchThumbnailDeviceManager::AnimationPVLInfo *>>::_EnsureCapacity(
                         (unsigned int)this + 108,
                         (unsigned int *)this,
                         (unsigned int *)a2,
                         v10 + 1,
                         v8);
      if ( (int)v3 >= 0 )
      {
        v9 = (_DWORD *)((char *)this + 108);
LABEL_18:
        v11 = (unsigned int *)(*v9 + 4 * v9[1]++);
        if ( v11 )
          *v11 = v25;
        v3 = 0;
        v26 = 0;
        LOBYTE(v28) = 2;
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v26);
        v12 = a2->QueryInterface;
        v24 = v12;
        if ( (char *)v12 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::ChainInterfaces<IRudeWindowManagerPriv,IRudeWindowManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::FtmBase>::QueryInterface )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::ChainInterfaces<IRudeWindowManagerPriv,IRudeWindowManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::FtmBase>::QueryInterface(
            (int)a2,
            &_GUID_0189de9d_b5f4_403e_9bed_7e85efbc7533,
            (void **)&v26);
        }
        else if ( (char *)v12 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ILauncherTipContextMenu,ILauncherTipContextMenuSettingChangeListener>::QueryInterface )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ILauncherTipContextMenu,ILauncherTipContextMenuSettingChangeListener>::QueryInterface(
            (char *)a2,
            &_GUID_0189de9d_b5f4_403e_9bed_7e85efbc7533,
            (char **)&v26);
        }
        else if ( (char *)v12 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,Microsoft::WRL::ChainInterfaces<IInternalImmersiveLayout,IImmersiveLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveLayoutSyncRegistration,IImmersiveShellComponent,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::QueryInterface )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,Microsoft::WRL::ChainInterfaces<IInternalImmersiveLayout,IImmersiveLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveLayoutSyncRegistration,IImmersiveShellComponent,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::QueryInterface(
            (Microsoft::WRL::FtmBase *)a2,
            &_GUID_0189de9d_b5f4_403e_9bed_7e85efbc7533,
            (void **)&v26);
        }
        else if ( (char *)v12 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener>>::QueryInterface )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener>>::QueryInterface(
            (const struct _GUID *)this,
            (int)a2,
            (int)&_GUID_0189de9d_b5f4_403e_9bed_7e85efbc7533,
            (int *)&v26);
        }
        else
        {
          ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, HRESULT (__cdecl **)(IUnknown *__hidden, const IID *, void **)))v24)(
            v12,
            a2,
            &_GUID_0189de9d_b5f4_403e_9bed_7e85efbc7533,
            &v26);
        }
        v14 = *((_DWORD *)this + 32);
        v15 = v26;
        v24 = v26;
        if ( v14 == *((_DWORD *)this + 34) )
        {
          v3 = (IUnknown *)CTSimpleArray<CSwitchThumbnailDeviceManager::AnimationPVLInfo *,4294967294,CTPolicyCoTaskMem<CSwitchThumbnailDeviceManager::AnimationPVLInfo *>,CSimpleArrayStandardCompareHelper<CSwitchThumbnailDeviceManager::AnimationPVLInfo *>,CSimpleArrayStandardMergeHelper<CSwitchThumbnailDeviceManager::AnimationPVLInfo *>>::_EnsureCapacity(
                             (unsigned int)this + 124,
                             (unsigned int *)this,
                             (unsigned int *)a2,
                             v14 + 1,
                             v13);
          if ( (int)v3 < 0 )
            goto LABEL_30;
          v15 = v24;
        }
        ++*((_DWORD *)this + 32);
        if ( *((_DWORD *)this + 31) + 4 * *((_DWORD *)this + 32) != 4 )
          *(_DWORD *)(*((_DWORD *)this + 31) + 4 * *((_DWORD *)this + 32) - 4) = v15;
LABEL_30:
        LOBYTE(v28) = 1;
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v26);
        if ( (int)v3 >= 0 )
          goto LABEL_31;
      }
    }
  }
  if ( v27[0] )
    (*(void (__thiscall **)(_DWORD, CLayoutManager *, char *))(*(_DWORD *)v27[0] + 28))(
      *(_DWORD *)(*(_DWORD *)v27[0] + 28),
      v27[0],
      this != 0 ? (char *)this + 40 : 0);
  v17 = v25;
  if ( v25 )
  {
    CGITRegistrationList::Unregister((RTL_SRWLOCK *)this + 21, v25);
    v18 = (_DWORD *)((char *)this + 108);
    if ( *((_DWORD *)this + 28) )
    {
      v19 = 0;
      while ( *(_DWORD *)(*v18 + 4 * v19) != v17 )
      {
        if ( ++v19 >= *((_DWORD *)this + 28) )
          goto LABEL_31;
      }
      CTSimpleArray<unsigned long,4294967294,CTPolicyCoTaskMem<unsigned long>,CSimpleArrayStandardCompareHelper<unsigned long>,CSimpleArrayStandardMergeHelper<unsigned long>>::RemoveAt(
        v18,
        v19);
    }
  }
LABEL_31:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(*(_DWORD *)(*((_DWORD *)this + 19) + 4));
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v27);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v23);
  return v3;
}
