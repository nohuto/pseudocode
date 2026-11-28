/*
 * XREFs of ??$Make@VCRawTouchProcessor@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCRawTouchProcessor@@@12@XZ @ 0x10348465
 * Callers:
 *     ?s_CreateInstance@CRawTouchProcessor@@SGJABU_GUID@@PAPAX@Z @ 0x10348C4D (-s_CreateInstance@CRawTouchProcessor@@SGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z @ 0x101330CC (-Attach@-$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z.c)
 *     ??0CRawTouchProcessor@@QAE@XZ @ 0x103484EA (--0CRawTouchProcessor@@QAE@XZ.c)
 */

_DWORD *__thiscall Microsoft::WRL::Details::Make<CRawTouchProcessor,>(_DWORD *this)
{
  void *v2; // edx
  CRawTouchProcessor *v3; // eax

  *this = 0;
  v2 = operator new(0x28u);
  if ( v2 )
  {
    memset(v2, 0, 0x28u);
    v3 = CRawTouchProcessor::CRawTouchProcessor((CRawTouchProcessor *)v2);
    Microsoft::WRL::ComPtr<CAppCrusherPopup>::Attach(this, (int)v3);
  }
  return this;
}
