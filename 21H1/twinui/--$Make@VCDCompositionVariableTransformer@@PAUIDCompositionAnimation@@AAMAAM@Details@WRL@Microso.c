/*
 * XREFs of ??$Make@VCDCompositionVariableTransformer@@PAUIDCompositionAnimation@@AAMAAM@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCDCompositionVariableTransformer@@@12@$$QAPAUIDCompositionAnimation@@AAM1@Z @ 0x1022FA21
 * Callers:
 *     ??$_SetValueFromAnimationWithTransform@UIDCompositionVisual@@@DCompThumbnailFrame@@AAEJPAUIDCompositionVisual@@P81@AGJPAUIDCompositionAnimation@@@ZPAUIUIAnimationVariable2@@HMM@Z @ 0x1022FA6D (--$_SetValueFromAnimationWithTransform@UIDCompositionVisual@@@DCompThumbnailFrame@@AAEJPAUIDComp.c)
 * Callees:
 *     ?Attach@?$ComPtr@VCDCompositionVariableTransformer@@@WRL@Microsoft@@QAEXPAVCDCompositionVariableTransformer@@@Z @ 0x100C62B7 (-Attach@-$ComPtr@VCDCompositionVariableTransformer@@@WRL@Microsoft@@QAEXPAVCDCompositionVariable.c)
 *     ??0CDCompositionVariableTransformer@@QAE@PAUIDCompositionAnimation@@MM@Z @ 0x100C62D3 (--0CDCompositionVariableTransformer@@QAE@PAUIDCompositionAnimation@@MM@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

_DWORD *__fastcall Microsoft::WRL::Details::Make<CDCompositionVariableTransformer,IDCompositionAnimation *,float &,float &>(
        _DWORD *a1,
        struct IDCompositionAnimation **a2,
        float *a3,
        float *a4)
{
  CDCompositionVariableTransformer *v6; // eax
  CDCompositionVariableTransformer *v7; // eax

  *a1 = 0;
  v6 = (CDCompositionVariableTransformer *)operator new(0x18u);
  if ( v6 )
  {
    v7 = CDCompositionVariableTransformer::CDCompositionVariableTransformer(v6, *a2, *a3, *a4);
    Microsoft::WRL::ComPtr<CDCompositionVariableTransformer>::Attach(a1, (int)v7);
  }
  return a1;
}
