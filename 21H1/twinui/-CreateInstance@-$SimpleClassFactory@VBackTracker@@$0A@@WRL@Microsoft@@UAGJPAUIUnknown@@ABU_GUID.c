/*
 * XREFs of ?CreateInstance@?$SimpleClassFactory@VBackTracker@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x100EA120
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIBackComponentService@@UIInAppBackHandlerNotifications@@UITabletModeChangeListener@@UIApplicationViewChangeListener@@UIShellTargetingChangeNotification@@UITabletModePositionerManagerNotification@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100C21E0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100C21E0.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$MakeAndInitialize@VBackTracker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x100EA178 (--$MakeAndInitialize@VBackTracker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z.c)
 */

int __stdcall Microsoft::WRL::SimpleClassFactory<BackTracker,0>::CreateInstance(int a1, int a2, _DWORD *a3, char **a4)
{
  int v4; // esi
  int Interface; // eax
  char *v7; // [esp+8h] [ebp-4h] BYREF

  *a4 = 0;
  if ( a2 )
  {
    v4 = -2147221232;
    RoOriginateError(-2147221232, 0);
  }
  else
  {
    v7 = 0;
    v4 = Microsoft::WRL::Details::MakeAndInitialize<BackTracker,IUnknown,>(&v7);
    if ( v4 >= 0 )
    {
      if ( **(int (__stdcall ***)(char *, _DWORD *, char **))v7 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IBackComponentService,IInAppBackHandlerNotifications,ITabletModeChangeListener,IApplicationViewChangeListener,IShellTargetingChangeNotification,ITabletModePositionerManagerNotification>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IBackComponentService,IInAppBackHandlerNotifications,ITabletModeChangeListener,IApplicationViewChangeListener,IShellTargetingChangeNotification,ITabletModePositionerManagerNotification>::QueryInterface(
                      v7,
                      a3,
                      a4);
      else
        Interface = (**(int (__thiscall ***)(_DWORD, char *, _DWORD *, char **))v7)(**(_DWORD **)v7, v7, a3, a4);
      v4 = Interface;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v7);
  }
  return v4;
}
