/*
 * XREFs of ?ShowChooser@CAutoPlayHandlerChooser@@QAEXH@Z @ 0x101CC086
 * Callers:
 *     ?_TryShowUI@CAutoplayDialog@@EAEJXZ @ 0x101D3BD0 (-_TryShowUI@CAutoplayDialog@@EAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@CAutoPlayHandlerChooser@@QAEKXZ @ 0x101CBD16 (-Release@CAutoPlayHandlerChooser@@QAEKXZ.c)
 *     ?_ShowFlyout@CAutoPlayHandlerChooser@@AAEXXZ @ 0x101CD993 (-_ShowFlyout@CAutoPlayHandlerChooser@@AAEXXZ.c)
 */

void __thiscall CAutoPlayHandlerChooser::ShowChooser(CAutoPlayHandlerChooser *this, int a2)
{
  if ( (*(int (__thiscall **)(CAutoPlayHandlerChooser *))(*(_DWORD *)this + 108))(this) )
  {
    CAutoPlayHandlerChooser::_ShowFlyout(this);
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 36);
    if ( !SHCreateThread(CAutoPlayHandlerChooser::s_ShowToastThreadProc, this, 8u, 0) )
      CAutoPlayHandlerChooser::Release(this);
  }
}
