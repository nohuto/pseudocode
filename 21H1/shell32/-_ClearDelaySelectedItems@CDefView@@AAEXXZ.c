/*
 * XREFs of ?_ClearDelaySelectedItems@CDefView@@AAEXXZ @ 0x69977EBC
 * Callers:
 *     ?_SelectDelaySelectedItems@CDefView@@AAEXH@Z @ 0x6994A06F (-_SelectDelaySelectedItems@CDefView@@AAEXH@Z.c)
 *     ?_DelaySelectAndPositionItem@CDefView@@AAEJPBU_ITEMID_CHILD@@IHPAUtagPOINT@@@Z @ 0x69977BAA (-_DelaySelectAndPositionItem@CDefView@@AAEJPBU_ITEMID_CHILD@@IHPAUtagPOINT@@@Z.c)
 * Callees:
 *     _DSA_DeleteAllItems@4 @ 0x69916330 (_DSA_DeleteAllItems@4.c)
 *     ?_IsItemCountPending@CDefView@@AAEHXZ @ 0x69948C3D (-_IsItemCountPending@CDefView@@AAEHXZ.c)
 *     _DSA_EnumCallback@12 @ 0x69956630 (_DSA_EnumCallback@12.c)
 */

void __thiscall CDefView::_ClearDelaySelectedItems(CDefView *this)
{
  struct _DSA *v2; // eax
  int v3; // ecx

  if ( (*((_DWORD *)this + 113) & 0x8000000) == 0 && !CDefView::_IsItemCountPending((IUnknown *)this) )
  {
    v2 = (struct _DSA *)*((_DWORD *)this + 124);
    if ( v2 )
      v3 = *(_DWORD *)v2;
    else
      v3 = 0;
    if ( v3 > 0 )
    {
      g_pfn_DSA_EnumCallback(v2, (PFNDAENUMCALLBACK)CDefView::s_DSAFreeDelaySelectCB, 0);
      if ( *((_DWORD *)this + 124) )
        DSA_DeleteAllItems(*((HDSA *)this + 124));
    }
  }
}
