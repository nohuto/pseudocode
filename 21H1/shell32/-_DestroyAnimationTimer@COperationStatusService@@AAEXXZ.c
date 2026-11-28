/*
 * XREFs of ?_DestroyAnimationTimer@COperationStatusService@@AAEXXZ @ 0x69B23C5C
 * Callers:
 *     ??1COperationStatusService@@EAE@XZ @ 0x69B1B96C (--1COperationStatusService@@EAE@XZ.c)
 *     ?_HideMainWindowIfNeeded@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B25C97 (-_HideMainWindowIfNeeded@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     ??_GSimpleTimer@DirectUI@@QAEPAXI@Z @ 0x69B1C1C8 (--_GSimpleTimer@DirectUI@@QAEPAXI@Z.c)
 *     ?Stop@SimpleTimer@DirectUI@@QAE_NXZ @ 0x69B21906 (-Stop@SimpleTimer@DirectUI@@QAE_NXZ.c)
 */

void __thiscall COperationStatusService::_DestroyAnimationTimer(COperationStatusService *this)
{
  DirectUI::SimpleTimer *v2; // ecx
  void **v3; // ecx

  v2 = (DirectUI::SimpleTimer *)*((_DWORD *)this + 54);
  if ( v2 )
  {
    DirectUI::SimpleTimer::Stop(v2);
    v3 = (void **)*((_DWORD *)this + 54);
    if ( v3 )
    {
      DirectUI::SimpleTimer::`scalar deleting destructor'(v3, *((_DWORD *)this + 54));
      *((_DWORD *)this + 54) = 0;
    }
  }
}
