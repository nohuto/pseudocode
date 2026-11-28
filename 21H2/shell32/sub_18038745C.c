/*
 * XREFs of sub_18038745C @ 0x18038745C
 * Callers:
 *     sub_18038745C @ 0x18038745C (sub_18038745C.c)
 *     sub_180388810 @ 0x180388810 (sub_180388810.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     ILFindLastID @ 0x18008DDF0 (ILFindLastID.c)
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     SHBindToFolderIDListParentEx @ 0x1800BB700 (SHBindToFolderIDListParentEx.c)
 *     SHELL32_757 @ 0x180107810 (SHELL32_757.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803481F8 @ 0x1803481F8 (sub_1803481F8.c)
 *     sub_180386D90 @ 0x180386D90 (sub_180386D90.c)
 *     sub_18038745C @ 0x18038745C (sub_18038745C.c)
 */

__int64 __fastcall sub_18038745C(__int64 a1, unsigned int a2, void **a3, __int64 a4)
{
  int v7; // ebx
  int *v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rcx
  LPITEMIDLIST ID; // rax
  IBindCtx *pbc; // [rsp+40h] [rbp-C0h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+48h] [rbp-B8h] BYREF
  int v16[4]; // [rsp+50h] [rbp-B0h] BYREF
  _WORD v17[264]; // [rsp+60h] [rbp-A0h] BYREF

  *a3 = 0LL;
  v7 = sub_180386D90(a1, 256, 256, a4, (int **)&pbc);
  if ( v7 >= 0 )
  {
    v9 = (__int64)pbc;
    goto LABEL_10;
  }
  v8 = *(int **)(a1 + 96);
  if ( v8 )
    v9 = sub_180049680(v8, 0LL);
  else
    v9 = 0LL;
  if ( v9 )
    v7 = 0;
  if ( v7 >= 0 )
  {
LABEL_10:
    v7 = SHBindToFolderIDListParentEx(0LL, *(LPCITEMIDLIST *)(v9 + 24), 0LL, &stru_18061F0F8, (void **)&pbc, &ppidlLast);
    if ( v7 >= 0 )
    {
      v16[0] = 0x1000000;
      v7 = ((__int64 (__fastcall *)(IBindCtx *, __int64, LPCITEMIDLIST *, int *))pbc->lpVtbl->RegisterObjectParam)(
             pbc,
             1LL,
             &ppidlLast,
             v16);
      ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
      if ( v7 >= 0 )
      {
        v7 = sub_1803481F8(v10, a2, &pbc);
        if ( v7 >= 0 )
        {
          v7 = SHBindToObject(0LL, *(LPCITEMIDLIST *)(v9 + 24), pbc, &stru_1806348A8, a3);
          ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
          if ( v7 >= 0 )
            return (unsigned int)v7;
        }
      }
    }
  }
  v11 = *(_QWORD *)(a1 + 144);
  if ( v11 )
  {
    v7 = sub_18038745C(v11, a2, &pbc);
    if ( v7 >= 0 )
    {
      ID = ILFindLastID(*(LPCITEMIDLIST *)(a1 + 88));
      v7 = SHELL32_757(*(_QWORD *)(a1 + 144), (__int64)ID, 1LL, v17, 0x104u);
      if ( v7 >= 0 )
        v7 = ((__int64 (__fastcall *)(IBindCtx *, _WORD *, __int64))pbc->lpVtbl->ReleaseBoundObjects)(pbc, v17, 2LL);
      ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
    }
  }
  return (unsigned int)v7;
}
