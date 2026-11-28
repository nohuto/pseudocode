/*
 * XREFs of ?IsProjectedView@CProjectingAppList@@QAE_NPAUIImmersiveApplication@@@Z @ 0x1009CD4F
 * Callers:
 *     ?HandleClosingProjectionApp@CProjectionManager@@UAGJPAUIImmersiveApplication@@PAW4CLOSE_PROJECTION_RESULT@@@Z @ 0x1009C790 (-HandleClosingProjectionApp@CProjectionManager@@UAGJPAUIImmersiveApplication@@PAW4CLOSE_PROJECTI.c)
 *     ?ApplicationChanged@CProjectionManager@@UAGJPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PAUHWND__@@@Z @ 0x100AB350 (-ApplicationChanged@CProjectionManager@@UAGJPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PAUHWND.c)
 *     ?IsProjectedView@CProjectionManager@@UAGJPAUIImmersiveApplication@@PAH@Z @ 0x10340D30 (-IsProjectedView@CProjectionManager@@UAGJPAUIImmersiveApplication@@PAH@Z.c)
 *     ?OnAppRemovedFromSwitchers@CProjectionManager@@UAGJPAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x10341010 (-OnAppRemovedFromSwitchers@CProjectionManager@@UAGJPAUIImmersiveApplication@@W4SWITCHER_REMOVAL_.c)
 *     ?ShouldRevertScreenMode@CProjectingAppList@@QAE_NPAUIImmersiveApplication@@@Z @ 0x10341370 (-ShouldRevertScreenMode@CProjectingAppList@@QAE_NPAUIImmersiveApplication@@@Z.c)
 *     ?_ValidateWindowsForProjectionTask@CProjectionManager@@AAEJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1PAPAUIImmersiveApplication@@2PAW4GlomFlags@1@3@Z @ 0x10344C39 (-_ValidateWindowsForProjectionTask@CProjectionManager@@AAEJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1P.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$TraceDbgMsg@AAY0DM@$$CBGAAPAUIImmersiveApplication@@AA_N@ProjectionManagerTelemetry@@SGXAAY0DM@$$CBGAAPAUIImmersiveApplication@@AA_N@Z @ 0x100CB481 (--$TraceDbgMsg@AAY0DM@$$CBGAAPAUIImmersiveApplication@@AA_N@ProjectionManagerTelemetry@@SGXAAY0D.c)
 *     ??$FindEx@VCImmersiveAppFinderByApplication@@@?$CTSimpleFixedArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QBEJABVCImmersiveAppFinderByApplication@@ABV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@PAII@Z @ 0x1033ECF8 (--$FindEx@VCImmersiveAppFinderByApplication@@@-$CTSimpleFixedArray@V-$ComPtr@UIProjectionContext.c)
 */

char __thiscall CProjectingAppList::IsProjectedView(RTL_SRWLOCK *this, struct IImmersiveApplication *a2)
{
  RTL_SRWLOCK *v3; // esi
  char v4; // bl
  int v6; // ecx
  bool v7; // bl
  _BYTE v8[4]; // [esp+Ch] [ebp-Ch] BYREF
  struct IImmersiveApplication *v9; // [esp+10h] [ebp-8h] BYREF
  int var1; // [esp+17h] [ebp-1h] BYREF

  v3 = this + 4;
  AcquireSRWLockShared(this + 4);
  v4 = 0;
  LOBYTE(var1) = 0;
  if ( this[1].Ptr )
  {
    v9 = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v9);
    v7 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IProjectionContext>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::FindEx<CImmersiveAppFinderByApplication>(
           &v9,
           v6,
           v8,
           v6) >= 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
    v9 = 0;
    if ( v7 )
    {
      LOBYTE(var1) = 1;
      v4 = 1;
    }
    else
    {
      v4 = (char)v9;
    }
  }
  ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[60],IImmersiveApplication * &,bool &>(
    L"CProjectingAppList::IsProjectedView(0x%p) fProjectedView=%d",
    (int)&var1);
  if ( v3 )
    ReleaseSRWLockShared(v3);
  return v4;
}
