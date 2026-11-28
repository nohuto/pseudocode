/*
 * XREFs of ?OrderItem_GetSystemImageListIndex@@YGHPAUORDERITEM@@PAUIShellFolder@@H@Z @ 0x69CD7D24
 * Callers:
 *     ?_GetBitmap@CSFToolbar@@MAEHHPAVIBDATA@@H@Z @ 0x69CD96D0 (-_GetBitmap@CSFToolbar@@MAEHHPAVIBDATA@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHMapPIDLToSystemImageListIndex@12 @ 0x698AA870 (_SHMapPIDLToSystemImageListIndex@12.c)
 *     ?_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KPAK@Z @ 0x69959E46 (-_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KP.c)
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?OrderItem_GetSystemImageListIndexFromCache@@YGJPAUORDERITEM@@PAUIShellFolder@@PAH@Z @ 0x69CD7F08 (-OrderItem_GetSystemImageListIndexFromCache@@YGJPAUORDERITEM@@PAUIShellFolder@@PAH@Z.c)
 */

IBindCtx_vtbl *__userpurge OrderItem_GetSystemImageListIndex@<eax>(
        IShellFolder *a1@<edx>,
        int a2@<ecx>,
        struct ORDERITEM *a3,
        struct IShellFolder *a4,
        int a5)
{
  const ITEMIDLIST *v8; // edx
  struct IShellFolder *v9; // ecx
  struct IShellFolder *v10; // [esp+0h] [ebp-334h]
  struct IShellFolder *v11; // [esp+0h] [ebp-334h]
  unsigned int *v12; // [esp+4h] [ebp-330h]
  int *v13; // [esp+4h] [ebp-330h]
  struct IBindCtx v14; // [esp+Ch] [ebp-328h] BYREF
  void *v15; // [esp+10h] [ebp-324h] BYREF
  void *v16; // [esp+14h] [ebp-320h] BYREF
  WCHAR pwszDst[260]; // [esp+18h] [ebp-31Ch] BYREF
  CHAR pszSrc[268]; // [esp+220h] [ebp-114h] BYREF

  if ( !a3 )
  {
    CoTaskMemFree(*(LPVOID *)(a2 + 24));
    *(_DWORD *)(a2 + 24) = 0;
    Str_SetPtrW((LPWSTR *)(a2 + 16), 0);
    v8 = *(const ITEMIDLIST **)a2;
    v14.__vftable = 0;
    _GetAttributesFromFolderAndIDList(v8, a1, v9, (IShellFolder *)0x10000, &v14, (unsigned int)v10, v12);
    if ( ((unsigned int)v14.__vftable & 0x10000) == 0
      || ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, HWND, UINT, LPCITEMIDLIST *, const IID *const, UINT *, void **), IShellFolder *, _DWORD, int, int, GUID *, _DWORD, void **))a1->lpVtbl->GetUIObjectOf)(
           a1->lpVtbl->GetUIObjectOf,
           a1,
           0,
           1,
           a2,
           &_GUID_000214ee_0000_0000_c000_000000000046,
           0,
           &v16) < 0 )
    {
      return (IBindCtx_vtbl *)SHMapPIDLToSystemImageListIndex(a1, *(LPCITEMIDLIST *)a2, 0);
    }
    if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v16)(
           **(_DWORD **)v16,
           v16,
           &_GUID_000214f9_0000_0000_c000_000000000046,
           &v15) < 0 )
    {
      v14.__vftable = (IBindCtx_vtbl *)(*(int (__thiscall **)(_DWORD, void *, CHAR *, int, int))(*(_DWORD *)v16 + 64))(
                                         *(_DWORD *)(*(_DWORD *)v16 + 64),
                                         v16,
                                         pszSrc,
                                         260,
                                         a2 + 20);
      if ( (int)v14.__vftable < 0 )
        goto LABEL_13;
      SHAnsiToUnicode(pszSrc, pwszDst, 260);
    }
    else
    {
      v14.__vftable = (IBindCtx_vtbl *)(*(int (__thiscall **)(_DWORD, void *, WCHAR *, int, int))(*(_DWORD *)v15 + 64))(
                                         *(_DWORD *)(*(_DWORD *)v15 + 64),
                                         v15,
                                         pwszDst,
                                         260,
                                         a2 + 20);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
    }
    if ( (int)v14.__vftable >= 0 && pwszDst[0] )
    {
      Str_SetPtrW((LPWSTR *)(a2 + 16), pwszDst);
      goto LABEL_14;
    }
LABEL_13:
    (*(void (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v16 + 16))(*(_DWORD *)(*(_DWORD *)v16 + 16), v16, a2 + 24);
LABEL_14:
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
    if ( OrderItem_GetSystemImageListIndexFromCache((struct ORDERITEM *)&v14, v11, v13) )
      return (IBindCtx_vtbl *)SHMapPIDLToSystemImageListIndex(a1, *(LPCITEMIDLIST *)a2, 0);
    return v14.__vftable;
  }
  if ( OrderItem_GetSystemImageListIndexFromCache((struct ORDERITEM *)&v14, v10, (int *)v12) < 0 )
    return (IBindCtx_vtbl *)SHMapPIDLToSystemImageListIndex(a1, *(LPCITEMIDLIST *)a2, 0);
  return v14.__vftable;
}
