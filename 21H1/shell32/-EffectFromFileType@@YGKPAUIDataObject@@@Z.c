/*
 * XREFs of ?EffectFromFileType@@YGKPAUIDataObject@@@Z @ 0x69C080BF
 * Callers:
 *     ?_GetDefaultEffect@CFSDropTarget@@AAEKKKKK@Z @ 0x69C0A17E (-_GetDefaultEffect@CFSDropTarget@@AAEKKKKK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DataObj_GetIDList@@YGJPAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699607FA (-DataObj_GetIDList@@YGJPAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _SHGetUIObjectOf@16 @ 0x6997503E (_SHGetUIObjectOf@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall EffectFromFileType(void *this)
{
  LPVOID pv; // [esp+0h] [ebp-14h] BYREF
  void *v3; // [esp+4h] [ebp-10h] BYREF
  int v4; // [esp+8h] [ebp-Ch] BYREF
  int v5; // [esp+Ch] [ebp-8h] BYREF

  v5 = 0;
  if ( DataObj_GetIDList(
         0,
         (int)this,
         (LPITEMIDLIST *)&pv,
         (enum DATAOBJ_GET_ITEM_FLAGS)pv,
         (struct _ITEMIDLIST_ABSOLUTE **)v3) >= 0 )
  {
    if ( SHGetUIObjectOf((LPCITEMIDLIST)pv, (int)&_GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &v3) >= 0 )
    {
      v4 = 4;
      (*(void (__thiscall **)(_DWORD, void *, _DWORD, int, const wchar_t *, int *, int *))(*(_DWORD *)v3 + 24))(
        *(_DWORD *)(*(_DWORD *)v3 + 24),
        v3,
        0,
        6,
        L"DefaultDropEffect",
        &v5,
        &v4);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
    }
    CoTaskMemFree(pv);
  }
  return v5;
}
