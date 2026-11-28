/*
 * XREFs of ?_CreateSplashScreenUIController@@YGJPAUHWND__@@AAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@W4SPLASHSCREEN_IMAGE_TYPE@@_NPAPAUISplashScreenUI@@@Z @ 0x103A6D42
 * Callers:
 *     _lambda_26e700a598e723c02d99199ebd409cff_::operator() @ 0x103A64C3 (_lambda_26e700a598e723c02d99199ebd409cff_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$Make@VCSplashScreenUIController@@AAPAUHWND__@@AAW4SPLASHSCREEN_IMAGE_TYPE@@AAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCSplashScreenUIController@@@12@AAPAUHWND__@@AAW4SPLASHSCREEN_IMAGE_TYPE@@AAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Z @ 0x103A5D26 (--$Make@VCSplashScreenUIController@@AAPAUHWND__@@AAW4SPLASHSCREEN_IMAGE_TYPE@@AAV-$shared_ptr@VC.c)
 *     ?Init@CSplashScreenUIController@@QAEJ_N@Z @ 0x103A69FF (-Init@CSplashScreenUIController@@QAEJ_N@Z.c)
 */

int __fastcall _CreateSplashScreenUIController(int a1, int a2, int a3, bool a4, CSplashScreenUIController **a5)
{
  CSplashScreenUIController **v5; // edi
  int v6; // esi
  CSplashScreenUIController *v7; // ecx
  int v9; // [esp+10h] [ebp-14h] BYREF
  CSplashScreenUIController *v10[4]; // [esp+14h] [ebp-10h] BYREF

  v9 = a1;
  v5 = a5;
  *a5 = 0;
  Microsoft::WRL::Details::Make<CSplashScreenUIController,HWND__ * &,enum SPLASHSCREEN_IMAGE_TYPE &,std::shared_ptr<SplashScreen::CSplashScreenConfiguration> &>(
    v10,
    &v9,
    &a3,
    a2);
  v10[3] = 0;
  if ( v10[0] )
  {
    v6 = CSplashScreenUIController::Init(v10[0], a4);
    if ( v6 >= 0 )
    {
      v7 = v10[0];
      v10[0] = 0;
      *v5 = v7;
    }
  }
  else
  {
    v6 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v10);
  return v6;
}
