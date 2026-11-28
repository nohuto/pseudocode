/*
 * XREFs of sub_180269190 @ 0x180269190
 * Callers:
 *     <none>
 * Callees:
 *     SHMapPIDLToSystemImageListIndex @ 0x18006B4C0 (SHMapPIDLToSystemImageListIndex.c)
 *     SHBindToFolderIDListParentEx @ 0x1800BB700 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180269190(__int64 a1, int *a2)
{
  int v2; // eax
  HRESULT v3; // ebx
  int v6; // eax
  IShellFolder *v7; // rcx
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-28h] BYREF
  IShellFolder *pshf; // [rsp+38h] [rbp-20h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-18h] BYREF

  v2 = *(_DWORD *)(a1 + 28);
  v3 = 0;
  if ( v2 )
  {
    *a2 = v2;
  }
  else
  {
    v3 = SHGetKnownFolderIDList_0((const KNOWNFOLDERID *const)(a1 + 72), 0, 0LL, &ppidl);
    if ( v3 >= 0 )
    {
      v3 = SHBindToFolderIDListParentEx(0LL, ppidl, 0LL, &stru_18061F0F8, (void **)&pshf, &pidl);
      if ( v3 >= 0 )
      {
        v6 = SHMapPIDLToSystemImageListIndex(pshf, pidl, 0LL);
        v7 = pshf;
        *(_DWORD *)(a1 + 28) = v6;
        *a2 = v6;
        ((void (__fastcall *)(IShellFolder *))v7->lpVtbl->Release)(v7);
      }
      CoTaskMemFree(ppidl);
    }
  }
  return (unsigned int)v3;
}
