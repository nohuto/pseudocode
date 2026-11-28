/*
 * XREFs of ??$Make@VCAppCrusherPopup@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCAppCrusherPopup@@@12@XZ @ 0x101B329D
 * Callers:
 *     ?CAppCrusherPopup_CreateInstance@@YGJPAUHWND__@@PAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@ABUtagRECT@@ABU_GUID@@PAPAX@Z @ 0x101B35B1 (-CAppCrusherPopup_CreateInstance@@YGJPAUHWND__@@PAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_C.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?Attach@?$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z @ 0x101330CC (-Attach@-$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z.c)
 *     ??0CAppCrusherPopup@@QAE@XZ @ 0x101B33E1 (--0CAppCrusherPopup@@QAE@XZ.c)
 */

_DWORD *__thiscall Microsoft::WRL::Details::Make<CAppCrusherPopup,>(_DWORD *this)
{
  CAppCrusherPopup *v2; // eax
  CAppCrusherPopup *v3; // esi
  CAppCrusherPopup *v4; // eax
  size_t v6; // [esp-4h] [ebp-Ch]

  *this = 0;
  v2 = (CAppCrusherPopup *)operator new(0x2Cu);
  v3 = v2;
  if ( v2 )
  {
    LODWORD(v6) = 44;
    memset(v2, 0, v6);
    v4 = CAppCrusherPopup::CAppCrusherPopup(v3);
    Microsoft::WRL::ComPtr<CAppCrusherPopup>::Attach(this, (int)v4);
  }
  return this;
}
