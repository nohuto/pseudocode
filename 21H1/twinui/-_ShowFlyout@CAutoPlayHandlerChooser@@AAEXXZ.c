/*
 * XREFs of ?_ShowFlyout@CAutoPlayHandlerChooser@@AAEXXZ @ 0x101CD993
 * Callers:
 *     ?HandleToastActivated@CAutoPlayHandlerChooser@@UAEJXZ @ 0x101CB420 (-HandleToastActivated@CAutoPlayHandlerChooser@@UAEJXZ.c)
 *     ?ShowChooser@CAutoPlayHandlerChooser@@QAEXH@Z @ 0x101CC086 (-ShowChooser@CAutoPlayHandlerChooser@@QAEXH@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_CreateFlyout@CAutoPlayHandlerChooser@@AAEJXZ @ 0x101CD118 (-_CreateFlyout@CAutoPlayHandlerChooser@@AAEJXZ.c)
 *     ?_GetSelectedTile@CAutoPlayHandlerChooser@@AAEPAVAutoPlayTile@@XZ @ 0x101CD470 (-_GetSelectedTile@CAutoPlayHandlerChooser@@AAEPAVAutoPlayTile@@XZ.c)
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 */

void __thiscall CAutoPlayHandlerChooser::_ShowFlyout(HWND *this)
{
  struct AutoPlayTile *SelectedTile; // ebx

  if ( CAutoPlayHandlerChooser::_CreateFlyout((CAutoPlayHandlerChooser *)this) >= 0 )
  {
    SelectedTile = CAutoPlayHandlerChooser::_GetSelectedTile((CAutoPlayHandlerChooser *)this);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
    {
      WPP_SF_(*((_DWORD *)WPP_GLOBAL_Control + 14), *((_DWORD *)WPP_GLOBAL_Control + 15));
    }
    (*(void (__thiscall **)(_DWORD, HWND))(*(_DWORD *)this[41] + 136))(*(_DWORD *)(*(_DWORD *)this[41] + 136), this[41]);
    if ( SelectedTile )
      (*(void (__thiscall **)(struct AutoPlayTile *))(*(_DWORD *)SelectedTile + 84))(SelectedTile);
    if ( this[35] )
    {
      DestroyWindow(this[35]);
      this[35] = 0;
    }
    this[29] = (HWND)1;
  }
}
