/*
 * XREFs of ??0CDCompositionVariableTransformer@@QAE@PAUIDCompositionAnimation@@MM@Z @ 0x100C62D3
 * Callers:
 *     ??$Make@VCDCompositionVariableTransformer@@AAPAUIDCompositionAnimation@@HAAM@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCDCompositionVariableTransformer@@@12@AAPAUIDCompositionAnimation@@$$QAHAAM@Z @ 0x100C6264 (--$Make@VCDCompositionVariableTransformer@@AAPAUIDCompositionAnimation@@HAAM@Details@WRL@Microso.c)
 *     ??$Make@VCDCompositionVariableTransformer@@PAUIDCompositionAnimation@@AAMAAM@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCDCompositionVariableTransformer@@@12@$$QAPAUIDCompositionAnimation@@AAM1@Z @ 0x1022FA21 (--$Make@VCDCompositionVariableTransformer@@PAUIDCompositionAnimation@@AAMAAM@Details@WRL@Microso.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDCompositionAnimation@@@WRL@Microsoft@@QAE@XZ @ 0x100C6315 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIDCompositionAnimation@@@WRL@Microsof.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

CDCompositionVariableTransformer *__thiscall CDCompositionVariableTransformer::CDCompositionVariableTransformer(
        CDCompositionVariableTransformer *this,
        struct IDCompositionAnimation *a2,
        float a3,
        float a4)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDCompositionAnimation>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDCompositionAnimation>();
  *(_DWORD *)this = &CDCompositionVariableTransformer::`vftable';
  *((float *)this + 3) = a3;
  *((float *)this + 4) = a4;
  *((_DWORD *)this + 5) = a2;
  if ( a2 )
    ((void (__thiscall *)(ULONG (__stdcall *)(IDCompositionAnimation *), struct IDCompositionAnimation *))a2->lpVtbl->AddRef)(
      a2->lpVtbl->AddRef,
      a2);
  return this;
}
