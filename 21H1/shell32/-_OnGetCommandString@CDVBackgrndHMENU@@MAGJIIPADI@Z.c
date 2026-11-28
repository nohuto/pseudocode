/*
 * XREFs of ?_OnGetCommandString@CDVBackgrndHMENU@@MAGJIIPADI@Z @ 0x69C06D00
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCommandString@CDefView@@AAEJIPAGI@Z @ 0x69A4C117 (-_GetCommandString@CDefView@@AAEJIPAGI@Z.c)
 *     ?_GetMenuHelpText@CDefView@@AAEXIPAGI@Z @ 0x69A4CB05 (-_GetMenuHelpText@CDefView@@AAEXIPAGI@Z.c)
 */

int __thiscall CDVBackgrndHMENU::_OnGetCommandString(
        CDefView *ecx0,
        CDefView **this,
        const WCHAR *a3,
        unsigned int a4,
        PWSTR pwszDst,
        struct ICIVERBTOIDMAP *cchBufferMax)
{
  int CommandString; // edi
  PWSTR v7; // esi

  CommandString = 0;
  if ( a4 < 2 )
    return -2147467263;
  if ( a4 == 4 )
  {
    v7 = pwszDst;
    CommandString = CDefView::_GetCommandString(ecx0, (unsigned int)a3, pwszDst, (unsigned int)cchBufferMax);
    if ( CommandString < 0 || !pwszDst )
      return CommandString;
  }
  else
  {
    if ( a4 != 5 )
      return 1;
    v7 = pwszDst;
    CDefView::_GetMenuHelpText(this[206], a3, pwszDst, cchBufferMax);
  }
  if ( !*(_BYTE *)v7 )
    return -2147467259;
  return CommandString;
}
