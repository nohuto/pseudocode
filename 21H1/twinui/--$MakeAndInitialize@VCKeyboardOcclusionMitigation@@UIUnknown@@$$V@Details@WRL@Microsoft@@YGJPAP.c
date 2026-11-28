/*
 * XREFs of ??$MakeAndInitialize@VCKeyboardOcclusionMitigation@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10122991
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCKeyboardOcclusionMitigation@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x10122940 (-CreateInstance@-$SimpleClassFactory@VCKeyboardOcclusionMitigation@@$0A@@WRL@Microsoft@@UAGJPAUI.c)
 * Callees:
 *     ??1?$MakeAllocator@VCKeyboardOcclusionMitigation@@@Details@WRL@Microsoft@@QAE@XZ @ 0x100AEDB2 (--1-$MakeAllocator@VCKeyboardOcclusionMitigation@@@Details@WRL@Microsoft@@QAE@XZ.c)
 *     ??0CKeyboardOcclusionMitigation@@QAE@XZ @ 0x101229EE (--0CKeyboardOcclusionMitigation@@QAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponent@@UIInputHostLayoutChanges@@UIImmersiveShellHookNotification@@UITabletModeChangeListener@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x101416C0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_101416C0.c)
 *     ??1?$ComPtr@VCKeyboardOcclusionMitigation@@@WRL@Microsoft@@QAE@XZ @ 0x102AE406 (--1-$ComPtr@VCKeyboardOcclusionMitigation@@@WRL@Microsoft@@QAE@XZ.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CKeyboardOcclusionMitigation,IUnknown,>(_DWORD *this)
{
  void *v2; // eax
  int Interface; // esi
  CKeyboardOcclusionMitigation *v5; // [esp+4h] [ebp-8h] BYREF
  void *v6; // [esp+8h] [ebp-4h] BYREF

  *this = 0;
  v2 = operator new(0xB4u, (const struct std::nothrow_t *)std::nothrow);
  v6 = v2;
  if ( v2 )
  {
    v6 = 0;
    v5 = CKeyboardOcclusionMitigation::CKeyboardOcclusionMitigation((CKeyboardOcclusionMitigation *)v2);
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponent,IInputHostLayoutChanges,IImmersiveShellHookNotification,ITabletModeChangeListener>::QueryInterface(
                  v5,
                  &_GUID_00000000_0000_0000_c000_000000000046,
                  this);
    Microsoft::WRL::ComPtr<CKeyboardOcclusionMitigation>::~ComPtr<CKeyboardOcclusionMitigation>(&v5);
  }
  else
  {
    Interface = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CKeyboardOcclusionMitigation>::~MakeAllocator<CKeyboardOcclusionMitigation>(&v6);
  return Interface;
}
