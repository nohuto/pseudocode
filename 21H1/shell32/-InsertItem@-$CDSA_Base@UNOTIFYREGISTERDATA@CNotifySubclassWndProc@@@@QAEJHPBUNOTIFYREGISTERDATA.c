/*
 * XREFs of ?InsertItem@?$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QAEJHPBUNOTIFYREGISTERDATA@CNotifySubclassWndProc@@PAH@Z @ 0x698D1671
 * Callers:
 *     ?_RegisterWindow@CNotifySubclassWndProc@@IAEXPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@JHIJPAI@Z @ 0x698D15B9 (-_RegisterWindow@CNotifySubclassWndProc@@IAEXPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@JHIJPAI@Z.c)
 * Callees:
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 */

int __thiscall CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::InsertItem(
        HDSA *this,
        int i,
        void *pitem,
        int a4)
{
  if ( g_pfn_DSA_InsertItem(*this, i, pitem) == -1 )
    return -2147024882;
  else
    return 0;
}
