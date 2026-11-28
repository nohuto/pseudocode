/*
 * XREFs of ?InternalRelease@?$ComPtr@UIImmersiveAppCrusher@@@WRL@Microsoft@@IAEKXZ @ 0x100ABAFB
 * Callers:
 *     ?InvokeCloseCommand@CShellChromeControls@@UAGJPAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@K@Z @ 0x100A1390 (-InvokeCloseCommand@CShellChromeControls@@UAGJPAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE.c)
 *     ?InvokeMinimizeCommand@CShellChromeControls@@UAGJPAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x100D75E0 (-InvokeMinimizeCommand@CShellChromeControls@@UAGJPAUIImmersiveApplication@@W4CHROME_CONTROLS_SOU.c)
 *     ?SubscribeToServices@MsaWindowManagerImpl@@UAGJPAUIServiceProvider@@@Z @ 0x100F5CE0 (-SubscribeToServices@MsaWindowManagerImpl@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?RegisterAppCrusherNotification@CPlaybackManager@@AAEJPAUIServiceProvider@@@Z @ 0x100F85A9 (-RegisterAppCrusherNotification@CPlaybackManager@@AAEJPAUIServiceProvider@@@Z.c)
 *     ??$CopyLocal@UIImmersiveAppCrusher@@@AgileGitPtr@@QBEJV?$ComPtrRef@V?$ComPtr@UIImmersiveAppCrusher@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x101AFE58 (--$CopyLocal@UIImmersiveAppCrusher@@@AgileGitPtr@@QBEJV-$ComPtrRef@V-$ComPtr@UIImmersiveAppCrush.c)
 *     ??1?$ComPtr@UIImmersiveAppCrusher@@@WRL@Microsoft@@QAE@XZ @ 0x101B09D7 (--1-$ComPtr@UIImmersiveAppCrusher@@@WRL@Microsoft@@QAE@XZ.c)
 *     _lambda_1e7e1cb74d1daea528558020362606d4_::operator() @ 0x101B0B7B (_lambda_1e7e1cb74d1daea528558020362606d4_--operator().c)
 *     _lambda_96485290c47c68055bc866f3e6b22fd7_::operator() @ 0x101B0BCD (_lambda_96485290c47c68055bc866f3e6b22fd7_--operator().c)
 *     ?UnsubscribeFromServices@MsaWindowManagerImpl@@UAGJPAUIServiceProvider@@@Z @ 0x102DA0B0 (-UnsubscribeFromServices@MsaWindowManagerImpl@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?UnregisterAppCrusherNotification@CPlaybackManager@@AAEXPAUIServiceProvider@@@Z @ 0x1033D7FA (-UnregisterAppCrusherNotification@CPlaybackManager@@AAEXPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveAppCrusher@@UIImmersiveAppCrusherPriv@@VCImmersiveShellComponentWithSite@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100ABB30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveAppCru.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IImmersiveAppCrusher>::InternalRelease(int *this)
{
  int v1; // edx
  int result; // eax
  int (__stdcall *v3)(_DWORD); // esi

  v1 = *this;
  result = 0;
  if ( *this )
  {
    *this = 0;
    v3 = *(int (__stdcall **)(_DWORD))(*(_DWORD *)v1 + 8);
    if ( v3 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveAppCrusher,IImmersiveAppCrusherPriv,CImmersiveShellComponentWithSite>::Release )
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveAppCrusher,IImmersiveAppCrusherPriv,CImmersiveShellComponentWithSite>::Release(v1);
    else
      return ((int (__thiscall *)(_DWORD, int))v3)(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  }
  return result;
}
