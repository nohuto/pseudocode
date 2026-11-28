/*
 * XREFs of ?_InsertGroup@CListViewHost@@AAEJIH@Z @ 0x69C05252
 * Callers:
 *     ?OnItemsAdded@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x6999BB00 (-OnItemsAdded@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?_AddGroupsToListView@CListViewHost@@AAEJI@Z @ 0x69C03EBB (-_AddGroupsToListView@CListViewHost@@AAEJI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_DeleteItem@8 @ 0x69959520 (_DSA_DeleteItem@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?AppendItem@?$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z @ 0x69A2000F (-AppendItem@-$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z.c)
 *     ?Create@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QAEHH@Z @ 0x69C01709 (-Create@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QAEHH@Z.c)
 *     ?_AddGroupToListView@CListViewHost@@AAEJH@Z @ 0x69C03D32 (-_AddGroupToListView@CListViewHost@@AAEJH@Z.c)
 *     ?_CreateGroupEntry@CListViewHost@@AAEJPAUIItem@@PAUGROUP_ITEM_ENTRY@@@Z @ 0x69C041D1 (-_CreateGroupEntry@CListViewHost@@AAEJPAUIItem@@PAUGROUP_ITEM_ENTRY@@@Z.c)
 *     ?s_ClearGroupItemEntry@CListViewHost@@CGHPAUGROUP_ITEM_ENTRY@@PAX@Z @ 0x69C06730 (-s_ClearGroupItemEntry@CListViewHost@@CGHPAUGROUP_ITEM_ENTRY@@PAX@Z.c)
 */

int __thiscall CListViewHost::_InsertGroup(CListViewHost *this, unsigned int a2, int i)
{
  HDSA *v4; // edi
  int GroupEntry; // esi
  int (__thiscall *v6)(_DWORD, _DWORD, unsigned int, int, GUID *, struct IItem **); // ecx
  int v7; // ecx
  _BYTE p[12]; // [esp+10h] [ebp-20h] BYREF
  struct IItem *v10[5]; // [esp+1Ch] [ebp-14h] BYREF

  v4 = (HDSA *)((char *)this + 88);
  GroupEntry = -2147024882;
  if ( *((_DWORD *)this + 22) || CDSA_Base<GROUP_ITEM_ENTRY>::Create(v4, 64) )
  {
    v10[0] = 0;
    v10[4] = 0;
    v6 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, int, GUID *, struct IItem **))(**((_DWORD **)this + 132)
                                                                                          + 28);
    GroupEntry = v6(v6, *((_DWORD *)this + 132), a2, i, &_GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, v10);
    if ( GroupEntry < 0 )
      goto LABEL_9;
    GroupEntry = CListViewHost::_CreateGroupEntry(this, v10[0], (struct GROUP_ITEM_ENTRY *)p);
    if ( GroupEntry < 0 )
      goto LABEL_9;
    GroupEntry = CDSA_Base<_tagpropertykey>::AppendItem(v4, p, v7);
    if ( GroupEntry >= 0 )
    {
      GroupEntry = CListViewHost::_AddGroupToListView(this, i);
      if ( GroupEntry >= 0 )
      {
LABEL_9:
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v10);
        return GroupEntry;
      }
      DSA_DeleteItem(*v4, i);
    }
    CListViewHost::s_ClearGroupItemEntry(p, 0);
    goto LABEL_9;
  }
  return GroupEntry;
}
