/*
 * XREFs of ??$get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@winrt@@YA?AUIActivationFactory@Foundation@Windows@0@AEBUhstring@param@0@@Z @ 0x1801FD8C4
 * Callers:
 *     ??$call@AEAV_lambda_db82388db317cfe1a85f76794659bcf4_@@@?$factory_cache_entry@UFolderLauncherOptions@System@Windows@winrt@@UIActivationFactory@Foundation@34@@impl@winrt@@QEAA?AUFolderLauncherOptions@System@Windows@2@AEAV_lambda_db82388db317cfe1a85f76794659bcf4_@@@Z @ 0x1801231E0 (--$call@AEAV_lambda_db82388db317cfe1a85f76794659bcf4_@@@-$factory_cache_entry@UFolderLauncherOpt.c)
 *     ??$call@AEAV_lambda_006f615e00c2943c5c6e8e79e09e6d9c_@@@?$factory_cache_entry@UUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@UIActivationFactory@Foundation@Windows@5@@impl@winrt@@QEAA?AUUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@2@AEAV_lambda_006f615e00c2943c5c6e8e79e09e6d9c_@@@Z @ 0x18013AD4C (--$call@AEAV_lambda_006f615e00c2943c5c6e8e79e09e6d9c_@@@-$factory_cache_entry@UUserProfilePerson.c)
 *     ??$call@AEAV_lambda_a805222407f0bc72fdbd819320124401_@@@?$factory_cache_entry@UHostShellExecuteRequest@System@Internal@Windows@winrt@@UIActivationFactory@Foundation@45@@impl@winrt@@QEAA?AUHostShellExecuteRequest@System@Internal@Windows@2@AEAV_lambda_a805222407f0bc72fdbd819320124401_@@@Z @ 0x1801FD6D8 (--$call@AEAV_lambda_a805222407f0bc72fdbd819320124401_@@@-$factory_cache_entry@UHostShellExecuteR.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     RoGetActivationFactory_0 @ 0x180115B56 (RoGetActivationFactory_0.c)
 *     CoIncrementMTAUsage_0 @ 0x18011FD6F (CoIncrementMTAUsage_0.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x1801DD6C0 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

_QWORD *__fastcall winrt::get_activation_factory<winrt::Windows::Foundation::IActivationFactory>(
        _QWORD *a1,
        __int64 *a2)
{
  signed int ActivationFactory_0; // eax
  _QWORD *result; // rax
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  CO_MTA_USAGE_COOKIE pCookie; // [rsp+28h] [rbp-20h] BYREF

  v6 = 0LL;
  ActivationFactory_0 = RoGetActivationFactory_0(
                          *a2,
                          (__int64)&winrt::impl::guid_storage<winrt::Windows::Foundation::IActivationFactory>::value,
                          (__int64)&v6);
  if ( ActivationFactory_0 == -2147221008 )
  {
    CoIncrementMTAUsage_0(&pCookie);
    ActivationFactory_0 = RoGetActivationFactory_0(
                            *a2,
                            (__int64)&winrt::impl::guid_storage<winrt::Windows::Foundation::IActivationFactory>::value,
                            (__int64)&v6);
  }
  if ( ActivationFactory_0 < 0 )
    winrt::throw_hresult(ActivationFactory_0);
  result = a1;
  *a1 = v6;
  return result;
}
