/*
 * XREFs of ??1CPinList@@QEAA@XZ @ 0x18000AE70
 * Callers:
 *     ?IsPinned@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18000ADF0 (-IsPinned@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z @ 0x1800C3680 (-ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z.c)
 *     _CPinnedList::IsPinned_::_1_::dtor$0 @ 0x18015FA56 (_CPinnedList--IsPinned_--_1_--dtor$0.c)
 *     _CPinnedList::ApplyInPlaceTaskbarLayout_::_1_::dtor$3 @ 0x180161CC1 (_CPinnedList--ApplyInPlaceTaskbarLayout_--_1_--dtor$3.c)
 *     ?GetPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180495150 (-GetPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     _CPinnedList::GetPinnedItem_::_1_::dtor$0 @ 0x1804951E5 (_CPinnedList--GetPinnedItem_--_1_--dtor$0.c)
 *     ?GetPinnedItemForAppID@CPinnedList@@UEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180495200 (-GetPinnedItemForAppID@CPinnedList@@UEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _CPinnedList::GetPinnedItemForAppID_::_1_::dtor$0 @ 0x180495295 (_CPinnedList--GetPinnedItemForAppID_--_1_--dtor$0.c)
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x180496238 (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 *     _CPinnedList::InternalModify_::_1_::dtor$5 @ 0x180496D94 (_CPinnedList--InternalModify_--_1_--dtor$5.c)
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180497590 (-ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     _CPinnedList::ItemChangeNotify_::_1_::dtor$0 @ 0x1804977F0 (_CPinnedList--ItemChangeNotify_--_1_--dtor$0.c)
 *     ?PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z @ 0x180497E80 (-PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z.c)
 *     _CPinnedList::PinShellLink_::_1_::dtor$3 @ 0x1804981FC (_CPinnedList--PinShellLink_--_1_--dtor$3.c)
 *     ?Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z @ 0x180498D00 (-Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z.c)
 *     _CPinnedList::Resolve_::_1_::dtor$0 @ 0x180498F10 (_CPinnedList--Resolve_--_1_--dtor$0.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     DSA_DestroyCallback @ 0x1800B4F10 (DSA_DestroyCallback.c)
 */

void __fastcall CPinList::~CPinList(HDSA *this)
{
  SafeRelease<IUpdatableItemSet>(this + 1);
  if ( *this )
  {
    g_pfn_DSA_DestroyCallback(*this, PINENTRY::DestroyCallback, 0LL);
    *this = 0LL;
  }
}
