/*
 * XREFs of ?CreateInstance@?$SimpleClassFactory@VCRawInputProvider@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x1011DC40
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveRawInputProvider@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@@23@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100E7EB0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100E7EB0.c)
 *     ??$MakeAndInitialize@VCRawInputProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x1011DC98 (--$MakeAndInitialize@VCRawInputProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@.c)
 */

int __stdcall Microsoft::WRL::SimpleClassFactory<CRawInputProvider,0>::CreateInstance(
        int a1,
        int a2,
        _DWORD *a3,
        char **a4)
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
    v4 = Microsoft::WRL::Details::MakeAndInitialize<CRawInputProvider,IUnknown,>(&v7);
    if ( v4 >= 0 )
    {
      if ( **(int (__stdcall ***)(char *, _DWORD *, char **))v7 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveRawInputProvider,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveRawInputProvider,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>>::QueryInterface(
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
