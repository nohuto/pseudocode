/*
 * XREFs of ??1?$ComPtr@VCBamThrottleSettings@@@WRL@Microsoft@@QAE@XZ @ 0x101D6199
 * Callers:
 *     ?s_EnumWindowsProc@CBamThrottleSettings@@CGHPAUHWND__@@J@Z @ 0x100CBFF0 (-s_EnumWindowsProc@CBamThrottleSettings@@CGHPAUHWND__@@J@Z.c)
 *     ??$MakeAndInitialize@VCBamThrottleSettings@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10111803 (--$MakeAndInitialize@VCBamThrottleSettings@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnkno.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIImmersiveShellHookNotification@@UIImmersiveMonitorNotification@@UIBamThrottleSettings@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100CCEA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_100CCEA0.c)
 */

void __thiscall Microsoft::WRL::ComPtr<CBamThrottleSettings>::~ComPtr<CBamThrottleSettings>(int *this)
{
  int v1; // edx
  unsigned int (__stdcall *v2)(int); // esi

  v1 = *this;
  if ( *this )
  {
    *this = 0;
    v2 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v1 + 8);
    if ( v2 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification,IBamThrottleSettings>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification,IBamThrottleSettings>::Release(v1);
    else
      ((void (__thiscall *)(_DWORD, int))v2)(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  }
}
