/*
 * XREFs of ??0GamingOverlayExperienceManager@@QAE@XZ @ 0x100FC1FB
 * Callers:
 *     ??$MakeAndInitialize@VGamingOverlayExperienceManager@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVGamingOverlayExperienceManager@@@Z @ 0x10116AD9 (--$MakeAndInitialize@VGamingOverlayExperienceManager@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVGami.c)
 * Callees:
 *     ?_Init@?$_Hash@V?$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@IAEXI@Z @ 0x100A7D22 (-_Init@-$_Hash@V-$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V-$_Uhash_.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@VCImmersiveShellComponentWithGITSite@@UIImmersiveLayoutChanges@@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x1011F450 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@VCImmersiveShellComponentW_ea_1011F450.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@2@@std@@@std@@QAEPAU?$_List_node@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@PAX@2@PAU32@0@Z @ 0x101234E0 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CB_KUTargetWindowContext@GamingOverla.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_Store_seq_cst_8@std@@YGXPC_K_K@Z @ 0x10153DD0 (-_Store_seq_cst_8@std@@YGXPC_K_K@Z.c)
 */

GamingOverlayExperienceManager *__thiscall GamingOverlayExperienceManager::GamingOverlayExperienceManager(
        GamingOverlayExperienceManager *this)
{
  GamingOverlayExperienceManager *result; // eax
  unsigned __int64 v3; // [esp-4h] [ebp-2Ch]
  unsigned __int64 v4; // [esp-4h] [ebp-2Ch]

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>();
  *(_DWORD *)this = &GamingOverlayExperienceManager::`vftable';
  *((_DWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IWeakReferenceSource,IImmersiveLayoutChanges,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 6) = &GamingOverlayExperienceManager::`vftable'{for `IImmersiveShellComponent'};
  *((_DWORD *)this + 7) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_DWORD *)this + 14) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,IImmersiveLayoutChanges,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IWeakReferenceSource,IImmersiveLayoutChanges,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 15) = &GamingOverlayExperienceManager::`vftable'{for `IImmersiveLayoutChanges'};
  *((_DWORD *)this + 16) = &GamingOverlayExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>'};
  *((_DWORD *)this + 17) = &GamingOverlayExperienceManager::`vftable'{for `IPrivilegedOperationsConsumer'};
  *((_DWORD *)this + 18) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 25) = 0;
  *((_DWORD *)this + 26) = 0;
  *((_DWORD *)this + 27) = 0;
  *((_DWORD *)this + 28) = 0;
  *((_DWORD *)this + 29) = 0;
  *((_DWORD *)this + 30) = 0;
  *((_DWORD *)this + 31) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 144), 0, 0);
  *((_DWORD *)this + 42) = 0;
  *((_DWORD *)this + 43) = 0;
  InitializeSRWLock((PSRWLOCK)this + 44);
  InitializeSRWLock((PSRWLOCK)this + 45);
  *((_DWORD *)this + 46) = 0;
  *((_DWORD *)this + 47) = 0;
  *((_DWORD *)this + 48) = 0;
  *((_DWORD *)this + 47) = std::_List_alloc<0,std::_List_base_types<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>>::_Buynode0(
                             0,
                             0);
  *((_DWORD *)this + 49) = 0;
  *((_DWORD *)this + 50) = 0;
  *((_DWORD *)this + 51) = 0;
  *((float *)this + 54) = 1.0;
  std::_Hash<std::_Umap_traits<unsigned __int64,GamingOverlayExperienceManager::TargetWindowContext,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>,0>>::_Init(
    (int *)this + 47,
    8);
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 220), 0, 0);
  *((_DWORD *)this + 61) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 248), 0, 0);
  *((_DWORD *)this + 68) = 0;
  InitializeSRWLock((PSRWLOCK)this + 69);
  InitializeSRWLock((PSRWLOCK)this + 70);
  *((_DWORD *)this + 71) = 0;
  *((_DWORD *)this + 72) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 292), 0, 0);
  *((_DWORD *)this + 79) = 0;
  InitializeSRWLock((PSRWLOCK)this + 80);
  InitializeSRWLock((PSRWLOCK)this + 81);
  *((_DWORD *)this + 82) = 0;
  *((_DWORD *)this + 83) = 0;
  *((_BYTE *)this + 336) = 0;
  _InterlockedExchange((volatile __int32 *)this + 85, 0);
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 344), 0, 0);
  *((_DWORD *)this + 92) = 0;
  *((_DWORD *)this + 93) = 0;
  *((_DWORD *)this + 94) = 0;
  *((_DWORD *)this + 95) = 0;
  *((_DWORD *)this + 96) = 0;
  *((_DWORD *)this + 97) = 0;
  *((_DWORD *)this + 98) = 0;
  LODWORD(v3) = 0;
  *((_DWORD *)this + 99) = 0;
  std::_Store_seq_cst_8(0, v3);
  LODWORD(v4) = 0;
  std::_Store_seq_cst_8(0, v4);
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)this + 13, 0, 0);
  *((_DWORD *)this + 110) = 0;
  *((_DWORD *)this + 111) = 0;
  *((_DWORD *)this + 112) = 0;
  *((double *)this + 57) = 0.0;
  *((double *)this + 58) = 0.0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 472), 0, 0);
  *((_DWORD *)this + 124) = 0;
  *((_DWORD *)this + 125) = 0;
  *((_DWORD *)this + 126) = 0;
  *((double *)this + 64) = 0.0;
  *((double *)this + 65) = 0.0;
  *((_BYTE *)this + 528) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 532), 0, 0);
  *((_DWORD *)this + 139) = 0;
  *((_DWORD *)this + 140) = 0;
  *((_DWORD *)this + 141) = 0;
  *((_DWORD *)this + 142) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 572), 0, 0);
  *((_DWORD *)this + 149) = 0;
  InitializeSRWLock((PSRWLOCK)this + 150);
  InitializeSRWLock((PSRWLOCK)this + 151);
  *((_DWORD *)this + 152) = 0;
  *((_DWORD *)this + 153) = 0;
  *((_DWORD *)this + 154) = 0;
  *((_DWORD *)this + 155) = -1;
  *((_DWORD *)this + 160) = 0;
  *((_DWORD *)this + 161) = 0;
  *((_DWORD *)this + 162) = 0;
  *((_DWORD *)this + 163) = 0;
  *((_DWORD *)this + 164) = 0;
  InitializeSRWLock((PSRWLOCK)this + 165);
  InitializeSRWLock((PSRWLOCK)this + 166);
  *((_WORD *)this + 334) = 256;
  *((_DWORD *)this + 168) = SHTaskPoolGetUniqueContext();
  result = this;
  *((_BYTE *)this + 676) = 0;
  return result;
}
