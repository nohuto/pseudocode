/*
 * XREFs of ??$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_61939c059b140facabef22319b239efc_@@@ComTaskPool@Internal@Windows@@CGJW4TaskOptions@12@KPAPAUIActivatedEventArgs@Activation@ApplicationModel@2@ABV_lambda_61939c059b140facabef22319b239efc_@@@Z @ 0x100B1273
 * Callers:
 *     ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YGJPAUIApplicationActivationManagerPriv@@PBG11W4ACTIVATEOPTIONSINTERNAL@@PAUHMONITOR__@@PAUICoreWindowFactory@Core@UI@Windows@@PAK@Z @ 0x100B10D6 (-_ActivateApplicationForLaunchHelperWithWindowFactory@@YGJPAUIApplicationActivationManagerPriv@@.c)
 *     ?CreateLaunchActivationArgs@HostedApplicationExperienceManager@@UAGJPBG0PAPAUIInspectable@@@Z @ 0x101B8370 (-CreateLaunchActivationArgs@HostedApplicationExperienceManager@@UAGJPBG0PAPAUIInspectable@@@Z.c)
 *     ?ActivateApplicationForExperienceWithPropertySet@@YGJPBG00PAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PAK@Z @ 0x1025A64A (-ActivateApplicationForExperienceWithPropertySet@@YGJPBG00PAUIPropertySet@Collections@Foundation.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z @ 0x100A89F1 (-InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z.c)
 *     ??$QueueTask@V_lambda_c911971fb95771a77e8675ebbc86f943_@@@ComTaskPool@Internal@Windows@@SGJW4TaskApartment@12@W4TaskOptions@12@K$$QAV_lambda_c911971fb95771a77e8675ebbc86f943_@@@Z @ 0x100B1302 (--$QueueTask@V_lambda_c911971fb95771a77e8675ebbc86f943_@@@ComTaskPool@Internal@Windows@@SGJW4Tas.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __stdcall Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CLaunchActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,_lambda_61939c059b140facabef22319b239efc_>(
        void **a1,
        int a2)
{
  int v2; // ecx
  int v3; // esi
  _DWORD v5[3]; // [esp+10h] [ebp-28h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [esp+1Ch] [ebp-1Ch] BYREF
  int v7; // [esp+20h] [ebp-18h] BYREF
  APTTYPE pAptType; // [esp+24h] [ebp-14h] BYREF
  int v9[3]; // [esp+28h] [ebp-10h] BYREF
  int v10; // [esp+34h] [ebp-4h]

  *a1 = 0;
  CoGetApartmentType(&pAptType, &pAptQualifier);
  v7 = 0;
  v9[0] = 0;
  v10 = 0;
  v5[0] = a2;
  v5[1] = v9;
  v5[2] = &v7;
  v3 = Windows::Internal::ComTaskPool::QueueTask<_lambda_c911971fb95771a77e8675ebbc86f943_>(v2, v5);
  if ( v3 >= 0 )
  {
    v3 = v7;
    if ( v7 >= 0 )
      v3 = Microsoft::WRL::AgileRef::InternalResolve(
             (Microsoft::WRL::AgileRef *)v9,
             &_GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
             a1);
  }
  v10 = -1;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v9);
  return v3;
}
