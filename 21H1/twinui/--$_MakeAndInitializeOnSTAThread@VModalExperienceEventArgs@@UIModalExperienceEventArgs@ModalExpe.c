/*
 * XREFs of ??$_MakeAndInitializeOnSTAThread@VModalExperienceEventArgs@@UIModalExperienceEventArgs@ModalExperience@Shell@Internal@Windows@@V_lambda_a34302a4b3541ef481882470af7dc410_@@@ComTaskPool@Internal@Windows@@CGJW4TaskOptions@12@KPAPAUIModalExperienceEventArgs@ModalExperience@Shell@12@ABV_lambda_a34302a4b3541ef481882470af7dc410_@@@Z @ 0x102C9D66
 * Callers:
 *     _lambda_4ca85be94129ea804cec47b1397ffc55_::operator() @ 0x102CB493 (_lambda_4ca85be94129ea804cec47b1397ffc55_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z @ 0x100A89F1 (-InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$QueueTask@V_lambda_f6c07d30b9aac9f89408f5da3c2d06c1_@@@ComTaskPool@Internal@Windows@@SGJW4TaskApartment@12@W4TaskOptions@12@K$$QAV_lambda_f6c07d30b9aac9f89408f5da3c2d06c1_@@@Z @ 0x102C9351 (--$QueueTask@V_lambda_f6c07d30b9aac9f89408f5da3c2d06c1_@@@ComTaskPool@Internal@Windows@@SGJW4Tas.c)
 */

int __stdcall Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<ModalExperienceEventArgs,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs,_lambda_a34302a4b3541ef481882470af7dc410_>(
        void **a1,
        int a2)
{
  int v2; // ecx
  int v3; // esi
  int v5; // [esp-4h] [ebp-3Ch]
  _DWORD v6[3]; // [esp+10h] [ebp-28h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [esp+1Ch] [ebp-1Ch] BYREF
  int v8; // [esp+20h] [ebp-18h] BYREF
  APTTYPE pAptType; // [esp+24h] [ebp-14h] BYREF
  int v10[3]; // [esp+28h] [ebp-10h] BYREF
  int v11; // [esp+34h] [ebp-4h]

  *a1 = 0;
  if ( CoGetApartmentType(&pAptType, &pAptQualifier) < 0 || pAptType && pAptType != APTTYPE_MAINSTA )
    v5 = 33;
  else
    v5 = 65;
  v8 = 0;
  v10[0] = 0;
  v11 = 0;
  v6[0] = a2;
  v6[1] = v10;
  v6[2] = &v8;
  v3 = Windows::Internal::ComTaskPool::QueueTask<_lambda_f6c07d30b9aac9f89408f5da3c2d06c1_>(v2, v5, v2, v6);
  if ( v3 >= 0 )
  {
    v3 = v8;
    if ( v8 >= 0 )
      v3 = Microsoft::WRL::AgileRef::InternalResolve(
             (Microsoft::WRL::AgileRef *)v10,
             &_GUID_64ea1e5c_e838_43eb_bdde_09bc5aee78c0,
             a1);
  }
  v11 = -1;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v10);
  return v3;
}
