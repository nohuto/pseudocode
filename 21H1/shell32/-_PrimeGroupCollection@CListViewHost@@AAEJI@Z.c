/*
 * XREFs of ?_PrimeGroupCollection@CListViewHost@@AAEJI@Z @ 0x69C05CCD
 * Callers:
 *     ?_PrimeCollection@CListViewHost@@AAEJXZ @ 0x6992C6EA (-_PrimeCollection@CListViewHost@@AAEJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?AppendItem@?$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z @ 0x69A2000F (-AppendItem@-$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z.c)
 *     ?Create@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QAEHH@Z @ 0x69C01709 (-Create@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QAEHH@Z.c)
 *     ?_CreateGroupEntry@CListViewHost@@AAEJPAUIItem@@PAUGROUP_ITEM_ENTRY@@@Z @ 0x69C041D1 (-_CreateGroupEntry@CListViewHost@@AAEJPAUIItem@@PAUGROUP_ITEM_ENTRY@@@Z.c)
 *     ?s_ClearGroupItemEntry@CListViewHost@@CGHPAUGROUP_ITEM_ENTRY@@PAX@Z @ 0x69C06730 (-s_ClearGroupItemEntry@CListViewHost@@CGHPAUGROUP_ITEM_ENTRY@@PAX@Z.c)
 */

int __thiscall CListViewHost::_PrimeGroupCollection(HDSA *this, unsigned int cItemGrow)
{
  HDSA *v2; // esi
  HDSA *v3; // ebx
  int GroupEntry; // edi
  unsigned int v5; // edx
  int v6; // ecx
  int v8; // [esp+10h] [ebp-28h]
  _BYTE p[12]; // [esp+18h] [ebp-20h] BYREF
  struct IItem *v11[4]; // [esp+24h] [ebp-14h] BYREF
  int v12; // [esp+34h] [ebp-4h]

  v2 = this;
  v3 = this + 22;
  if ( !CDSA_Base<GROUP_ITEM_ENTRY>::Create(this + 22, cItemGrow) )
    return -2147467259;
  GroupEntry = 0;
  v5 = 0;
  v8 = 0;
  while ( v5 < cItemGrow )
  {
    v11[0] = 0;
    v12 = 0;
    if ( (*(int (__thiscall **)(_DWORD, HDSA, HDSA, unsigned int, GUID *, struct IItem **))(*(_DWORD *)v2[132] + 28))(
           *(_DWORD *)(*(_DWORD *)v2[132] + 28),
           v2[132],
           this[131],
           v5,
           &_GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
           v11) < 0 )
    {
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v11);
      break;
    }
    v2 = this;
    GroupEntry = CListViewHost::_CreateGroupEntry((CListViewHost *)this, v11[0], (struct GROUP_ITEM_ENTRY *)p);
    if ( GroupEntry >= 0 )
    {
      GroupEntry = CDSA_Base<_tagpropertykey>::AppendItem(v3, p, v6);
      if ( GroupEntry < 0 )
        CListViewHost::s_ClearGroupItemEntry(p, 0);
    }
    v12 = -1;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v11);
    v5 = ++v8;
    if ( GroupEntry < 0 )
      break;
  }
  if ( GroupEntry < 0 && *v3 )
  {
    DSA_DestroyCallback(*v3, CListViewHost::s_ClearGroupItemEntry, 0);
    *v3 = 0;
  }
  return GroupEntry;
}
