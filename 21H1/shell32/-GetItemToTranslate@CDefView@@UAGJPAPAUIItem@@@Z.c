/*
 * XREFs of ?GetItemToTranslate@CDefView@@UAGJPAPAUIItem@@@Z @ 0x69A3F250
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?_GetItemFromPidl@CDefView@@AAEJPBU_ITEMID_CHILD@@PAPAUIItem@@@Z @ 0x69977611 (-_GetItemFromPidl@CDefView@@AAEJPBU_ITEMID_CHILD@@PAPAUIItem@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __stdcall CDefView::GetItemToTranslate(CDefView *this, struct IItem **a2)
{
  int v2; // edi
  struct _DSA *v3; // eax
  int v4; // ecx
  LPCITEMIDLIST *ItemPtr; // eax
  HRESULT ItemFromPidl; // ebx
  void *v7; // eax
  _DWORD **v8; // ecx
  int *v9; // edx
  LPCITEMIDLIST *v11; // [esp+18h] [ebp-18h]
  void *v12; // [esp+1Ch] [ebp-14h] BYREF
  int v13; // [esp+2Ch] [ebp-4h]

  v2 = 0;
  *a2 = 0;
  v3 = (struct _DSA *)*((_DWORD *)this + 73);
  v11 = 0;
  if ( v3 )
    v4 = *(_DWORD *)v3;
  else
    v4 = 0;
  if ( v4 <= 0
    || (ItemPtr = (LPCITEMIDLIST *)g_pfn_DSA_GetItemPtr(v3, 0), (v11 = ItemPtr) == 0)
    || ((_BYTE)ItemPtr[1] & 5) != 5
    || (ItemFromPidl = CDefView::_GetItemFromPidl((IShellFolder **)this - 51, *ItemPtr, a2), ItemFromPidl < 0) )
  {
    v7 = 0;
    v12 = 0;
    v13 = 0;
    v8 = (_DWORD **)*((_DWORD *)this + 144);
    if ( v8 )
    {
      ItemFromPidl = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v8)(
                       **v8,
                       v8,
                       &_GUID_59d6f31b_fa6b_4fba_8af3_197ff140c714,
                       &v12);
      v7 = v12;
    }
    else
    {
      ItemFromPidl = -2147467259;
    }
    if ( ItemFromPidl >= 0 && v7 )
    {
      ItemFromPidl = (*(int (__thiscall **)(_DWORD, void *, struct IItem **))(*(_DWORD *)v7 + 12))(
                       *(_DWORD *)(*(_DWORD *)v7 + 12),
                       v7,
                       a2);
      v7 = v12;
    }
    v13 = 1;
    if ( v7 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    v13 = -1;
    if ( ItemFromPidl < 0 && v11 && ((_BYTE)v11[1] & 1) != 0 )
    {
      v9 = (int *)*((_DWORD *)this + 73);
      if ( v9 )
        v2 = *v9;
      if ( v2 == 1 )
        return CDefView::_GetItemFromPidl((IShellFolder **)this - 51, *v11, a2);
    }
  }
  return ItemFromPidl;
}
