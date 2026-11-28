/*
 * XREFs of ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z @ 0x180218934
 * Callers:
 *     ?_PersistSingleSelection@CDefView@@AEAAXXZ @ 0x1800D4F90 (-_PersistSingleSelection@CDefView@@AEAAXXZ.c)
 *     ?SelectItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@I@Z @ 0x180105610 (-SelectItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@I@Z.c)
 *     ?SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z @ 0x180105640 (-SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z.c)
 *     ?OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z @ 0x18020F300 (-OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z.c)
 *     ?SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z @ 0x180211D90 (-SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x1800AE6A0 (DSA_InsertItem.c)
 *     DSA_Create @ 0x1800B1E10 (DSA_Create.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800B6EB4 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_CanPositionByAnchor@CDefView@@AEAAHXZ @ 0x180217BD0 (-_CanPositionByAnchor@CDefView@@AEAAHXZ.c)
 *     ?_ClearDelaySelectedItems@CDefView@@AEAAXXZ @ 0x180217CB8 (-_ClearDelaySelectedItems@CDefView@@AEAAXXZ.c)
 */

__int64 __fastcall CDefView::_DelaySelectAndPositionItem(
        CDefView *this,
        const struct _ITEMID_CHILD *a2,
        int a3,
        int a4,
        struct tagPOINT *a5)
{
  unsigned int v9; // ebx
  HDSA v10; // rax
  __int64 v11; // rax
  __int128 pitem; // [rsp+20h] [rbp-30h] BYREF
  __int128 v14; // [rsp+30h] [rbp-20h]

  v9 = -2147467259;
  if ( (*((_DWORD *)this + 200) & 0x8000000) != 0 )
    return v9;
  v9 = -2147024882;
  if ( !*((_QWORD *)this + 107) )
  {
    v10 = g_pfn_DSA_Create(32, 4);
    *((_QWORD *)this + 107) = v10;
    if ( !v10 )
      return v9;
  }
  pitem = 0LL;
  v14 = 0LL;
  v9 = SHILCloneFirst(a2, (struct _ITEMID_CHILD **)&pitem);
  if ( (v9 & 0x80000000) != 0 )
    return v9;
  DWORD2(v14) = a4;
  DWORD2(pitem) = a3 & 0xDFFFFFFF;
  if ( a5 )
  {
    v11 = (__int64)*a5;
  }
  else
  {
    if ( (a3 & 0x80u) == 0 || !(unsigned int)CDefView::_CanPositionByAnchor(this) )
      goto LABEL_11;
    v11 = *((_QWORD *)this + 86);
  }
  *(_QWORD *)&v14 = v11;
  HIDWORD(pitem) = 1;
LABEL_11:
  if ( (a3 & 3) == 3 )
    CDefView::_ClearDelaySelectedItems(this);
  if ( DSA_InsertItem(*((HDSA *)this + 107), 0x7FFFFFFF, &pitem) == -1 )
  {
    v9 = -2147024882;
    CoTaskMemFree((LPVOID)pitem);
  }
  else
  {
    return 0;
  }
  return v9;
}
