/*
 * XREFs of ?_EnsureDestination@CCopyMoveToItem@@AEAAJPEAUHWND__@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804E1EF0
 * Callers:
 *     ?Invoke@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804E1160 (-Invoke@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180006380 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     SHGetIDListFromObject @ 0x18007D270 (SHGetIDListFromObject.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800C5868 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?ValidateItem@@YAJW4DestListItemType@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU3@@Z @ 0x1804E19B8 (-ValidateItem@@YAJW4DestListItemType@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU3@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCopyMoveToItem::_EnsureDestination(CCopyMoveToItem *this, __int64 a2, LPITEMIDLIST *a3)
{
  struct IUnknown **v4; // rdi
  int v5; // ebx
  struct IUnknown *v7; // [rsp+20h] [rbp-28h] BYREF

  v7 = 0LL;
  v4 = (struct IUnknown **)((char *)this + 32);
  v5 = ValidateItem((__int64)this, a2, *((_QWORD *)this + 4), (__int64 *)&v7);
  if ( v5 >= 0 )
  {
    ATL::AtlComPtrAssign(v4, v7);
    v5 = SHGetIDListFromObject(*v4, a3);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v7);
  return (unsigned int)v5;
}
