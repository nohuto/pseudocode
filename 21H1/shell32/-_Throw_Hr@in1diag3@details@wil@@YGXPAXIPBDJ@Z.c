/*
 * XREFs of ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69984E98
 * Callers:
 *     ?PopulateHostShellExecuteRequest@@YG?AUHostShellExecuteRequest@System@Internal@Windows@winrt@@ABU_SHELLEXECUTEINFOW@@@Z @ 0x699846E7 (-PopulateHostShellExecuteRequest@@YG-AUHostShellExecuteRequest@System@Internal@Windows@winrt@@AB.c)
 *     ?IsRemovableDevicePathHelper@@YGJPBG@Z @ 0x69987DAF (-IsRemovableDevicePathHelper@@YGJPBG@Z.c)
 *     _lambda_01adee06db5a4eebd69b039dad2ba595_::operator() @ 0x6998A322 (_lambda_01adee06db5a4eebd69b039dad2ba595_--operator().c)
 *     ?GetAppLaunchInfo@StateRepoNewMenuCache@@AAEJPAUIFileTypeAssociation@StateRepository@Internal@Windows@@PAPAUHSTRING__@@1PAW4RuntimeBehavior@AppModel@@PAW4TrustLevel@8@@Z @ 0x699A3167 (-GetAppLaunchInfo@StateRepoNewMenuCache@@AAEJPAUIFileTypeAssociation@StateRepository@Internal@Wi.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YGXPAXIPBD110W4FailureType@2@J@Z @ 0x699616BA (-ReportFailure_Hr@details@wil@@YGXPAXIPBD110W4FailureType@2@J@Z.c)
 */

void __stdcall wil::details::in1diag3::_Throw_Hr(
        wil::details::in1diag3 *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        int a5)
{
  int retaddr; // [esp+4h] [ebp+4h]

  wil::details::ReportFailure_Hr((int)this, 0, 0, retaddr, 0, (int)a2);
}
