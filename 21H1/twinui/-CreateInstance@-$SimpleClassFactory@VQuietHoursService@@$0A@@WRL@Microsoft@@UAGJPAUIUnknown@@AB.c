/*
 * XREFs of ?CreateInstance@?$SimpleClassFactory@VQuietHoursService@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x1011A7E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIGameFocusEvents@@UIRudeWindowManagerEvents@@UIImmersiveMonitorNotification@@@23@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100E3D00 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100E3D00.c)
 *     ??$MakeAndInitialize@VQuietHoursService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x1011A838 (--$MakeAndInitialize@VQuietHoursService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@.c)
 */

int __stdcall Microsoft::WRL::SimpleClassFactory<QuietHoursService,0>::CreateInstance(
        int a1,
        int a2,
        int a3,
        _DWORD *a4)
{
  int v4; // esi
  int Interface; // eax
  int (__stdcall ***v7)(int, int, int); // [esp+8h] [ebp-4h] BYREF

  *a4 = 0;
  if ( a2 )
  {
    v4 = -2147221232;
    RoOriginateError(-2147221232, 0);
  }
  else
  {
    v7 = 0;
    v4 = Microsoft::WRL::Details::MakeAndInitialize<QuietHoursService,IUnknown,>(&v7);
    if ( v4 >= 0 )
    {
      if ( **v7 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IGameFocusEvents,IRudeWindowManagerEvents,IImmersiveMonitorNotification>>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IGameFocusEvents,IRudeWindowManagerEvents,IImmersiveMonitorNotification>>::QueryInterface(
                      (int)v7,
                      a3,
                      (int)a4);
      else
        Interface = ((int (__thiscall *)(int (__stdcall *)(int, int, int), int (__stdcall ***)(int, int, int), int, _DWORD *))**v7)(
                      **v7,
                      v7,
                      a3,
                      a4);
      v4 = Interface;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v7);
  }
  return v4;
}
