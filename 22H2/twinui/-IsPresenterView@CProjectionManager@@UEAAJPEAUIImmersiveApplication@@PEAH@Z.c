/*
 * XREFs of ?IsPresenterView@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAH@Z @ 0x18003F0C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$FindEx@VCImmersiveAppFinderByAppId@@@?$CTSimpleFixedArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveAppFinderByAppId@@AEBV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@PEA_K_K@Z @ 0x18000F9E4 (--$FindEx@VCImmersiveAppFinderByAppId@@@-$CTSimpleFixedArray@V-$ComPtr@UIProjectionContext@@@WRL.c)
 *     ??0CImmersiveAppFinderByAppId@@QEAA@PEAUIImmersiveApplication@@@Z @ 0x18000FA38 (--0CImmersiveAppFinderByAppId@@QEAA@PEAUIImmersiveApplication@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$TraceDbgMsg@AEAY0DM@$$CBGAEAPEAUIImmersiveApplication@@AEA_N@ProjectionManagerTelemetry@@SAXAEAY0DM@$$CBGAEAPEAUIImmersiveApplication@@AEA_N@Z @ 0x18003EABC (--$TraceDbgMsg@AEAY0DM@$$CBGAEAPEAUIImmersiveApplication@@AEA_N@ProjectionManagerTelemetry@@SAXA.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B1F0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x1800905B4 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$FindEx@VCImmersiveAppFinderByApplication@@@?$CTSimpleFixedArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveAppFinderByApplication@@AEBV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@PEA_K_K@Z @ 0x180342024 (--$FindEx@VCImmersiveAppFinderByApplication@@@-$CTSimpleFixedArray@V-$ComPtr@UIProjectionContext.c)
 */

__int64 __fastcall CProjectionManager::IsPresenterView(RTL_SRWLOCK *this, struct IImmersiveApplication *a2, int *a3)
{
  __int64 *v3; // r15
  RTL_SRWLOCK *v4; // rbx
  int v7; // esi
  bool v8; // r14
  __int64 result; // rax
  __int64 v10; // r8
  bool v11; // di
  CImmersiveAppFinderByAppId *v12; // rax
  __int64 v13; // r8
  bool v14; // di
  _BYTE v15[40]; // [rsp+30h] [rbp-28h] BYREF
  bool v16; // [rsp+A0h] [rbp+48h] BYREF
  struct IImmersiveApplication *v17; // [rsp+A8h] [rbp+50h] BYREF
  __int64 v18; // [rsp+B0h] [rbp+58h] BYREF
  struct IImmersiveApplication *v19; // [rsp+B8h] [rbp+60h] BYREF

  v3 = (__int64 *)&this[8];
  v19 = a2;
  v4 = this + 12;
  AcquireSRWLockShared(this + 12);
  v7 = 0;
  v8 = 0;
  v16 = 0;
  if ( v3[1] )
  {
    v17 = a2;
    Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef(&v17);
    v11 = (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<IProjectionContext>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::FindEx<CImmersiveAppFinderByApplication>(
                 v3,
                 &v17,
                 v10,
                 &v18) < 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v17);
    if ( v11 )
    {
      v12 = CImmersiveAppFinderByAppId::CImmersiveAppFinderByAppId((CImmersiveAppFinderByAppId *)v15, a2);
      v14 = (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<IProjectionContext>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::FindEx<CImmersiveAppFinderByAppId>(
                   v3,
                   v12,
                   v13,
                   &v18) >= 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v15);
      v8 = v14;
      v16 = v14;
    }
  }
  ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[60],IImmersiveApplication * &,bool &>(
    L"CProjectingAppList::IsPresenterView(0x%p) fPresenterView=%d",
    &v19,
    (unsigned __int8 *)&v16);
  if ( v4 )
    ReleaseSRWLockShared(v4);
  LOBYTE(v7) = v8;
  result = 0LL;
  *a3 = v7;
  return result;
}
