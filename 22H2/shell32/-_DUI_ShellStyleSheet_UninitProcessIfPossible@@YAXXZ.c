/*
 * XREFs of ?_DUI_ShellStyleSheet_UninitProcessIfPossible@@YAXXZ @ 0x18010ACBC
 * Callers:
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x18010AC70 (-UnInitializeDirectUI@@YAXXZ.c)
 *     ?DUI_Shell32_EndDeferUninitialization@@YAXXZ @ 0x1801E5060 (-DUI_Shell32_EndDeferUninitialization@@YAXXZ.c)
 * Callees:
 *     ?DUI_ShellStyleSheet_UninitProcess@@YAXXZ @ 0x18010ACE4 (-DUI_ShellStyleSheet_UninitProcess@@YAXXZ.c)
 */

void _DUI_ShellStyleSheet_UninitProcessIfPossible(void)
{
  if ( !g_cDirectUIInitialized && !g_cDirectUIDeferred )
    DUI_ShellStyleSheet_UninitProcess();
}
