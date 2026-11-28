/*
 * XREFs of ?OrderItem_GetSystemImageListIndexFromCache@@YGJPAUORDERITEM@@PAUIShellFolder@@PAH@Z @ 0x69CD7F08
 * Callers:
 *     ?OrderItem_GetSystemImageListIndex@@YGHPAUORDERITEM@@PAUIShellFolder@@H@Z @ 0x69CD7D24 (-OrderItem_GetSystemImageListIndex@@YGHPAUORDERITEM@@PAUIShellFolder@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHMapPIDLToSystemImageListIndex@12 @ 0x698AA870 (_SHMapPIDLToSystemImageListIndex@12.c)
 *     _Shell_GetCachedImageIndexW@12 @ 0x6991FB00 (_Shell_GetCachedImageIndexW@12.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge OrderItem_GetSystemImageListIndexFromCache@<eax>(
        int a1@<ecx>,
        struct ORDERITEM *a2,
        struct IShellFolder *a3,
        int *a4)
{
  int v5; // edi
  HRESULT result; // eax
  int v7; // [esp+10h] [ebp-14h]
  LPCITEMIDLIST ppidlLast; // [esp+14h] [ebp-10h] BYREF
  void *ppv; // [esp+18h] [ebp-Ch] BYREF
  int v10; // [esp+1Ch] [ebp-8h] BYREF

  v5 = 0;
  if ( *(_DWORD *)(a1 + 16) )
  {
    *(_DWORD *)a2 = 0;
    if ( PathFileExistsW(*(LPCWSTR *)(a1 + 16)) )
      *(_DWORD *)a2 = Shell_GetCachedImageIndexW(*(LPCWSTR *)(a1 + 16), *(_DWORD *)(a1 + 20), 2u);
    if ( *(int *)a2 <= 0 )
      return -2147467259;
    return v5;
  }
  else if ( *(_DWORD *)(a1 + 24) )
  {
    result = SHBindToFolderIDListParentEx(
               0,
               *(LPCITEMIDLIST *)(a1 + 24),
               0,
               &_GUID_000214e6_0000_0000_c000_000000000046,
               &ppv,
               &ppidlLast);
    if ( result >= 0 )
    {
      v10 = 0x1000000;
      v7 = (*(int (__thiscall **)(_DWORD, void *, int, LPCITEMIDLIST *, int *))(*(_DWORD *)ppv + 36))(
             *(_DWORD *)(*(_DWORD *)ppv + 36),
             ppv,
             1,
             &ppidlLast,
             &v10);
      if ( v7 >= 0 )
        *(_DWORD *)a2 = SHMapPIDLToSystemImageListIndex((IShellFolder *)ppv, ppidlLast, 0);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      return v7;
    }
  }
  else
  {
    return -2147467259;
  }
  return result;
}
