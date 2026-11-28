/*
 * XREFs of ?ShowTimeout@CAutoPlayHandlerChooser@@IAEXHH@Z @ 0x101CC417
 * Callers:
 *     ?ShowBanner@CAutoPlayHandlerChooser@@MAEXH@Z @ 0x101CBFD0 (-ShowBanner@CAutoPlayHandlerChooser@@MAEXH@Z.c)
 *     ?ShowNewHandlerChoiceText@CAutoPlayHandlerChooser@@MAEXHKH@Z @ 0x101CC0D0 (-ShowNewHandlerChoiceText@CAutoPlayHandlerChooser@@MAEXHKH@Z.c)
 *     ?ShowSearching@CAutoPlayHandlerChooser@@MAEXH@Z @ 0x101CC290 (-ShowSearching@CAutoPlayHandlerChooser@@MAEXH@Z.c)
 *     ?_CheckForNewHandlers@CAutoplayDialog@@AAEJH@Z @ 0x101D1B63 (-_CheckForNewHandlers@CAutoplayDialog@@AAEJH@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?OnTimer@CAutoPlayHandlerChooser@@IAEJH@Z @ 0x101CBB6D (-OnTimer@CAutoPlayHandlerChooser@@IAEJH@Z.c)
 */

void __userpurge CAutoPlayHandlerChooser::ShowTimeout(
        CAutoPlayHandlerChooser *this@<ecx>,
        int a2@<esi>,
        int a3,
        int nIDEvent)
{
  HWND v5; // eax
  HWND v6; // eax
  UINT_PTR v7; // [esp-4h] [ebp-Ch]

  if ( a3 )
  {
    if ( nIDEvent == 1 )
      *((_DWORD *)this + 55) = 3000;
    CAutoPlayHandlerChooser::OnTimer(this, a2, nIDEvent);
    v5 = (HWND)(*(int (__thiscall **)(CAutoPlayHandlerChooser *))(*(_DWORD *)this + 136))(this);
    SetTimer(v5, (unsigned int)nIDEvent | 0x1F400000000LL, 0, (TIMERPROC)HIDWORD(v7));
  }
  else
  {
    LODWORD(v7) = nIDEvent;
    v6 = (HWND)(*(int (__thiscall **)(CAutoPlayHandlerChooser *))(*(_DWORD *)this + 136))(this);
    KillTimer(v6, v7);
  }
}
