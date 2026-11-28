/*
 * XREFs of ?CreateInstance@?$SimpleClassFactory@VCompactOverlayManager@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x10119F30
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UICompactOverlayManager@@UIImmersiveMonitorNotification@@UIApplicationViewChangeListener@@UIImmersiveShellHookNotification@@UIMultitaskingViewVisibilityNotification@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100E8050 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100E8050.c)
 *     ??$MakeAndInitialize@VCompactOverlayManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10119F88 (--$MakeAndInitialize@VCompactOverlayManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnkn.c)
 */

int __stdcall Microsoft::WRL::SimpleClassFactory<CompactOverlayManager,0>::CreateInstance(
        int a1,
        int a2,
        _DWORD *a3,
        _DWORD *a4)
{
  int v4; // esi
  int Interface; // eax
  _DWORD **v7; // [esp+8h] [ebp-4h] BYREF

  *a4 = 0;
  if ( a2 )
  {
    v4 = -2147221232;
    RoOriginateError(-2147221232, 0);
  }
  else
  {
    v7 = 0;
    v4 = Microsoft::WRL::Details::MakeAndInitialize<CompactOverlayManager,IUnknown,>();
    if ( v4 >= 0 )
    {
      if ( (int (__stdcall *)(int, _DWORD *, _DWORD *))**v7 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ICompactOverlayManager,IImmersiveMonitorNotification,IApplicationViewChangeListener,IImmersiveShellHookNotification,IMultitaskingViewVisibilityNotification>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ICompactOverlayManager,IImmersiveMonitorNotification,IApplicationViewChangeListener,IImmersiveShellHookNotification,IMultitaskingViewVisibilityNotification>::QueryInterface(
                      (int)v7,
                      a3,
                      a4);
      else
        Interface = ((int (__thiscall *)(_DWORD, _DWORD **, _DWORD *, _DWORD *))**v7)(**v7, v7, a3, a4);
      v4 = Interface;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v7);
  }
  return v4;
}
