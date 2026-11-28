/*
 * XREFs of sub_1804ADD38 @ 0x1804ADD38
 * Callers:
 *     sub_1804AADB0 @ 0x1804AADB0 (sub_1804AADB0.c)
 *     sub_1804ABCC0 @ 0x1804ABCC0 (sub_1804ABCC0.c)
 *     sub_1804ACB00 @ 0x1804ACB00 (sub_1804ACB00.c)
 * Callees:
 *     sub_18008A634 @ 0x18008A634 (sub_18008A634.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804A37FC @ 0x1804A37FC (sub_1804A37FC.c)
 *     sub_1804ADBC0 @ 0x1804ADBC0 (sub_1804ADBC0.c)
 */

__int64 __fastcall sub_1804ADD38(__int64 a1, int a2, ITEMIDLIST *a3, int a4, IID *riid, void **ppv)
{
  int v9; // ebx
  __int64 v11; // [rsp+20h] [rbp-58h]
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-48h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-40h] BYREF

  *ppv = 0LL;
  if ( a2 || !a3 || !a3->mkid.cb )
  {
    v9 = sub_1804ADBC0(a1, a2, (__int64)a3, (void **)&pidl);
    if ( v9 < 0 )
      return (unsigned int)v9;
    if ( a3 && a3->mkid.cb )
    {
      v9 = sub_1804A37FC(
             (__int64 (__fastcall ***)(_QWORD, const IID *, IUnknown **))((a1 + 24) & -(__int64)(a1 != 0)),
             &a3->mkid.cb,
             (__int64)pidl,
             a4 != 0,
             v11,
             (void **)&punk);
      if ( v9 < 0 )
      {
LABEL_12:
        (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
        return (unsigned int)v9;
      }
      IUnknown_Set((IUnknown **)&pidl, punk);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    v9 = (**(__int64 (__fastcall ***)(LPCITEMIDLIST, IID *, void **))&pidl->mkid.cb)(pidl, riid, ppv);
    goto LABEL_12;
  }
  v9 = sub_18008A634(*(const ITEMIDLIST **)(a1 + 120), a3, (LPITEMIDLIST *)&pidl);
  if ( v9 >= 0 )
  {
    v9 = SHCreateItemFromIDList(pidl, riid, ppv);
    CoTaskMemFree((LPVOID)pidl);
  }
  return (unsigned int)v9;
}
