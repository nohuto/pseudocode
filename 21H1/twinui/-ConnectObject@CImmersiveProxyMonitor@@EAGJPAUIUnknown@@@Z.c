/*
 * XREFs of ?ConnectObject@CImmersiveProxyMonitor@@EAGJPAUIUnknown@@@Z @ 0x10101E20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Unregister@CGITRegistrationList@@QAEJK@Z @ 0x100A87B5 (-Unregister@CGITRegistrationList@@QAEJK@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@V?$CSimpleArrayStandardCompareHelper@PAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@V?$CSimpleArrayStandardMergeHelper@PAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@@@QAEJII@Z @ 0x100AB5EC (-_EnsureCapacity@-$CTSimpleArray@PAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@$0PPPPPPPO@V.c)
 *     ?Register@CGITRegistrationList@@QAEJPAUIUnknown@@PAK@Z @ 0x100BDE90 (-Register@CGITRegistrationList@@QAEJPAUIUnknown@@PAK@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$ChainInterfaces@UIImmersiveBackstackManagerPriv@@UIImmersiveBackstackManager@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveBackstackSettings@@UIImmersiveApplicationNotification@@UIAppSwitcherNotification@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100C2100 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100C2100.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@UIServiceProvider@@U?$ChainInterfaces@UIInternalImmersiveLayout@@UIImmersiveLayout@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveLayoutSyncRegistration@@UIImmersiveShellComponent@@U?$ChainInterfaces@UIImmersiveMonitorNotificationSync@@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100FA780 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100FA780.c)
 *     ?PublishServices@CLayoutManager@@UAGJPAUIServiceProvider@@PAUIProfferService@@@Z @ 0x10100310 (-PublishServices@CLayoutManager@@UAGJPAUIServiceProvider@@PAUIProfferService@@@Z.c)
 *     ?PublishServices@CImmersiveShellComponent@@UAGJPAUIServiceProvider@@PAUIProfferService@@@Z @ 0x101008C0 (-PublishServices@CImmersiveShellComponent@@UAGJPAUIServiceProvider@@PAUIProfferService@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 */

