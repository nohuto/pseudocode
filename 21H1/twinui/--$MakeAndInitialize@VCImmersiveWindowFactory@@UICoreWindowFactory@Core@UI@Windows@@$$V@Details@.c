/*
 * XREFs of ??$MakeAndInitialize@VCImmersiveWindowFactory@@UICoreWindowFactory@Core@UI@Windows@@$$V@Details@WRL@Microsoft@@YGJPAPAUICoreWindowFactory@Core@UI@Windows@@@Z @ 0x101A1238
 * Callers:
 *     ?_FileActivateInBackStack@CActionExecutionBroker@@AAEJPBGPAUHSTRING__@@PAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PAUIActionActivationInfo@Actions@56@@Z @ 0x101A223C (-_FileActivateInBackStack@CActionExecutionBroker@@AAEJPBGPAUHSTRING__@@PAUIActivatedEventArgs@Ac.c)
 *     ?Execute@CMainWindowHandler@@UAGJPAUHSTRING__@@0PAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PAUIActionActivationInfo@Actions@56@@Z @ 0x101A2D70 (-Execute@CMainWindowHandler@@UAGJPAUHSTRING__@@0PAUIActivatedEventArgs@Activation@ApplicationMod.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z @ 0x101330CC (-Attach@-$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z.c)
 *     ??0CImmersiveWindowFactory@@QAE@XZ @ 0x103D812E (--0CImmersiveWindowFactory@@QAE@XZ.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CImmersiveWindowFactory,Windows::UI::Core::ICoreWindowFactory,>(
        _DWORD *this)
{
  CImmersiveWindowFactory *v2; // eax
  int v3; // edi
  CImmersiveWindowFactory *v4; // eax
  _DWORD **v5; // esi
  _DWORD **v7; // [esp+4h] [ebp-4h] BYREF

  *this = 0;
  v2 = (CImmersiveWindowFactory *)operator new(0x78u);
  if ( !v2 )
    return -2147024882;
  v4 = CImmersiveWindowFactory::CImmersiveWindowFactory(v2);
  v7 = 0;
  Microsoft::WRL::ComPtr<CAppCrusherPopup>::Attach(&v7, (int)v4);
  v5 = v7;
  v3 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v7)(
         **v7,
         v7,
         &_GUID_cd292360_2763_4085_8a9f_74b224a29175,
         this);
  ((void (__thiscall *)(_DWORD, _DWORD **))(*v5)[2])((*v5)[2], v5);
  return v3;
}
