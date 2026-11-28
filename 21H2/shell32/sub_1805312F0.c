/*
 * XREFs of sub_1805312F0 @ 0x1805312F0
 * Callers:
 *     sub_1805314A0 @ 0x1805314A0 (sub_1805314A0.c)
 * Callees:
 *     SHMapPIDLToSystemImageListIndex @ 0x18006B4C0 (SHMapPIDLToSystemImageListIndex.c)
 *     SHBindToFolderIDListParentEx @ 0x1800BB700 (SHBindToFolderIDListParentEx.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805312F0(LPCITEMIDLIST pidl, int *a2, int *a3)
{
  HRESULT v5; // ebx
  int v6; // eax
  IShellFolder *v7; // rcx
  LPCITEMIDLIST pidla; // [rsp+30h] [rbp-18h] BYREF
  IShellFolder *pshf; // [rsp+68h] [rbp+20h] BYREF

  v5 = SHBindToFolderIDListParentEx(0LL, pidl, 0LL, &stru_18061F0F8, (void **)&pshf, &pidla);
  if ( v5 >= 0 )
  {
    v6 = SHMapPIDLToSystemImageListIndex(pshf, pidla, 0LL);
    v7 = pshf;
    *a2 = v6;
    *a3 = v6;
    ((void (__fastcall *)(IShellFolder *))v7->lpVtbl->Release)(v7);
  }
  return (unsigned int)v5;
}
