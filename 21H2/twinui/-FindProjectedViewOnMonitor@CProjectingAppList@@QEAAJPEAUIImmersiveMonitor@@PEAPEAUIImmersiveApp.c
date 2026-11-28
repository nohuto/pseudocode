/*
 * XREFs of ?FindProjectedViewOnMonitor@CProjectingAppList@@QEAAJPEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z @ 0x1803459B8
 * Callers:
 *     ?DisplaySettingsChange@CProjectionManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180345470 (-DisplaySettingsChange@CProjectionManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPL.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??$FindEx@VCImmersiveAppFinderByMonitor@@@?$CTSimpleFixedArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveAppFinderByMonitor@@AEBV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@PEA_K_K@Z @ 0x180344304 (--$FindEx@VCImmersiveAppFinderByMonitor@@@-$CTSimpleFixedArray@V-$ComPtr@UIProjectionContext@@@W.c)
 */

__int64 __fastcall CProjectingAppList::FindProjectedViewOnMonitor(
        RTL_SRWLOCK *this,
        struct IImmersiveMonitor *a2,
        struct IImmersiveApplication **a3)
{
  RTL_SRWLOCK *v3; // rbx
  int v7; // edi
  __int64 v8; // r8
  __int64 v9; // rcx
  struct IImmersiveMonitor *v11; // [rsp+50h] [rbp+8h] BYREF
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF

  v3 = this + 4;
  AcquireSRWLockShared(this + 4);
  *a3 = 0LL;
  v7 = -2147319765;
  if ( this[1].Ptr )
  {
    v11 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v11);
    v7 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IProjectionContext>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::FindEx<CImmersiveAppFinderByMonitor>(
           this,
           (__int64)&v11,
           v8,
           &v12);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v11);
    if ( v7 >= 0 )
    {
      v11 = 0LL;
      v7 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IImmersiveMonitor **))this->Ptr + v12))(
             *((_QWORD *)this->Ptr + v12),
             &GUID_d0dbbfe2_3d27_4669_8d17_966787361ffb,
             &v11);
      if ( v7 >= 0 )
        v7 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, struct IImmersiveApplication **))(*(_QWORD *)v11 + 96LL))(
               v11,
               a3);
      v9 = (__int64)v11;
      if ( v11 )
      {
        v11 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
  }
  if ( v3 )
    ReleaseSRWLockShared(v3);
  return (unsigned int)v7;
}
