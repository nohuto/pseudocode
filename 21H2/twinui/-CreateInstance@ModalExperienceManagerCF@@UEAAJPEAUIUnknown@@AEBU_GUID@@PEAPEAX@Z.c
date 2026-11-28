/*
 * XREFs of ?CreateInstance@ModalExperienceManagerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800616C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x18004B290 (InlineIsEqualGUID.c)
 *     ?RuntimeClassInitialize@ModalWindowExperienceManager@@QEAAJPEBGAEBU_GUID@@@Z @ 0x18006189C (-RuntimeClassInitialize@ModalWindowExperienceManager@@QEAAJPEBGAEBU_GUID@@@Z.c)
 *     ??0ModalWindowExperienceManager@@QEAA@XZ @ 0x180061EF0 (--0ModalWindowExperienceManager@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180083400 (-InternalRelease@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8B08 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800DDC4C (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18012FC98 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$ImplementsMarker@VCImmersiveShellComponentWithGITSite@@@Details@23@UIWeakReferenceSource@@UIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@UIPrivilegedOperationsConsumer@@UIApplicationFrameEventHandler@@UIImmersiveLayoutChanges@@UIImmersiveSessionIdleNotification@@UIDesktopModalExperiencePreparation@ModalExperienceHelpers@9Windows@@UIDependentExperienceHandler@ModalExperienceHelpers@9Windows@@UIHolographicViewTransitionNotification@@UIImmersiveShellHookNotification@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802B4D18 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00U-$Impleme_ea_1802B4D18.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ModalExperienceManagerCF::CreateInstance(
        ModalExperienceManagerCF *this,
        struct IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  ModalWindowExperienceManager *v7; // rax
  int CanCastTo; // ebx
  volatile signed __int64 *v9; // rdi
  signed __int64 v10; // rax
  signed __int64 v11; // rtt
  __int64 v12; // rdx
  const GUID *v13; // rcx
  const GUID *v14; // rdx
  const GUID *v15; // rcx
  volatile signed __int64 *v16; // rcx
  _QWORD v17[4]; // [rsp+20h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  volatile signed __int64 *v19; // [rsp+68h] [rbp+28h] BYREF
  ModalWindowExperienceManager *v20; // [rsp+78h] [rbp+38h] BYREF

  v17[1] = -2LL;
  *a4 = 0LL;
  if ( a2 )
    return 2147746064LL;
  v19 = 0LL;
  Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(&v19);
  v19 = 0LL;
  v7 = (ModalWindowExperienceManager *)operator new(0x208uLL, (const struct std::nothrow_t *)&std::nothrow);
  v20 = v7;
  v17[0] = v7;
  if ( !v7 )
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v20);
    CanCastTo = -2147024882;
LABEL_16:
    v12 = 3300LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)CanCastTo);
    goto LABEL_27;
  }
  v17[2] = v7;
  v9 = (volatile signed __int64 *)ModalWindowExperienceManager::ModalWindowExperienceManager(v7);
  v17[0] = v9;
  v20 = 0LL;
  CanCastTo = ModalWindowExperienceManager::RuntimeClassInitialize(
                (ModalWindowExperienceManager *)v9,
                L"Windows.Internal.ShellExperience.ModalWindow.Desktop",
                &GUID_faacf24c_7de0_4ea3_9d2a_0dcc7475e219);
  if ( CanCastTo >= 0 )
  {
    if ( v9 )
    {
      v10 = *((_QWORD *)v9 + 29);
      while ( v10 >= 0 )
      {
        if ( (_DWORD)v10 != 0x7FFFFFFF )
        {
          v11 = v10;
          v10 = _InterlockedCompareExchange64(v9 + 29, v10 + 1, v10);
          if ( v11 != v10 )
            continue;
        }
        goto LABEL_14;
      }
      Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v10 + 16));
    }
LABEL_14:
    v19 = v9;
    Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(v17);
    CanCastTo = 0;
  }
  else
  {
    Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(v17);
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v20);
  }
  if ( CanCastTo < 0 )
    goto LABEL_16;
  *a4 = 0LL;
  if ( InlineIsEqualGUID(a3, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v13, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    v16 = v19;
    *a4 = (void *)v19;
    (*(void (__fastcall **)(volatile signed __int64 *))(*v16 + 8))(v16);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v15, v14) )
    {
      *a4 = (void *)v19;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IWeakReferenceSource,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,Windows::Shell::ModalExperienceHelpers::IDependentExperienceHandler,IHolographicViewTransitionNotification,IImmersiveShellHookNotification,Microsoft::WRL::FtmBase>::CanCastTo(
                    v19 + 1,
                    a3,
                    a4);
      if ( CanCastTo < 0 )
        goto LABEL_24;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 8LL))(*a4);
  }
LABEL_24:
  if ( CanCastTo < 0 )
  {
    v12 = 3301LL;
    goto LABEL_26;
  }
LABEL_27:
  Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(&v19);
  return (unsigned int)CanCastTo;
}
