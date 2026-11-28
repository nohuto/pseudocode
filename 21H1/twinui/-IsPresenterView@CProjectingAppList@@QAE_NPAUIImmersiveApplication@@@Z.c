/*
 * XREFs of ?IsPresenterView@CProjectingAppList@@QAE_NPAUIImmersiveApplication@@@Z @ 0x1010561C
 * Callers:
 *     ?IsPresenterView@CProjectionManager@@UAGJPAUIImmersiveApplication@@PAH@Z @ 0x10105550 (-IsPresenterView@CProjectionManager@@UAGJPAUIImmersiveApplication@@PAH@Z.c)
 * Callees:
 *     ??0CImmersiveAppFinderByAppId@@QAE@PAUIImmersiveApplication@@@Z @ 0x1009CE3C (--0CImmersiveAppFinderByAppId@@QAE@PAUIImmersiveApplication@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??$TraceDbgMsg@AAY0DM@$$CBGAAPAUIImmersiveApplication@@AA_N@ProjectionManagerTelemetry@@SGXAAY0DM@$$CBGAAPAUIImmersiveApplication@@AA_N@Z @ 0x100CB481 (--$TraceDbgMsg@AAY0DM@$$CBGAAPAUIImmersiveApplication@@AA_N@ProjectionManagerTelemetry@@SGXAAY0D.c)
 *     ??$FindEx@VCImmersiveAppFinderByApplication@@@?$CTSimpleFixedArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QBEJABVCImmersiveAppFinderByApplication@@ABV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@PAII@Z @ 0x1033ECF8 (--$FindEx@VCImmersiveAppFinderByApplication@@@-$CTSimpleFixedArray@V-$ComPtr@UIProjectionContext.c)
 *     ?Compare@CImmersiveAppFinderByAppId@@QBEHABV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@0@Z @ 0x103401EF (-Compare@CImmersiveAppFinderByAppId@@QBEHABV-$ComPtr@UIProjectionContext@@@WRL@Microsoft@@0@Z.c)
 */

char __thiscall CProjectingAppList::IsPresenterView(RTL_SRWLOCK *this, struct IImmersiveApplication *a2)
{
  RTL_SRWLOCK *v3; // esi
  char v4; // bl
  int v6; // ecx
  bool v7; // bl
  CImmersiveAppFinderByAppId *v8; // eax
  unsigned int v9; // ecx
  _BYTE v10[12]; // [esp+Ch] [ebp-18h] BYREF
  CImmersiveAppFinderByAppId *v11; // [esp+18h] [ebp-Ch] BYREF
  struct IImmersiveApplication *v12; // [esp+1Ch] [ebp-8h] BYREF
  unsigned __int8 v13; // [esp+22h] [ebp-2h] BYREF
  char v14; // [esp+23h] [ebp-1h]

  v3 = this + 4;
  AcquireSRWLockShared(this + 4);
  v4 = 0;
  v13 = 0;
  if ( this[1].Ptr )
  {
    v12 = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v12);
    v7 = (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<IProjectionContext>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::FindEx<CImmersiveAppFinderByApplication>(
                &v12,
                v6,
                &v11,
                v6) < 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v12);
    if ( v7 )
    {
      v8 = CImmersiveAppFinderByAppId::CImmersiveAppFinderByAppId((CImmersiveAppFinderByAppId *)v10, a2);
      v4 = 0;
      v9 = 0;
      v11 = v8;
      v12 = 0;
      if ( this[1].Ptr )
      {
        while ( CImmersiveAppFinderByAppId::Compare((char *)this->Ptr + 4 * v9, v9) )
        {
          v9 = (unsigned int)v12 + 1;
          v12 = (struct IImmersiveApplication *)v9;
          if ( (PVOID)v9 >= this[1].Ptr )
            goto LABEL_9;
        }
        v14 = 1;
      }
      else
      {
LABEL_9:
        v14 = 0;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v10);
      if ( v14 )
      {
        v4 = 1;
        v13 = 1;
      }
    }
    else
    {
      v4 = 0;
    }
  }
  ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[60],IImmersiveApplication * &,bool &>(
    L"CProjectingAppList::IsPresenterView(0x%p) fPresenterView=%d",
    &a2,
    &v13);
  if ( v3 )
    ReleaseSRWLockShared(v3);
  return v4;
}
