/*
 * XREFs of ?_PopulateSortedDpa@CHomeGroupUserGroupedAutoList@@AAEJPAUIShellFolder@@PAV?$CDPA@UORDERITEM@@V?$CTContainer_PolicyUnOwned@UORDERITEM@@@@@@@Z @ 0x69C495F1
 * Callers:
 *     ?GetScope@CHomeGroupUserGroupedAutoList@@UAGJW4GET_SCOPE_TYPE@@ABU_GUID@@PAPAX@Z @ 0x69C477E0 (-GetScope@CHomeGroupUserGroupedAutoList@@UAGJW4GET_SCOPE_TYPE@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_Sort@12 @ 0x6995D930 (_DPA_Sort@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?OrderList_Append@@YGHPAU_DPA@@PAU_ITEMID_CHILD@@H@Z @ 0x69C48597 (-OrderList_Append@@YGHPAU_DPA@@PAU_ITEMID_CHILD@@H@Z.c)
 *     ?OrderList_Reorder@@YGXPAU_DPA@@@Z @ 0x69C485DA (-OrderList_Reorder@@YGXPAU_DPA@@@Z.c)
 */

int __stdcall CHomeGroupUserGroupedAutoList::_PopulateSortedDpa(void *a1, struct _DPA **a2)
{
  int v2; // edi
  int v3; // eax
  struct _DPA *v4; // ecx
  LPARAM v6; // [esp-4h] [ebp-40h]
  int v7; // [esp+4h] [ebp-38h]
  _DWORD lParam[7]; // [esp+10h] [ebp-2Ch] BYREF
  void *v9; // [esp+2Ch] [ebp-10h] BYREF
  LPVOID pv; // [esp+30h] [ebp-Ch] BYREF
  _BYTE v11[4]; // [esp+34h] [ebp-8h] BYREF

  v2 = 0;
  if ( !(*(int (__thiscall **)(_DWORD, void *, _DWORD, int, void **))(*(_DWORD *)a1 + 16))(
          *(_DWORD *)(*(_DWORD *)a1 + 16),
          a1,
          0,
          32,
          &v9) )
  {
    while ( 1 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, void *, int, LPVOID *, _BYTE *))(*(_DWORD *)v9 + 12))(
             *(_DWORD *)(*(_DWORD *)v9 + 12),
             v9,
             1,
             &pv,
             v11);
      v4 = *a2;
      if ( v3 )
        break;
      if ( !OrderList_Append((int)pv, v4, 0, (struct _ITEMID_CHILD *)HIDWORD(v6), v7) )
      {
        v2 = -2147024882;
        CoTaskMemFree(pv);
        goto LABEL_8;
      }
    }
    memset(&lParam[2], 0, 20);
    lParam[1] = a1;
    lParam[0] = 0;
    if ( v4 )
    {
      LODWORD(v6) = lParam;
      DPA_Sort(v4, DPA_OrderItemCompare, v6);
      v4 = *a2;
    }
    OrderList_Reorder((int *)v4);
LABEL_8:
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
  return v2;
}
