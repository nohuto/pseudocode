/*
 * XREFs of ?_IsCollectionGrouped@CListViewHost@@AAEHXZ @ 0x6992E263
 * Callers:
 *     ?_PrimeCollection@CListViewHost@@AAEJXZ @ 0x6992C6EA (-_PrimeCollection@CListViewHost@@AAEJXZ.c)
 *     ?_UpdateListViewItemCount@CListViewHost@@AAEXIW4UPDATEITEMS_FLAGS@@@Z @ 0x69949F31 (-_UpdateListViewItemCount@CListViewHost@@AAEXIW4UPDATEITEMS_FLAGS@@@Z.c)
 *     ?OnCollectionChanged@CListViewHost@@UAGJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x6999B9E0 (-OnCollectionChanged@CListViewHost@@UAGJIW4COLLECTION_CHANGE_STATE@@@Z.c)
 *     ?OnGetCountDone@CListViewHost@@UAGJIW4COUNT_TYPE@@J@Z @ 0x6999BAA0 (-OnGetCountDone@CListViewHost@@UAGJIW4COUNT_TYPE@@J@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x6999BB00 (-OnItemsAdded@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x6999BCE0 (-OnItemsDeleted@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IResultShape_IsGrouped@@YGHPAUIResultShape@@@Z @ 0x6992E2B4 (-IResultShape_IsGrouped@@YGHPAUIResultShape@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CListViewHost::_IsCollectionGrouped(CListViewHost *this)
{
  int IsGrouped; // edi
  struct IResultShape *v3; // [esp+0h] [ebp-24h]
  int v4[5]; // [esp+10h] [ebp-14h] BYREF

  IsGrouped = 0;
  v4[0] = 0;
  v4[4] = 0;
  if ( (*(int (__thiscall **)(_DWORD, _DWORD, GUID *, int *))(**((_DWORD **)this + 132) + 12))(
         *(_DWORD *)(**((_DWORD **)this + 132) + 12),
         *((_DWORD *)this + 132),
         &_GUID_6bc63938_8254_4965_9680_565933185060,
         v4) >= 0 )
    IsGrouped = IResultShape_IsGrouped(v3);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v4);
  return IsGrouped;
}
