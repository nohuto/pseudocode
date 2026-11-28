/*
 * XREFs of ?InsertItem@?$CDSA_Base@PAUHWND__@@@@QAEJHPBQAUHWND__@@PAH@Z @ 0x69C8FC42
 * Callers:
 *     ?InsertWindowInZOrder@CZOrderManager@@UAGJPAUHWND__@@0@Z @ 0x69C8FC70 (-InsertWindowInZOrder@CZOrderManager@@UAGJPAUHWND__@@0@Z.c)
 * Callees:
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 */

int __thiscall CDSA_Base<HWND__ *>::InsertItem(HDSA *this, int i, void *pitem, int a4)
{
  if ( g_pfn_DSA_InsertItem(*this, i, pitem) == -1 )
    return -2147024882;
  else
    return 0;
}
