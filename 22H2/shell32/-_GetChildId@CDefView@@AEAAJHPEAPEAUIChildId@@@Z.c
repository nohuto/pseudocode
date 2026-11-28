/*
 * XREFs of ?_GetChildId@CDefView@@AEAAJHPEAPEAUIChildId@@@Z @ 0x18021AA38
 * Callers:
 *     ?HandleRename@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x18020B4E0 (-HandleRename@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?Item@CDefView@@UEAAJHPEAPEAU_ITEMID_CHILD@@@Z @ 0x18020D370 (-Item@CDefView@@UEAAJHPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_GetItem@CDefView@@AEAAJHPEAPEAUIItem@@@Z @ 0x18021BA50 (-_GetItem@CDefView@@AEAAJHPEAPEAUIItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_GetChildId(CDefView *this, int a2, struct IChildId **a3)
{
  int Item; // ebx
  struct IItem *v6; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  v6 = 0LL;
  Item = CDefView::_GetItem(this, a2, &v6);
  if ( Item >= 0 )
    Item = (*(__int64 (__fastcall **)(struct IItem *, void *, GUID *, struct IChildId **))(*(_QWORD *)v6 + 72LL))(
             v6,
             &unk_18064DEB0,
             &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
             a3);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v6);
  return (unsigned int)Item;
}
