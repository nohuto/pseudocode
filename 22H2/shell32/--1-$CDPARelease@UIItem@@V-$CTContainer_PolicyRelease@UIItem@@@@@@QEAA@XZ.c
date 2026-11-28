/*
 * XREFs of ??1?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@QEAA@XZ @ 0x18020486C
 * Callers:
 *     _CDefView::CDefView_::_1_::dtor$5 @ 0x18015F802 (_CDefView--CDefView_--_1_--dtor$5.c)
 *     _CListViewHost::GetItems_::_1_::dtor$0 @ 0x180161E7A (_CListViewHost--GetItems_--_1_--dtor$0.c)
 *     _CDefView::_GetUIObjectFromItemArray_::_1_::dtor$0 @ 0x18021C8B0 (_CDefView--_GetUIObjectFromItemArray_--_1_--dtor$0.c)
 *     _CMNLock_Create_::_1_::dtor$2 @ 0x180575621 (_CMNLock_Create_--_1_--dtor$2.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ @ 0x1802076C4 (-Destroy@-$CDPA_Base@UIChildId@@V-$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ.c)
 */

__int64 __fastcall CDPARelease<IItem,CTContainer_PolicyRelease<IItem>>::~CDPARelease<IItem,CTContainer_PolicyRelease<IItem>>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return CDPA_Base<IChildId,CTContainer_PolicyRelease<IChildId>>::Destroy(a1);
  return result;
}
