/*
 * XREFs of ?_GetItemArray@CDefView@@AAEJIABU_GUID@@PAPAX@Z @ 0x6992785C
 * Callers:
 *     ?_GetItemsWorker@CDefView@@AAEJIHABU_GUID@@PAPAX@Z @ 0x699277EF (-_GetItemsWorker@CDefView@@AAEJIHABU_GUID@@PAPAX@Z.c)
 *     ?CreateEnumIDListFromContents@CDefView@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@KPAPAUIEnumIDList@@@Z @ 0x69A3CD80 (-CreateEnumIDListFromContents@CDefView@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@KPAPAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetItems@CListViewHost@@UAGJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@ABU_GUID@@PAPAX@Z @ 0x69966DC0 (-GetItems@CListViewHost@@UAGJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@ABU_GUID@@PAPAX@Z.c)
 */

int __thiscall CDefView::_GetItemArray(CDefView *this, signed int a2, const struct _GUID *a3, void **a4)
{
  unsigned int v4; // eax
  int v5; // esi
  int v6; // ecx
  int (__stdcall *v7)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD); // edi
  int v9; // [esp-Ch] [ebp-14h]

  v4 = a2 & 0xF;
  v5 = 0;
  if ( v4 == 1 )
  {
    v5 = 1;
  }
  else if ( v4 == 3 )
  {
    v5 = 2;
  }
  v6 = *((_DWORD *)this + 195);
  if ( !v6 )
    return -2147467259;
  v7 = *(int (__stdcall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v6 + 120);
  v9 = ((a2 >> 31) & 1) + 1;
  if ( v7 == CListViewHost::GetItems )
    return CListViewHost::GetItems(v6, v5, v9, &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295, a4);
  else
    return ((int (__thiscall *)(int (__stdcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD), int, int, int, GUID *, void **))v7)(
             v7,
             v6,
             v5,
             v9,
             &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
             a4);
}
