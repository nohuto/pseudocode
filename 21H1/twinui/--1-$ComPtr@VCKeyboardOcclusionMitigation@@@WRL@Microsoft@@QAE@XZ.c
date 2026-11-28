/*
 * XREFs of ??1?$ComPtr@VCKeyboardOcclusionMitigation@@@WRL@Microsoft@@QAE@XZ @ 0x102AE406
 * Callers:
 *     ??$MakeAndInitialize@VCKeyboardOcclusionMitigation@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10122991 (--$MakeAndInitialize@VCKeyboardOcclusionMitigation@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAP.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponent@@UIInputHostLayoutChanges@@UIImmersiveShellHookNotification@@UITabletModeChangeListener@@@Details@WRL@Microsoft@@UAGKXZ @ 0x101416E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_101416E0.c)
 */

volatile signed __int32 *__thiscall Microsoft::WRL::ComPtr<CKeyboardOcclusionMitigation>::~ComPtr<CKeyboardOcclusionMitigation>(
        volatile signed __int32 **this)
{
  volatile signed __int32 *result; // eax

  result = *this;
  if ( *this )
  {
    *this = 0;
    return (volatile signed __int32 *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponent,IInputHostLayoutChanges,IImmersiveShellHookNotification,ITabletModeChangeListener>::Release(result);
  }
  return result;
}
