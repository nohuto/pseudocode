/*
 * XREFs of sub_180222C24 @ 0x180222C24
 * Callers:
 *     sub_18020F8F0 @ 0x18020F8F0 (sub_18020F8F0.c)
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     SHBindToFolderIDListParentEx @ 0x1800BB700 (SHBindToFolderIDListParentEx.c)
 *     sub_1800D8C9C @ 0x1800D8C9C (sub_1800D8C9C.c)
 *     sub_1800F78C0 @ 0x1800F78C0 (sub_1800F78C0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180222C24(__int64 a1)
{
  int v2; // ebx
  IBindCtx *v3; // rsi
  void *v4; // rcx
  IUnknown *v5; // rdx
  __int64 v6; // rdx
  __int64 (__fastcall ***v7)(_QWORD, void *, __int64 *); // rcx
  IUnknown *v9; // [rsp+30h] [rbp-30h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+38h] [rbp-28h] BYREF
  IBindCtx *ppbc; // [rsp+40h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-18h] BYREF

  v2 = sub_1800D8C9C(a1, *(_QWORD *)(a1 + 552), &ppbc);
  if ( v2 >= 0 )
  {
    v3 = ppbc;
    v2 = SHBindToFolderIDListParentEx(
           0LL,
           *(LPCITEMIDLIST *)(a1 + 720),
           ppbc,
           &stru_18061F0F8,
           (void **)&punk,
           &ppidlLast);
    if ( v2 >= 0 )
    {
      v2 = ((__int64 (__fastcall *)(IUnknown *, LPCITEMIDLIST, IBindCtx *, const IID *, IBindCtx **))punk->lpVtbl[1].Release)(
             punk,
             ppidlLast,
             v3,
             &stru_18061F0F8,
             &ppbc);
      if ( v2 >= 0 )
      {
        v2 = ((__int64 (__fastcall *)(IBindCtx *, const IID *, IUnknown **))ppbc->lpVtbl->QueryInterface)(
               ppbc,
               &stru_180622598,
               &v9);
        if ( v2 >= 0 )
        {
          v2 = ((__int64 (__fastcall *)(IUnknown *, const IID *, LPCITEMIDLIST *))v9->lpVtbl->QueryInterface)(
                 v9,
                 &stru_18061F0F8,
                 &ppidlLast);
          if ( v2 >= 0 )
          {
            v2 = ((__int64 (__fastcall *)(IUnknown *, __int64))v9->lpVtbl[8].AddRef)(v9, a1 + 936);
            if ( v2 >= 0 )
            {
              v2 = 0;
              sub_180035558((__int64 *)(a1 + 1048));
              sub_180035558((__int64 *)(a1 + 1056));
              sub_180035558((__int64 *)(a1 + 1064));
              v4 = *(void **)(a1 + 1072);
              *(_DWORD *)(a1 + 892) = 0;
              *(_DWORD *)(a1 + 1096) = 0;
              LocalFree(v4);
              v5 = punk;
              *(_QWORD *)(a1 + 1072) = 0LL;
              IUnknown_Set((IUnknown **)(a1 + 528), v5);
              IUnknown_Set((IUnknown **)(a1 + 536), (IUnknown *)ppidlLast);
              IUnknown_Set((IUnknown **)(a1 + 544), v9);
              v6 = *(_QWORD *)(a1 + 720);
              v7 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 1304);
              ++*(_DWORD *)(a1 + 1376);
              sub_1800F78C0(v7, v6);
              --*(_DWORD *)(a1 + 1376);
              *(_DWORD *)(a1 + 868) = 1;
            }
            (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&ppidlLast->mkid.cb + 16LL))(ppidlLast);
          }
          ((void (__fastcall *)(IUnknown *))v9->lpVtbl->Release)(v9);
        }
        ((void (__fastcall *)(IBindCtx *))ppbc->lpVtbl->Release)(ppbc);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    ((void (__fastcall *)(IBindCtx *))v3->lpVtbl->Release)(v3);
  }
  return (unsigned int)v2;
}
