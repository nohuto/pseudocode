/*
 * XREFs of ??$_MakeAndInitializeOnSTAThread@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_15ae708faac638a1f054df0319909552_@@@ComTaskPool@Internal@Windows@@CGJW4TaskOptions@12@KPAPAUIActivatedEventArgs@Activation@ApplicationModel@2@ABV_lambda_15ae708faac638a1f054df0319909552_@@@Z @ 0x101A5698
 * Callers:
 *     _anonymous_namespace_::CastCallTelephone @ 0x101A5E30 (_anonymous_namespace_--CastCallTelephone.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z @ 0x100A89F1 (-InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z.c)
 *     ??$QueueTask@V_lambda_ecf7d4bb2dbd04c1d61e7d5e576b0649_@@@ComTaskPool@Internal@Windows@@SGJW4TaskApartment@12@W4TaskOptions@12@K$$QAV_lambda_ecf7d4bb2dbd04c1d61e7d5e576b0649_@@@Z @ 0x101A51B5 (--$QueueTask@V_lambda_ecf7d4bb2dbd04c1d61e7d5e576b0649_@@@ComTaskPool@Internal@Windows@@SGJW4Tas.c)
 */

int __stdcall Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,_lambda_15ae708faac638a1f054df0319909552_>(
        void **a1,
        int a2)
{
  int v2; // ecx
  int v3; // esi
  int v5; // [esp-4h] [ebp-28h]
  _DWORD v6[3]; // [esp+8h] [ebp-1Ch] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [esp+14h] [ebp-10h] BYREF
  int v8; // [esp+18h] [ebp-Ch] BYREF
  APTTYPE pAptType; // [esp+1Ch] [ebp-8h] BYREF
  int v10; // [esp+20h] [ebp-4h] BYREF

  *a1 = 0;
  if ( CoGetApartmentType(&pAptType, &pAptQualifier) < 0 || pAptType && pAptType != APTTYPE_MAINSTA )
    v5 = 33;
  else
    v5 = 65;
  v6[0] = a2;
  v6[1] = &v10;
  v6[2] = &v8;
  v8 = 0;
  v10 = 0;
  v3 = Windows::Internal::ComTaskPool::QueueTask<_lambda_ecf7d4bb2dbd04c1d61e7d5e576b0649_>(v2, v5, v2, v6);
  if ( v3 >= 0 )
  {
    v3 = v8;
    if ( v8 >= 0 )
      v3 = Microsoft::WRL::AgileRef::InternalResolve(
             (Microsoft::WRL::AgileRef *)&v10,
             &_GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
             a1);
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v10);
  return v3;
}
