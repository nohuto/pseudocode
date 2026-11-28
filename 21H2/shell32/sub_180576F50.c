/*
 * XREFs of sub_180576F50 @ 0x180576F50
 * Callers:
 *     <none>
 * Callees:
 *     SHMapPIDLToSystemImageListIndex @ 0x18006B4C0 (SHMapPIDLToSystemImageListIndex.c)
 *     SHBindToFolderIDListParentEx @ 0x1800BB700 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180576F50(__int64 a1)
{
  unsigned int v2; // edi
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-28h] BYREF
  IShellFolder *pshf; // [rsp+38h] [rbp-20h] BYREF

  v2 = -1;
  if ( SHBindToFolderIDListParentEx(0LL, *(LPCITEMIDLIST *)(a1 + 72), 0LL, &stru_18061F0F8, (void **)&pshf, &pidl) >= 0 )
  {
    v2 = SHMapPIDLToSystemImageListIndex(pshf, pidl, 0LL);
    ((void (__fastcall *)(IShellFolder *))pshf->lpVtbl->Release)(pshf);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 80))(*(_QWORD *)(a1 + 88), *(unsigned int *)(a1 + 96), v2);
  return 0LL;
}
