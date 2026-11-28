/*
 * XREFs of ?DSA_ClearTopViewEntry@@YGHPAUTOPVIEWENTRY@@PAX@Z @ 0x69A598F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 */

int __stdcall DSA_ClearTopViewEntry(int *p, void *pData)
{
  if ( p )
    SafeRelease<IBrowserProgressSessionProvider>(p + 5);
  return 1;
}
