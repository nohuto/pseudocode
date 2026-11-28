/*
 * XREFs of ??$MakeAndInitialize@VCImmersiveHotkeyNotification@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10112F87
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCImmersiveHotkeyNotification@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x10112D50 (-CreateInstance@-$SimpleClassFactory@VCImmersiveHotkeyNotification@@$0A@@WRL@Microsoft@@UAGJPAUI.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UISharePlatformHost@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E43C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_100E43C0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveWindowMessageNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x10112DB0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_10112DB0.c)
 *     ??0CImmersiveHotkeyNotification@@QAE@XZ @ 0x10113049 (--0CImmersiveHotkeyNotification@@QAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CImmersiveHotkeyNotification,IUnknown,>(_DWORD *this)
{
  CImmersiveHotkeyNotification *v2; // eax
  CImmersiveHotkeyNotification *v3; // eax
  int v4; // esi
  int (__stdcall *v5)(int, int, int); // ebx
  int Interface; // eax
  int v7; // edi
  unsigned int (__stdcall *v8)(int); // ebx

  *this = 0;
  v2 = (CImmersiveHotkeyNotification *)operator new(0x74u, (const struct std::nothrow_t *)std::nothrow);
  if ( !v2 )
    return -2147024882;
  v3 = CImmersiveHotkeyNotification::CImmersiveHotkeyNotification(v2);
  v4 = (int)v3;
  v5 = **(int (__stdcall ***)(int, int, int))v3;
  if ( v5 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::QueryInterface(
                  (int)v3,
                  (int)&_GUID_00000000_0000_0000_c000_000000000046,
                  (int)this);
  else
    Interface = ((int (__thiscall *)(_DWORD, CImmersiveHotkeyNotification *, GUID *, _DWORD *))v5)(
                  **(_DWORD **)v3,
                  v3,
                  &_GUID_00000000_0000_0000_c000_000000000046,
                  this);
  v7 = Interface;
  v8 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v4 + 8);
  if ( v8 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,ISharePlatformHost,Microsoft::WRL::FtmBase>::Release )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,ISharePlatformHost,Microsoft::WRL::FtmBase>::Release(v4);
  else
    ((void (__thiscall *)(_DWORD, int))v8)(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  return v7;
}
