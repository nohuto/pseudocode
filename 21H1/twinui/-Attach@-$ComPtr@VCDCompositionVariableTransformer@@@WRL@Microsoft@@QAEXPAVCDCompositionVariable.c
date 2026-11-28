/*
 * XREFs of ?Attach@?$ComPtr@VCDCompositionVariableTransformer@@@WRL@Microsoft@@QAEXPAVCDCompositionVariableTransformer@@@Z @ 0x100C62B7
 * Callers:
 *     ??$Make@VCDCompositionVariableTransformer@@AAPAUIDCompositionAnimation@@HAAM@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCDCompositionVariableTransformer@@@12@AAPAUIDCompositionAnimation@@$$QAHAAM@Z @ 0x100C6264 (--$Make@VCDCompositionVariableTransformer@@AAPAUIDCompositionAnimation@@HAAM@Details@WRL@Microso.c)
 *     ??$Make@VCDCompositionVariableTransformer@@PAUIDCompositionAnimation@@AAMAAM@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCDCompositionVariableTransformer@@@12@$$QAPAUIDCompositionAnimation@@AAM1@Z @ 0x1022FA21 (--$Make@VCDCompositionVariableTransformer@@PAUIDCompositionAnimation@@AAMAAM@Details@WRL@Microso.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<CDCompositionVariableTransformer>::Attach(_DWORD *this, int a2)
{
  int result; // eax

  if ( *this )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*this + 8))(*(_DWORD *)(*(_DWORD *)*this + 8), *this);
  result = a2;
  *this = a2;
  return result;
}
