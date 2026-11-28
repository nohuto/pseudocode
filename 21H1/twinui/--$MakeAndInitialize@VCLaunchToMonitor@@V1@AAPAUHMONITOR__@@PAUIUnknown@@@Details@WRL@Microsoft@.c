/*
 * XREFs of ??$MakeAndInitialize@VCLaunchToMonitor@@V1@AAPAUHMONITOR__@@PAUIUnknown@@@Details@WRL@Microsoft@@YGJPAPAVCLaunchToMonitor@@AAPAUHMONITOR__@@$$QAPAUIUnknown@@@Z @ 0x103FC877
 * Callers:
 *     ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YGJPAUIApplicationActivationManagerPriv@@PBG11W4ACTIVATEOPTIONSINTERNAL@@PAUHMONITOR__@@PAUICoreWindowFactory@Core@UI@Windows@@PAK@Z @ 0x100B10D6 (-_ActivateApplicationForLaunchHelperWithWindowFactory@@YGJPAUIApplicationActivationManagerPriv@@.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UILaunchTargetMonitor@@UIServiceProvider@@VCWRLObjectWithGITSite@@@WRL@Microsoft@@QAE@XZ @ 0x100AE18C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UILaunchTargetMonitor@@UIServiceProvid.c)
 *     ?InternalRelease@?$ComPtr@VCLaunchToMonitor@@@WRL@Microsoft@@IAEKXZ @ 0x100AE3D3 (-InternalRelease@-$ComPtr@VCLaunchToMonitor@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SetSite@CWRLObjectWithGITSite@@UAGJPAUIUnknown@@@Z @ 0x100BE900 (-SetSite@CWRLObjectWithGITSite@@UAGJPAUIUnknown@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLaunchToMonitor,CLaunchToMonitor,HMONITOR__ * &,IUnknown *>(
        RTL_SRWLOCK **a1,
        void **a2,
        struct IUnknown **a3)
{
  RTL_SRWLOCK *v4; // eax
  RTL_SRWLOCK *v5; // esi
  void *v7; // ebx
  struct IUnknown *v8; // [esp-4h] [ebp-18h]
  RTL_SRWLOCK *v9; // [esp+Ch] [ebp-8h] BYREF
  RTL_SRWLOCK **v10; // [esp+10h] [ebp-4h]

  v10 = a1;
  *a1 = 0;
  v4 = (RTL_SRWLOCK *)operator new(0x28u);
  v5 = v4;
  if ( !v4 )
    return -2147024882;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ILaunchTargetMonitor,IServiceProvider,CWRLObjectWithGITSite>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ILaunchTargetMonitor,IServiceProvider,CWRLObjectWithGITSite>(v4);
  v5->Ptr = &CLaunchToMonitor::`vftable';
  v5[1].Ptr = &CLaunchToMonitor::`vftable'{for `IServiceProvider'};
  v5[2].Ptr = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ILaunchTargetMonitor,IServiceProvider,CWRLObjectWithGITSite>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>>'};
  v5[9].Ptr = 0;
  v8 = *a3;
  v7 = *a2;
  v9 = v5;
  CWRLObjectWithGITSite::SetSite(v5 + 2, v8);
  v5[9].Ptr = v7;
  (*((void (__thiscall **)(_DWORD, RTL_SRWLOCK *))v5->Ptr + 1))(*((_DWORD *)v5->Ptr + 1), v5);
  *v10 = v5;
  Microsoft::WRL::ComPtr<CLaunchToMonitor>::InternalRelease((int *)&v9);
  return 0;
}
