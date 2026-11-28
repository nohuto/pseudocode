/*
 * XREFs of ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18020264C
 * Callers:
 *     ?IsRemovableDevicePathHelper@@YAJPEBG@Z @ 0x1801221D4 (-IsRemovableDevicePathHelper@@YAJPEBG@Z.c)
 *     _lambda_f07d1bf709dcacf93529e0698a9ce410_::operator() @ 0x1801239DC (_lambda_f07d1bf709dcacf93529e0698a9ce410_--operator().c)
 *     ?TryAddItem@RegistryBasedIdListAliasTranslator@@AEAAXPEAUHKEY__@@PEBG@Z @ 0x18012A2F4 (-TryAddItem@RegistryBasedIdListAliasTranslator@@AEAAXPEAUHKEY__@@PEBG@Z.c)
 *     ?GetDesktopSpotlightExtension@@YA?AUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@XZ @ 0x180148B60 (-GetDesktopSpotlightExtension@@YA-AUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsU.c)
 *     ?PopulateHostShellExecuteRequest@@YA?AUHostShellExecuteRequest@System@Internal@Windows@winrt@@AEBU_SHELLEXECUTEINFOW@@@Z @ 0x180200570 (-PopulateHostShellExecuteRequest@@YA-AUHostShellExecuteRequest@System@Internal@Windows@winrt@@AE.c)
 *     ?GetAppLaunchInfo@StateRepoNewMenuCache@@AEAAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUHSTRING__@@1PEAW4RuntimeBehavior@AppModel@@PEAW4TrustLevel@8@@Z @ 0x1804DF1EC (-GetAppLaunchInfo@StateRepoNewMenuCache@@AEAAJPEAUIFileTypeAssociation@StateRepository@Internal@.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x180096B68 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 */

void __fastcall wil::details::in1diag3::_Throw_Hr(wil::details::in1diag3 *this, __int64 a2, __int64 a3, const char *a4)
{
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_Hr((__int64)this, a2, a3, 0LL, 0LL, retaddr);
}
