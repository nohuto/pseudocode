/*
 * XREFs of ?_PopulateSortedDpa@CHomeGroupUserGroupedAutoList@@AEAAJPEAUIShellFolder@@PEAV?$CDPA@UORDERITEM@@V?$CTContainer_PolicyUnOwned@UORDERITEM@@@@@@@Z @ 0x1804AD584
 * Callers:
 *     ?GetScope@CHomeGroupUserGroupedAutoList@@UEAAJW4GET_SCOPE_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x1804AAEC0 (-GetScope@CHomeGroupUserGroupedAutoList@@UEAAJW4GET_SCOPE_TYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     DPA_Sort @ 0x1800B4700 (DPA_Sort.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z @ 0x1804AC194 (-OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z.c)
 *     ?OrderList_Reorder@@YAXPEAU_DPA@@@Z @ 0x1804AC208 (-OrderList_Reorder@@YAXPEAU_DPA@@@Z.c)
 */

__int64 __fastcall CHomeGroupUserGroupedAutoList::_PopulateSortedDpa(__int64 a1, LPARAM a2, struct _DPA **a3)
{
  unsigned int v5; // ebx
  int v6; // eax
  struct _DPA *v7; // rcx
  LPVOID pv; // [rsp+30h] [rbp-19h] BYREF
  __int64 v10; // [rsp+38h] [rbp-11h] BYREF
  LPARAM lParam[2]; // [rsp+40h] [rbp-9h] BYREF
  __int128 v12; // [rsp+50h] [rbp+7h]
  __int128 v13; // [rsp+60h] [rbp+17h]
  __int64 v14; // [rsp+70h] [rbp+27h]
  _BYTE v15[8]; // [rsp+78h] [rbp+2Fh] BYREF

  v5 = 0;
  if ( !(*(unsigned int (__fastcall **)(LPARAM, _QWORD, __int64, __int64 *))(*(_QWORD *)a2 + 32LL))(a2, 0LL, 32LL, &v10) )
  {
    while ( 1 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *, _BYTE *))(*(_QWORD *)v10 + 24LL))(v10, 1LL, &pv, v15);
      v7 = *a3;
      if ( v6 )
        break;
      if ( !(unsigned int)OrderList_Append(v7, (struct _ITEMID_CHILD *)pv, 0) )
      {
        v5 = -2147024882;
        CoTaskMemFree(pv);
        goto LABEL_8;
      }
    }
    v14 = 0LL;
    lParam[1] = a2;
    lParam[0] = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    if ( v7 )
    {
      g_pfn_DPA_Sort(v7, (PFNDACOMPARE)DPA_OrderItemCompare, (LPARAM)lParam);
      v7 = *a3;
    }
    OrderList_Reorder(v7);
LABEL_8:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return v5;
}
