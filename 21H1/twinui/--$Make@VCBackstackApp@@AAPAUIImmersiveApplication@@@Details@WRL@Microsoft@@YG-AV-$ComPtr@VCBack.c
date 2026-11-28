/*
 * XREFs of ??$Make@VCBackstackApp@@AAPAUIImmersiveApplication@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCBackstackApp@@@12@AAPAUIImmersiveApplication@@@Z @ 0x10115DFF
 * Callers:
 *     ?CreateInstance@CBackstackApp@@SGJPAUIImmersiveApplication@@_NABU_GUID@@PAPAX@Z @ 0x10115D07 (-CreateInstance@CBackstackApp@@SGJPAUIImmersiveApplication@@_NABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0CBackstackApp@@QAE@PAUIImmersiveApplication@@@Z @ 0x10115E3A (--0CBackstackApp@@QAE@PAUIImmersiveApplication@@@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

CBackstackApp **__fastcall Microsoft::WRL::Details::Make<CBackstackApp,IImmersiveApplication * &>(
        CBackstackApp **a1,
        struct IImmersiveApplication **a2)
{
  CBackstackApp *v4; // eax
  CBackstackApp *v5; // ebx

  *a1 = 0;
  v4 = (CBackstackApp *)operator new(0x1Cu, (const struct std::nothrow_t *)std::nothrow);
  if ( v4 )
  {
    v5 = CBackstackApp::CBackstackApp(v4, *a2);
    if ( *a1 )
      (*(void (__thiscall **)(_DWORD, CBackstackApp *))(*(_DWORD *)*a1 + 8))(*(_DWORD *)(*(_DWORD *)*a1 + 8), *a1);
    *a1 = v5;
  }
  return a1;
}
