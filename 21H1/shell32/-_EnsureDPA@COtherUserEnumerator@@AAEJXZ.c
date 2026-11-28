/*
 * XREFs of ?_EnsureDPA@COtherUserEnumerator@@AAEJXZ @ 0x69B6A29A
 * Callers:
 *     ?_CreateIDList@COtherUserEnumerator@@MAEJPAUIObjectWithOwner@@KPAPAU_ITEMID_CHILD@@@Z @ 0x69B69E70 (-_CreateIDList@COtherUserEnumerator@@MAEJPAUIObjectWithOwner@@KPAPAU_ITEMID_CHILD@@@Z.c)
 *     ?_IncludeItem@COtherUserEnumerator@@MAE_NPAUIObjectWithOwner@@@Z @ 0x69B6A990 (-_IncludeItem@COtherUserEnumerator@@MAE_NPAUIObjectWithOwner@@@Z.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z @ 0x698A7A68 (-Create@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z.c)
 */

int __thiscall COtherUserEnumerator::_EnsureDPA(COtherUserEnumerator *this)
{
  HDPA *v1; // ecx
  int result; // eax

  v1 = (HDPA *)((char *)this + 24);
  result = 0;
  if ( !*v1 )
    return CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Create(v1, 4) ? 0 : -2147024882;
  return result;
}
