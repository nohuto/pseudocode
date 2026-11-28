/*
 * XREFs of ??$Make@VCSettingsFlowController@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCSettingsFlowController@@@12@XZ @ 0x1011C0E0
 * Callers:
 *     ?_CreateControllerInUIThread@CSettingsFlow@@AAEJXZ @ 0x1011BF6A (-_CreateControllerInUIThread@CSettingsFlow@@AAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0CSettingsFlowController@@QAE@XZ @ 0x1011C115 (--0CSettingsFlowController@@QAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

CSettingsFlowController **__thiscall Microsoft::WRL::Details::Make<CSettingsFlowController,>(
        CSettingsFlowController **this)
{
  CSettingsFlowController *v2; // eax
  CSettingsFlowController *v3; // ebx

  *this = 0;
  v2 = (CSettingsFlowController *)operator new(0x20u, (const struct std::nothrow_t *)std::nothrow);
  if ( v2 )
  {
    v3 = CSettingsFlowController::CSettingsFlowController(v2);
    if ( *this )
      (*(void (__thiscall **)(_DWORD, CSettingsFlowController *))(*(_DWORD *)*this + 8))(
        *(_DWORD *)(*(_DWORD *)*this + 8),
        *this);
    *this = v3;
  }
  return this;
}
