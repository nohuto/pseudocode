/*
 * XREFs of ?PerformDelayedInitialization@CProjectionManager@@UEAAJXZ @ 0x180093E80
 * Callers:
 *     <none>
 * Callees:
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18000F784 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x18003EB14 (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x18003EB38 (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     ?_s_NotifySecondScreenAvailability@CProjectionManager@@CAXH@Z @ 0x180093F48 (-_s_NotifySecondScreenAvailability@CProjectionManager@@CAXH@Z.c)
 *     ?_ComputeScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ @ 0x180093F90 (-_ComputeScreenMode@CProjectionManager@@AEAA-AW4ScreenMode@1@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8828 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800DBADC (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ??0CProjectionContext@@QEAA@XZ @ 0x180342B18 (--0CProjectionContext@@QEAA@XZ.c)
 *     ?Add@CProjectingAppList@@QEAAJPEAUIProjectionContext@@@Z @ 0x180343074 (-Add@CProjectingAppList@@QEAAJPEAUIProjectionContext@@@Z.c)
 *     ?_GetPresentedWindowInGlom@CProjectionManager@@CAPEAUHWND__@@PEAUIImmersiveApplication@@@Z @ 0x180347AE4 (-_GetPresentedWindowInGlom@CProjectionManager@@CAPEAUHWND__@@PEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CProjectionManager::PerformDelayedInitialization(CProjectionManager *this)
{
  RTL_SRWLOCK *v2; // rbx
  int v3; // edi
  __int64 v4; // rbx
  unsigned int i; // esi
  __int64 v7; // rbx
  CProjectionContext *v8; // rax
  CProjectionContext *v9; // rdi
  int v10; // ebx
  HWND PresentedWindowInGlom; // rbx
  __int64 v12; // rcx
  __int64 v13; // rcx
  ProjectionManagerTelemetry *v14; // rax
  struct IProjectionContext *v15; // rcx
  __int64 v16; // [rsp+30h] [rbp-10h] BYREF
  CProjectionContext *v17; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v18; // [rsp+70h] [rbp+30h] BYREF
  char v19; // [rsp+78h] [rbp+38h] BYREF
  struct IImmersiveApplication *v20; // [rsp+80h] [rbp+40h] BYREF
  struct IProjectionContext *v21; // [rsp+88h] [rbp+48h] BYREF

  v2 = (RTL_SRWLOCK *)((char *)this + 184);
  v3 = CProjectionManager::_ComputeScreenMode((char *)this - 72);
  AcquireSRWLockExclusive(v2);
  *((_DWORD *)this + 44) = v3;
  if ( this != (CProjectionManager *)-184LL )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 23);
  CProjectionManager::_s_NotifySecondScreenAvailability(v3 != 1);
  v16 = 0LL;
  v4 = *((_QWORD *)this + 27);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 24LL))(v4, &v16) >= 0
    && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v16 + 24LL))(v16, &v18) >= 0 )
  {
    for ( i = 0; i < v18; ++i )
    {
      v20 = 0LL;
      v7 = v16;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v20);
      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, struct IImmersiveApplication **))(*(_QWORD *)v7 + 32LL))(
             v7,
             i,
             &GUID_8b14e88b_5663_4caf_b196_c31479262831,
             &v20) >= 0
        && (*(int (__fastcall **)(struct IImmersiveApplication *, char *))(*(_QWORD *)v20 + 256LL))(v20, &v19) >= 0
        && (v19 & 2) != 0 )
      {
        v21 = 0LL;
        v8 = (CProjectionContext *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
        v17 = v8;
        if ( v8 )
        {
          v9 = CProjectionContext::CProjectionContext(v8);
          v10 = (**(__int64 (__fastcall ***)(CProjectionContext *, GUID *, struct IProjectionContext **))v9)(
                  v9,
                  &GUID_d0dbbfe2_3d27_4669_8d17_966787361ffb,
                  &v21);
          (*(void (__fastcall **)(CProjectionContext *))(*(_QWORD *)v9 + 16LL))(v9);
          if ( v10 >= 0 )
          {
            (*(void (__fastcall **)(struct IProjectionContext *, struct IImmersiveApplication *))(*(_QWORD *)v21 + 88LL))(
              v21,
              v20);
            if ( (int)CProjectingAppList::Add((CProjectionManager *)((char *)this + 128), v21) >= 0 )
            {
              PresentedWindowInGlom = CProjectionManager::_GetPresentedWindowInGlom(v20);
              if ( ProjectionManagerTelemetry::IsEnabled(v12) )
              {
                v14 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                                      v13,
                                                      _lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
                ProjectionManagerTelemetry::TraceDbgMsg_(
                  v14,
                  L"Recovered a projected window 0x%p",
                  PresentedWindowInGlom);
              }
            }
          }
        }
        else
        {
          Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v17);
        }
        v15 = v21;
        if ( v21 )
        {
          v21 = 0LL;
          (*(void (__fastcall **)(struct IProjectionContext *))(*(_QWORD *)v15 + 16LL))(v15);
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v20);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  return 0LL;
}
