/*
 * XREFs of ?_IsRegItemName@CDesktopBrowser@@IAEHPBG@Z @ 0x69C65FF5
 * Callers:
 *     ?_LogDesktopSQM@CDesktopBrowser@@IAEXXZ @ 0x69C6604F (-_LogDesktopSQM@CDesktopBrowser@@IAEXXZ.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall CDesktopBrowser::_IsRegItemName(CDesktopBrowser *this, const unsigned __int16 *a2)
{
  return *a2 == 58 && a2[1] == 58 && a2[2] == 123;
}
