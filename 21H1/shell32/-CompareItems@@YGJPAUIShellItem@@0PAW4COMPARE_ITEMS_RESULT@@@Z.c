/*
 * XREFs of ?CompareItems@@YGJPAUIShellItem@@0PAW4COMPARE_ITEMS_RESULT@@@Z @ 0x6995E151
 * Callers:
 *     ?_CanRestoreWithHistoryVault@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x698B3740 (-_CanRestoreWithHistoryVault@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z.c)
 *     ?OnAfterExpand@CProperTreeHost@@UAGJPAUIShellItem@@@Z @ 0x698D95C0 (-OnAfterExpand@CProperTreeHost@@UAGJPAUIShellItem@@@Z.c)
 *     ?_OptionallySendUpdate@CAnyAlias@@IAEHPBVCNotifyEvent@@@Z @ 0x6993E634 (-_OptionallySendUpdate@CAnyAlias@@IAEHPBVCNotifyEvent@@@Z.c)
 *     ?OnDragPosition@CProperTreeHost@@UAGJPAUIShellItem@@PAUIShellItemArray@@HH@Z @ 0x69BF57D0 (-OnDragPosition@CProperTreeHost@@UAGJPAUIShellItem@@PAUIShellItemArray@@HH@Z.c)
 *     ?_RenavigateToParent@CheckAndReNavigateToParentTask@@AAEXXZ @ 0x69CBC1A6 (-_RenavigateToParent@CheckAndReNavigateToParentTask@@AAEXXZ.c)
 * Callees:
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     _ILIsEqual@8 @ 0x6993CBC0 (_ILIsEqual@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge CompareItems@<eax>(
        IUnknown *a1@<edx>,
        IUnknown *a2@<ecx>,
        struct IShellItem *a3,
        struct IShellItem *a4,
        enum COMPARE_ITEMS_RESULT *a5)
{
  HRESULT v6; // ebx
  LPITEMIDLIST v7; // ecx
  LPITEMIDLIST i; // esi
  int cb; // eax
  int v10; // edx
  _WORD *v12; // eax
  USHORT v13; // [esp+Ch] [ebp-10h]
  LPITEMIDLIST ppidl; // [esp+10h] [ebp-Ch] BYREF
  LPITEMIDLIST v15; // [esp+14h] [ebp-8h] BYREF

  a3->lpVtbl = (struct IShellItemVtbl *)1;
  v6 = SHGetIDListFromObject(a2, &ppidl);
  if ( v6 >= 0 )
  {
    v6 = SHGetIDListFromObject(a1, &v15);
    if ( v6 >= 0 )
    {
      v7 = ppidl;
      for ( i = v15; v7; i = (LPITEMIDLIST)((char *)i + v10) )
      {
        cb = v7->mkid.cb;
        if ( !(_WORD)cb )
          break;
        if ( !i )
          break;
        v10 = i->mkid.cb;
        if ( !(_WORD)v10 )
          break;
        v7 = (LPITEMIDLIST)((char *)v7 + cb);
      }
      if ( !v7 || !v7->mkid.cb )
      {
        v13 = i->mkid.cb;
        i->mkid.cb = 0;
        if ( ILIsEqual(ppidl, v15) )
        {
          i->mkid.cb = v13;
          if ( v13 )
          {
            a3->lpVtbl = (struct IShellItemVtbl *)8;
            v12 = (USHORT *)((char *)&i->mkid.cb + i->mkid.cb);
            if ( !v12 || !*v12 )
              a3->lpVtbl = (struct IShellItemVtbl *)12;
          }
          else
          {
            a3->lpVtbl = (struct IShellItemVtbl *)2;
          }
        }
      }
      CoTaskMemFree(v15);
    }
    CoTaskMemFree(ppidl);
  }
  return v6;
}