IUnknown *__stdcall CImmersiveProxyMonitor::ConnectObject(RTL_SRWLOCK *this, struct IUnknown *a2)
{
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // ebx
  int Interface; // eax
  int (__stdcall *v4)(CImmersiveShellComponent *, struct IServiceProvider *, struct IProfferService *); // ecx
  int v5; // eax
  IUnknown *v6; // ebx
  int v7; // ecx
  RTL_SRWLOCK *v8; // edx
  PVOID Ptr; // eax
  unsigned int *v10; // ecx
  unsigned int v11; // eax
  HRESULT (__cdecl *v12)(IUnknown *__hidden, const IID *, void **); // ebx
  int v13; // ecx
  PVOID v14; // eax
  unsigned int v15; // edx
  struct IServiceProvider *v17; // [esp-8h] [ebp-30h]
  struct IProfferService *v18; // [esp-4h] [ebp-2Ch]
  unsigned int v19; // [esp+10h] [ebp-18h]
  unsigned int v20; // [esp+14h] [ebp-14h] BYREF
  CLayoutManager *v21[3]; // [esp+18h] [ebp-10h] BYREF
  int v22; // [esp+24h] [ebp-4h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(0);
  v21[0] = 0;
  v22 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v21);
  QueryInterface = a2->QueryInterface;
  if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,Microsoft::WRL::ChainInterfaces<IInternalImmersiveLayout,IImmersiveLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveLayoutSyncRegistration,IImmersiveShellComponent,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::QueryInterface )
  {
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,Microsoft::WRL::ChainInterfaces<IInternalImmersiveLayout,IImmersiveLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveLayoutSyncRegistration,IImmersiveShellComponent,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::QueryInterface(
                  (Microsoft::WRL::FtmBase *)a2,
                  &_GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
                  (void **)v21);
  }
  else if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,Microsoft::WRL::ChainInterfaces<IImmersiveBackstackManagerPriv,IImmersiveBackstackManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveBackstackSettings,IImmersiveApplicationNotification,IAppSwitcherNotification>::QueryInterface )
  {
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,Microsoft::WRL::ChainInterfaces<IImmersiveBackstackManagerPriv,IImmersiveBackstackManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveBackstackSettings,IImmersiveApplicationNotification,IAppSwitcherNotification>::QueryInterface(
                  (int)a2,
                  (int)&_GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
                  v21);
  }
  else
  {
    Interface = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, CLayoutManager **))QueryInterface)(
                  QueryInterface,
                  a2,
                  &_GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
                  v21);
  }
  if ( Interface < 0
    || ((v18 = this != (RTL_SRWLOCK *)36 ? (struct IProfferService *)&this[1] : 0,
         v17 = this != (RTL_SRWLOCK *)36 ? (struct IServiceProvider *)&this[7] : 0,
         v4 = *(int (__stdcall **)(CImmersiveShellComponent *, struct IServiceProvider *, struct IProfferService *))(*(_DWORD *)v21[0] + 12),
         v20 = (unsigned int)v4,
         v4 == CImmersiveShellComponent::PublishServices)
      ? (v5 = CImmersiveShellComponent::PublishServices(v21[0], v17, v18))
      : (char *)v4 != (char *)CLayoutManager::PublishServices
      ? (v5 = ((int (__stdcall *)(CLayoutManager *, struct IServiceProvider *, struct IProfferService *))v20)(
                v21[0],
                v17,
                v18))
      : (v5 = CLayoutManager::PublishServices(v21[0], (IUnknown **)v17, v18)),
        v6 = (IUnknown *)v5,
        v5 >= 0) )
  {
    AcquireSRWLockExclusive(&SRWLock);
    v6 = CGITRegistrationList::Register(this + 12, a2, &v20);
    if ( (int)v6 < 0 )
      goto LABEL_30;
    v8 = this + 18;
    v6 = 0;
    Ptr = this[19].Ptr;
    if ( Ptr == this[21].Ptr )
    {
      v6 = (IUnknown *)CTSimpleArray<CSwitchThumbnailDeviceManager::AnimationPVLInfo *,4294967294,CTPolicyCoTaskMem<CSwitchThumbnailDeviceManager::AnimationPVLInfo *>,CSimpleArrayStandardCompareHelper<CSwitchThumbnailDeviceManager::AnimationPVLInfo *>,CSimpleArrayStandardMergeHelper<CSwitchThumbnailDeviceManager::AnimationPVLInfo *>>::_EnsureCapacity(
                         (unsigned int)&this[18],
                         0,
                         (unsigned int *)a2,
                         (unsigned int)Ptr + 1,
                         v7);
      if ( (int)v6 < 0 )
      {
        v11 = v20;
        goto LABEL_19;
      }
      v8 = this + 18;
    }
    v10 = (unsigned int *)((char *)v8->Ptr + 4 * (int)v8[1].Ptr++);
    v11 = v20;
    if ( v10 )
      *v10 = v20;
LABEL_19:
    if ( (int)v6 < 0 )
    {
      CGITRegistrationList::Unregister(this + 12, v11);
LABEL_30:
      ReleaseSRWLockExclusive(&SRWLock);
      if ( (int)v6 >= 0 )
        goto LABEL_31;
      goto LABEL_39;
    }
    v20 = 0;
    LOBYTE(v22) = 1;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v20);
    v12 = a2->QueryInterface;
    if ( (char *)v12 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,Microsoft::WRL::ChainInterfaces<IInternalImmersiveLayout,IImmersiveLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveLayoutSyncRegistration,IImmersiveShellComponent,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::QueryInterface )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,Microsoft::WRL::ChainInterfaces<IInternalImmersiveLayout,IImmersiveLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveLayoutSyncRegistration,IImmersiveShellComponent,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::QueryInterface(
        (Microsoft::WRL::FtmBase *)a2,
        &_GUID_0189de9d_b5f4_403e_9bed_7e85efbc7533,
        (void **)&v20);
    }
    else if ( (char *)v12 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,Microsoft::WRL::ChainInterfaces<IImmersiveBackstackManagerPriv,IImmersiveBackstackManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveBackstackSettings,IImmersiveApplicationNotification,IAppSwitcherNotification>::QueryInterface )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,Microsoft::WRL::ChainInterfaces<IImmersiveBackstackManagerPriv,IImmersiveBackstackManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveBackstackSettings,IImmersiveApplicationNotification,IAppSwitcherNotification>::QueryInterface(
        (int)a2,
        (int)&_GUID_0189de9d_b5f4_403e_9bed_7e85efbc7533,
        &v20);
    }
    else
    {
      ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, unsigned int *))v12)(
        v12,
        a2,
        &_GUID_0189de9d_b5f4_403e_9bed_7e85efbc7533,
        &v20);
    }
    v14 = this[23].Ptr;
    v6 = 0;
    v15 = v20;
    v19 = v20;
    if ( v14 == this[25].Ptr )
    {
      v6 = (IUnknown *)CTSimpleArray<CSwitchThumbnailDeviceManager::AnimationPVLInfo *,4294967294,CTPolicyCoTaskMem<CSwitchThumbnailDeviceManager::AnimationPVLInfo *>,CSimpleArrayStandardCompareHelper<CSwitchThumbnailDeviceManager::AnimationPVLInfo *>,CSimpleArrayStandardMergeHelper<CSwitchThumbnailDeviceManager::AnimationPVLInfo *>>::_EnsureCapacity(
                         (unsigned int)&this[22],
                         0,
                         (unsigned int *)a2,
                         (unsigned int)v14 + 1,
                         v13);
      if ( (int)v6 < 0 )
      {
LABEL_29:
        LOBYTE(v22) = 0;
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v20);
        goto LABEL_30;
      }
      v15 = v19;
    }
    if ( (char *)this[22].Ptr + 4 * (int)++this[23].Ptr != (PVOID)4 )
      *((_DWORD *)this[22].Ptr + (int)this[23].Ptr - 1) = v15;
    goto LABEL_29;
  }
LABEL_39:
  if ( v21[0] )
    (*(void (__thiscall **)(_DWORD, CLayoutManager *, char *))(*(_DWORD *)v21[0] + 28))(
      *(_DWORD *)(*(_DWORD *)v21[0] + 28),
      v21[0],
      this != (RTL_SRWLOCK *)36 ? (char *)&this[1] : 0);
LABEL_31:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(0);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v21);
  return v6;
}
