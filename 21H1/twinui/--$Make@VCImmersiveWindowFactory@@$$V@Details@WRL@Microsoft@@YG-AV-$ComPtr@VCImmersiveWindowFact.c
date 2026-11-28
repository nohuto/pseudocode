/*
 * XREFs of ??$Make@VCImmersiveWindowFactory@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCImmersiveWindowFactory@@@12@XZ @ 0x101C8FCC
 * Callers:
 *     ActivateExperienceWithPropertySetCore__lambda_14df9187c5862258cbcd4dbc0084eca8___ @ 0x1013C56C (ActivateExperienceWithPropertySetCore__lambda_14df9187c5862258cbcd4dbc0084eca8___.c)
 *     ?LaunchDeviceHandler@CAutoPlayUI@@UAGJPBG00@Z @ 0x101C9BD0 (-LaunchDeviceHandler@CAutoPlayUI@@UAGJPBG00@Z.c)
 *     ActivateExperienceWithPropertySetCore__lambda_15160f10c95645d1029777195f13cf83___ @ 0x1025A3D3 (ActivateExperienceWithPropertySetCore__lambda_15160f10c95645d1029777195f13cf83___.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z @ 0x101330CC (-Attach@-$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z.c)
 *     ??0CImmersiveWindowFactory@@QAE@XZ @ 0x103D812E (--0CImmersiveWindowFactory@@QAE@XZ.c)
 */

_DWORD *__thiscall Microsoft::WRL::Details::Make<CImmersiveWindowFactory,>(_DWORD *this)
{
  CImmersiveWindowFactory *v2; // eax
  CImmersiveWindowFactory *v3; // eax

  *this = 0;
  v2 = (CImmersiveWindowFactory *)operator new(0x78u);
  if ( v2 )
  {
    v3 = CImmersiveWindowFactory::CImmersiveWindowFactory(v2);
    Microsoft::WRL::ComPtr<CAppCrusherPopup>::Attach(this, (int)v3);
  }
  return this;
}
