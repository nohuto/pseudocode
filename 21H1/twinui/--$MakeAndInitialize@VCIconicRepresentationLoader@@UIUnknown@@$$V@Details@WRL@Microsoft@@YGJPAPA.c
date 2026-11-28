/*
 * XREFs of ??$MakeAndInitialize@VCIconicRepresentationLoader@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x1011E8F8
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCIconicRepresentationLoader@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x1011E8A0 (-CreateInstance@-$SimpleClassFactory@VCIconicRepresentationLoader@@$0A@@WRL@Microsoft@@UAGJPAUIU.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UITransitionCoordinator@@UITabletModeChangeListener@@UITimerCallback@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100AB530 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_100AB530.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveWindowMessageNotification@@UIImmersiveIconicBitmap@@UIImmersiveBackstackNotification@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100C1A90 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100C1A90.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0CIconicRepresentationLoader@@QAE@XZ @ 0x1011E95F (--0CIconicRepresentationLoader@@QAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CIconicRepresentationLoader,IUnknown,>(_DWORD *this)
{
  CIconicRepresentationLoader *v2; // eax
  CIconicRepresentationLoader *v3; // eax
  int v4; // esi
  int (__stdcall *v5)(int, _DWORD *, _DWORD *); // ebx
  int Interface; // eax
  int v7; // edi
  unsigned int (__stdcall *v8)(int); // ebx

  *this = 0;
  v2 = (CIconicRepresentationLoader *)operator new(0x4Cu, (const struct std::nothrow_t *)std::nothrow);
  if ( !v2 )
    return -2147024882;
  v3 = CIconicRepresentationLoader::CIconicRepresentationLoader(v2);
  v4 = (int)v3;
  v5 = **(int (__stdcall ***)(int, _DWORD *, _DWORD *))v3;
  if ( v5 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveWindowMessageNotification,IImmersiveIconicBitmap,IImmersiveBackstackNotification>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveWindowMessageNotification,IImmersiveIconicBitmap,IImmersiveBackstackNotification>::QueryInterface(
                  (int)v3,
                  &_GUID_00000000_0000_0000_c000_000000000046,
                  this);
  else
    Interface = ((int (__thiscall *)(_DWORD, CIconicRepresentationLoader *, GUID *, _DWORD *))v5)(
                  **(_DWORD **)v3,
                  v3,
                  &_GUID_00000000_0000_0000_c000_000000000046,
                  this);
  v7 = Interface;
  v8 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v4 + 8);
  if ( v8 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ITransitionCoordinator,ITabletModeChangeListener,ITimerCallback>::Release )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ITransitionCoordinator,ITabletModeChangeListener,ITimerCallback>::Release(v4);
  else
    ((void (__thiscall *)(_DWORD, int))v8)(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  return v7;
}
