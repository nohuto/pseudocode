/*
 * XREFs of ?CreateInstance@?$SimpleClassFactory@VShellTargetingTracker@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x1011B500
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIShellTargetingTracker@@UIShellTargetingContractManager@@UIApplicationViewChangeListener@@UIShellTargetingTrackerPrivate@@VFtmBase@23@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100BFA50 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiv.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$MakeAndInitialize@VShellTargetingTracker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x1011B558 (--$MakeAndInitialize@VShellTargetingTracker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnkn.c)
 */

int __userpurge Microsoft::WRL::SimpleClassFactory<ShellTargetingTracker,0>::CreateInstance@<eax>(
        const struct _GUID *a1@<ebx>,
        int a2,
        int a3,
        int a4,
        _DWORD *a5)
{
  int v5; // esi
  int Interface; // eax
  _DWORD **v8; // [esp+8h] [ebp-4h] BYREF

  *a5 = 0;
  if ( a3 )
  {
    v5 = -2147221232;
    RoOriginateError(-2147221232, 0);
  }
  else
  {
    v8 = 0;
    v5 = Microsoft::WRL::Details::MakeAndInitialize<ShellTargetingTracker,IUnknown,>(&v8);
    if ( v5 >= 0 )
    {
      if ( (int (__userpurge *)@<eax>(const struct _GUID *@<ebx>, int, int, _DWORD *))**v8 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IShellTargetingTracker,IShellTargetingContractManager,IApplicationViewChangeListener,IShellTargetingTrackerPrivate,Microsoft::WRL::FtmBase>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IShellTargetingTracker,IShellTargetingContractManager,IApplicationViewChangeListener,IShellTargetingTrackerPrivate,Microsoft::WRL::FtmBase>::QueryInterface(
                      a1,
                      (int)v8,
                      a4,
                      a5);
      else
        Interface = ((int (__thiscall *)(_DWORD, _DWORD **, int, _DWORD *))**v8)(**v8, v8, a4, a5);
      v5 = Interface;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v8);
  }
  return v5;
}
