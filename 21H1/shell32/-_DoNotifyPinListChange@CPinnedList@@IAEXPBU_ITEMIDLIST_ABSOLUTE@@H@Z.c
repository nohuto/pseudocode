/*
 * XREFs of ?_DoNotifyPinListChange@CPinnedList@@IAEXPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69C3B7EE
 * Callers:
 *     ?UpdateForRemovedItemsAsNecessary@CPinnedList@@UAGJXZ @ 0x69964EC0 (-UpdateForRemovedItemsAsNecessary@CPinnedList@@UAGJXZ.c)
 *     ?InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x699A01AE (-InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedLis.c)
 *     ?ItemChangeNotify@CPinnedList@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69C39BD0 (-ItemChangeNotify@CPinnedList@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?PinShellLink@CPinnedList@@UAGJPBGPAUIShellLinkW@@@Z @ 0x69C39EE0 (-PinShellLink@CPinnedList@@UAGJPBGPAUIShellLinkW@@@Z.c)
 *     ?Resolve@CPinnedList@@UAGJPAUHWND__@@KPBU_ITEMIDLIST_ABSOLUTE@@PAPAU3@@Z @ 0x69C3A5A0 (-Resolve@CPinnedList@@UAGJPAUHWND__@@KPBU_ITEMIDLIST_ABSOLUTE@@PAPAU3@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CPinnedList::_DoNotifyPinListChange(
        CPinnedList *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        unsigned int a3)
{
  __int16 dwItem1; // [esp+8h] [ebp-10h] BYREF
  int v5; // [esp+Ah] [ebp-Eh]
  __int16 v6; // [esp+Eh] [ebp-Ah]
  int v7; // [esp+10h] [ebp-8h]

  if ( !*((_DWORD *)this + 9) )
  {
    dwItem1 = 10;
    v6 = 0;
    v7 = 0;
    v5 = 15;
    SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0);
  }
  (*(void (__thiscall **)(CPinnedList *, const struct _ITEMIDLIST_ABSOLUTE *, unsigned int))(*(_DWORD *)this + 28))(
    this,
    a2,
    a3);
}
