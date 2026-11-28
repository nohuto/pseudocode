/*
 * XREFs of ?CreateInstance@?$SimpleClassFactory@VCApplicationTargetingTracker@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x1011D630
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIApplicationTargetingTracker@@UISyncIAMEventHandler@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100C3340 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100C3340.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$MakeAndInitialize@VCApplicationTargetingTracker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x1011D688 (--$MakeAndInitialize@VCApplicationTargetingTracker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAP.c)
 */

int __stdcall Microsoft::WRL::SimpleClassFactory<CApplicationTargetingTracker,0>::CreateInstance(
        int a1,
        int a2,
        struct _GUID *a3,
        void **a4)
{
  int v4; // esi
  int Interface; // eax
  int (__stdcall ***v7)(int, struct _GUID *, void **); // [esp+8h] [ebp-4h] BYREF

  *a4 = 0;
  if ( a2 )
  {
    v4 = -2147221232;
    RoOriginateError(-2147221232, 0);
  }
  else
  {
    v7 = 0;
    v4 = Microsoft::WRL::Details::MakeAndInitialize<CApplicationTargetingTracker,IUnknown,>(&v7);
    if ( v4 >= 0 )
    {
      if ( **v7 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationTargetingTracker,ISyncIAMEventHandler>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationTargetingTracker,ISyncIAMEventHandler>::QueryInterface(
                      (int)v7,
                      a3,
                      a4);
      else
        Interface = ((int (__thiscall *)(int (__stdcall *)(int, struct _GUID *, void **), int (__stdcall ***)(int, struct _GUID *, void **), struct _GUID *, void **))**v7)(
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
