/*
 * XREFs of ?_UseShortcut@CFolderThumbnail@@AAE_NPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69C45E1A
 * Callers:
 *     ?_UseItem@CFolderThumbnail@@AAE_NPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69C45D71 (-_UseItem@CFolderThumbnail@@AAE_NPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KPAK@Z @ 0x69959E46 (-_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KP.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

bool __thiscall CFolderThumbnail::_UseShortcut(
        CFolderThumbnail *this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *a3)
{
  bool v3; // bl
  struct IShellFolder *v4; // ecx
  unsigned int v6; // [esp+0h] [ebp-30h]
  unsigned int *v7; // [esp+4h] [ebp-2Ch]
  struct IBindCtx v8; // [esp+10h] [ebp-20h] BYREF
  const struct _ITEMID_CHILD *v9; // [esp+14h] [ebp-1Ch] BYREF
  LPVOID pv; // [esp+18h] [ebp-18h] BYREF
  void *v11; // [esp+1Ch] [ebp-14h] BYREF
  int v12; // [esp+2Ch] [ebp-4h]

  v3 = 0;
  v9 = a3;
  v11 = 0;
  v12 = 0;
  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, HWND, UINT, LPCITEMIDLIST *, const IID *const, UINT *, void **), struct IShellFolder *, _DWORD, int, const struct _ITEMID_CHILD **, GUID *, _DWORD, void **))a2->lpVtbl->GetUIObjectOf)(
         a2->lpVtbl->GetUIObjectOf,
         a2,
         0,
         1,
         &v9,
         &_GUID_000214f9_0000_0000_c000_000000000046,
         0,
         &v11) >= 0
    && !(*(int (__thiscall **)(_DWORD, void *, LPVOID *))(*(_DWORD *)v11 + 16))(
          *(_DWORD *)(*(_DWORD *)v11 + 16),
          v11,
          &pv) )
  {
    v8.__vftable = 0;
    _GetAttributesFromFolderAndIDList((const ITEMIDLIST *)pv, 0, v4, (IShellFolder *)0x30010000, &v8, v6, v7);
    v3 = v8.__vftable == 0;
    CoTaskMemFree(pv);
  }
  v12 = 1;
  if ( v11 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
  return v3;
}
