/*
 * XREFs of ?Release@CAccessible@@UAGKXZ @ 0x69CDCE90
 * Callers:
 *     ?QueryService@CMenuBand@@UAGJABU_GUID@@0PAPAX@Z @ 0x698CEA60 (-QueryService@CMenuBand@@UAGJABU_GUID@@0PAPAX@Z.c)
 *     ?Release@CAccessible@@W3AGKXZ @ 0x699B51D0 (-Release@CAccessible@@W3AGKXZ.c)
 *     ?Release@CAccessible@@W7AGKXZ @ 0x699B51E0 (-Release@CAccessible@@W7AGKXZ.c)
 *     ?_GetAccessibleItem@CAccessible@@AAEJHPAPAUIDispatch@@@Z @ 0x69CDCFC7 (-_GetAccessibleItem@CAccessible@@AAEJHPAPAUIDispatch@@@Z.c)
 *     ?_DefWindowProcMB@CMenuToolbarBase@@MAEJPAUHWND__@@IIJ@Z @ 0x69CDF630 (-_DefWindowProcMB@CMenuToolbarBase@@MAEJPAUHWND__@@IIJ@Z.c)
 *     ?QueryService@CTrackPopupBar@@UAGJABU_GUID@@0PAPAX@Z @ 0x69CE9770 (-QueryService@CTrackPopupBar@@UAGJABU_GUID@@0PAPAX@Z.c)
 * Callees:
 *     ??_ECAccessible@@UAEPAXI@Z @ 0x69CDC940 (--_ECAccessible@@UAEPAXI@Z.c)
 */

int __stdcall CAccessible::Release(CAccessible *this)
{
  int result; // eax

  result = --*((_DWORD *)this + 3);
  if ( result <= 0 )
  {
    CAccessible::`vector deleting destructor'(this, 1);
    return 0;
  }
  return result;
}
