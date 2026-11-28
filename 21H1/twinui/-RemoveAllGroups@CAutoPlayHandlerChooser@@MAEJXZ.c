/*
 * XREFs of ?RemoveAllGroups@CAutoPlayHandlerChooser@@MAEJXZ @ 0x101CBD60
 * Callers:
 *     ?_PopulateUIFromNewHandlerList@CAutoplayDialog@@AAEJPAUIAutoplayHandlerList@@@Z @ 0x101D2E47 (-_PopulateUIFromNewHandlerList@CAutoplayDialog@@AAEJPAUIAutoplayHandlerList@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CAutoPlayHandlerChooser::RemoveAllGroups(CAutoPlayHandlerChooser *this)
{
  unsigned int i; // edi

  for ( i = 0; i < 6; ++i )
    (*(void (__thiscall **)(CAutoPlayHandlerChooser *, unsigned int))(*(_DWORD *)this + 56))(this, i);
  return 0;
}
