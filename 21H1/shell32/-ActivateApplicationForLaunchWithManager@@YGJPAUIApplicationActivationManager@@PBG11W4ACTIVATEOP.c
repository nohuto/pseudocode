/*
 * XREFs of ?ActivateApplicationForLaunchWithManager@@YGJPAUIApplicationActivationManager@@PBG11W4ACTIVATEOPTIONSINTERNAL@@PAUHMONITOR__@@PAK@Z @ 0x69CEF13E
 * Callers:
 *     ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AAEJPBGPAUIShellItem2@@ABU_GUID@@@Z @ 0x69BDA023 (-_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AAEJPBGPAUIShellItem2@@ABU_.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YGJPAUIApplicationActivationManagerPriv@@PBG11W4ACTIVATEOPTIONSINTERNAL@@PAUHMONITOR__@@PAUICoreWindowFactory@Core@UI@Windows@@PAK@Z @ 0x69CEF744 (-_ActivateApplicationForLaunchHelperWithWindowFactory@@YGJPAUIApplicationActivationManagerPriv@@.c)
 */

int __thiscall ActivateApplicationForLaunchWithManager(_DWORD **this, int a2, int a3, int a4, int a5, int a6)
{
  int v7; // esi
  int v9; // [esp+8h] [ebp-8h]
  int v10; // [esp+Ch] [ebp-4h] BYREF

  v10 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v10);
  v7 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**this)(
         **this,
         this,
         &_GUID_54e4c428_d1d4_47d4_ade6_46c829114a7d,
         &v10);
  if ( v7 >= 0 )
  {
    v9 = 0;
    v7 = ((int (__thiscall *)(int, int))_ActivateApplicationForLaunchHelperWithWindowFactory)(v10, a2);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v10);
  return v7;
}
