/*
 * XREFs of ?Release@CAgileObjectContainer@@QAEKXZ @ 0x1011C051
 * Callers:
 *     ?_CreateControllerInUIThread@CSettingsFlow@@AAEJXZ @ 0x1011BF6A (-_CreateControllerInUIThread@CSettingsFlow@@AAEJXZ.c)
 *     ??$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SGJPAUISettingsFlowController@@PAPAV0@@Z @ 0x1011BFC3 (--$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SGJPAUISettingsFlowControlle.c)
 *     ??1?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@QAE@XZ @ 0x1035CFF4 (--1-$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@QAE@XZ.c)
 *     ??1CSettingsFlow@@MAE@XZ @ 0x1035D058 (--1CSettingsFlow@@MAE@XZ.c)
 *     ?_StopUIThread@CSettingsFlow@@IAEXXZ @ 0x1035DA56 (-_StopUIThread@CSettingsFlow@@IAEXXZ.c)
 *     ??$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SGJPAUISplashScreenUI@@PAPAV0@@Z @ 0x103A5BB6 (--$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SGJPAUISplashScreenUI@@PAPAV0@@Z.c)
 *     _lambda_9f346a29b7ee028c90c21cff28e1a543_::__lambda_9f346a29b7ee028c90c21cff28e1a543_ @ 0x103A6252 (_lambda_9f346a29b7ee028c90c21cff28e1a543_--__lambda_9f346a29b7ee028c90c21cff28e1a543_.c)
 *     _lambda_a721ed20fd8f5dce41358d704f1a3b0d_::__lambda_a721ed20fd8f5dce41358d704f1a3b0d_ @ 0x103A62A1 (_lambda_a721ed20fd8f5dce41358d704f1a3b0d_--__lambda_a721ed20fd8f5dce41358d704f1a3b0d_.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9f346a29b7ee028c90c21cff28e1a543___::_scalar_deleting_destructor_ @ 0x103A6650 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_9f346a29b7ee028c90c21cff28e1a543___--_scala.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a721ed20fd8f5dce41358d704f1a3b0d___::_scalar_deleting_destructor_ @ 0x103A66D0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a721ed20fd8f5dce41358d704f1a3b0d___--_scala.c)
 *     ?Init@CSplashScreenUIController@@QAEJ_N@Z @ 0x103A69FF (-Init@CSplashScreenUIController@@QAEJ_N@Z.c)
 *     ?_LoadImageAsync@CSplashScreenUIController@@AAEJXZ @ 0x103A6DF4 (-_LoadImageAsync@CSplashScreenUIController@@AAEJXZ.c)
 *     ??$CreateInstance@UISettingsCollection@@@CAgileObjectContainer@@SGJPAUISettingsCollection@@PAPAV0@@Z @ 0x10401482 (--$CreateInstance@UISettingsCollection@@@CAgileObjectContainer@@SGJPAUISettingsCollection@@PAPAV.c)
 *     ??$CreateInstance@UISettingsProvider@@@CAgileObjectContainer@@SGJPAUISettingsProvider@@PAPAV0@@Z @ 0x10401510 (--$CreateInstance@UISettingsProvider@@@CAgileObjectContainer@@SGJPAUISettingsProvider@@PAPAV0@@Z.c)
 *     ??1PermissionsProvider@@IAE@XZ @ 0x1040159E (--1PermissionsProvider@@IAE@XZ.c)
 *     ?Initialize@PermissionsProvider@@IAEJPAUISettingsProvider@@PAVAppInfo@@ABU_GUID@@@Z @ 0x10401700 (-Initialize@PermissionsProvider@@IAEJPAUISettingsProvider@@PAVAppInfo@@ABU_GUID@@@Z.c)
 *     ??1CProximityShareOperation@@UAE@XZ @ 0x104053BD (--1CProximityShareOperation@@UAE@XZ.c)
 *     ??$CreateInstance@UIUnknown@@@CAgileObjectContainer@@SGJPAUIUnknown@@PAPAV0@@Z @ 0x104071FC (--$CreateInstance@UIUnknown@@@CAgileObjectContainer@@SGJPAUIUnknown@@PAPAV0@@Z.c)
 *     ?RuntimeClassInitialize@CProximityShareOperation@@QAEJABU_GUID@@PAUIUnknown@@@Z @ 0x10407789 (-RuntimeClassInitialize@CProximityShareOperation@@QAEJABU_GUID@@PAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?Revoke@GlobalInterfaceTable@@SGXK@Z @ 0x1019E72C (-Revoke@GlobalInterfaceTable@@SGXK@Z.c)
 */

signed __int32 __thiscall CAgileObjectContainer::Release(CAgileObjectContainer *this)
{
  signed __int32 v2; // edi
  unsigned int v4; // [esp+0h] [ebp-1Ch]

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    GlobalInterfaceTable::Revoke(v4);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)this + 5);
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 2);
    operator delete(this);
  }
  return v2;
}
