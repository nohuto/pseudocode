/*
 * XREFs of sub_1804509E0 @ 0x1804509E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180059218 @ 0x180059218 (sub_180059218.c)
 *     SHBindToFolderIDListParentEx @ 0x1800BB700 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180454F2C @ 0x180454F2C (sub_180454F2C.c)
 */

__int64 __fastcall sub_1804509E0(__int64 a1, void *a2)
{
  LPCITEMIDLIST *v2; // r14
  HRESULT v4; // ebx
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-30h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-28h] BYREF
  __int64 v8; // [rsp+40h] [rbp-20h] BYREF
  void *ppv; // [rsp+48h] [rbp-18h] BYREF

  v2 = (LPCITEMIDLIST *)(a1 + 776);
  if ( sub_180059218((volatile __int64 *)(a1 + 776), a2) )
  {
    v4 = 0;
    if ( !*(_QWORD *)(a1 + 744) )
      goto LABEL_11;
    v4 = SHBindToFolderIDListParentEx(0LL, *v2, 0LL, &stru_18061F0F8, &ppv, &ppidlLast);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(void *, LPCITEMIDLIST, _QWORD, const IID *, __int64 *))(*(_QWORD *)ppv + 40LL))(
             ppv,
             ppidlLast,
             0LL,
             &stru_18061F0F8,
             &v8);
      if ( v4 >= 0 )
      {
        v4 = (**(__int64 (__fastcall ***)(__int64, const IID *, IUnknown **))v8)(v8, &stru_180622598, &punk);
        if ( v4 >= 0 )
        {
          v4 = ((__int64 (__fastcall *)(IUnknown *, const IID *, LPCITEMIDLIST *))punk->lpVtbl->QueryInterface)(
                 punk,
                 &stru_18061F0F8,
                 &ppidlLast);
          if ( v4 >= 0 )
          {
            IUnknown_Set((IUnknown **)(a1 + 736), (IUnknown *)ppidlLast);
            IUnknown_Set((IUnknown **)(a1 + 744), punk);
            (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&ppidlLast->mkid.cb + 16LL))(ppidlLast);
          }
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      if ( v4 >= 0 )
LABEL_11:
        sub_180454F2C(a1 - 104);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v4;
}
