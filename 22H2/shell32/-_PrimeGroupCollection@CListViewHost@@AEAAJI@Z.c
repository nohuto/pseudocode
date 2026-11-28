/*
 * XREFs of ?_PrimeGroupCollection@CListViewHost@@AEAAJI@Z @ 0x180453234
 * Callers:
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x1800354A4 (-_PrimeCollection@CListViewHost@@AEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?Create@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAHH@Z @ 0x180022910 (-Create@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAHH@Z.c)
 *     DSA_DestroyCallback @ 0x1800B4F10 (DSA_DestroyCallback.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800F0208 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_CreateGroupEntry@CListViewHost@@AEAAJPEAUIItem@@PEAUGROUP_ITEM_ENTRY@@@Z @ 0x180450920 (-_CreateGroupEntry@CListViewHost@@AEAAJPEAUIItem@@PEAUGROUP_ITEM_ENTRY@@@Z.c)
 *     ?s_ClearGroupItemEntry@CListViewHost@@CAHPEAUGROUP_ITEM_ENTRY@@PEAX@Z @ 0x180453E80 (-s_ClearGroupItemEntry@CListViewHost@@CAHPEAUGROUP_ITEM_ENTRY@@PEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::_PrimeGroupCollection(CListViewHost *this, unsigned int a2)
{
  HDSA *v4; // rsi
  int GroupEntry; // ebx
  unsigned int v6; // edi
  struct IItem *v8; // [rsp+30h] [rbp-48h] BYREF
  struct CViewGroup *p[3]; // [rsp+38h] [rbp-40h] BYREF

  v4 = (HDSA *)((char *)this + 176);
  if ( CDSA_Base<GROUP_ITEM_ENTRY>::Create((HDSA *)this + 22, a2) )
  {
    GroupEntry = 0;
    v6 = 0;
    while ( v6 < a2 )
    {
      v8 = 0LL;
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *, struct IItem **))(**((_QWORD **)this + 117) + 56LL))(
             *((_QWORD *)this + 117),
             *((unsigned int *)this + 232),
             v6,
             &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
             &v8) < 0 )
      {
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v8);
        break;
      }
      GroupEntry = CListViewHost::_CreateGroupEntry(this, v8, p);
      if ( GroupEntry >= 0 )
      {
        GroupEntry = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(v4, p);
        if ( GroupEntry < 0 )
          CListViewHost::s_ClearGroupItemEntry(p, 0LL);
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v8);
      ++v6;
      if ( GroupEntry < 0 )
        break;
    }
    if ( GroupEntry < 0 && *v4 )
    {
      g_pfn_DSA_DestroyCallback(*v4, CListViewHost::s_ClearGroupItemEntry, 0LL);
      *v4 = 0LL;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)GroupEntry;
}
