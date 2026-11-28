/*
 * XREFs of sub_1802BA234 @ 0x1802BA234
 * Callers:
 *     sub_1802B97F8 @ 0x1802B97F8 (sub_1802B97F8.c)
 *     sub_1802B9D40 @ 0x1802B9D40 (sub_1802B9D40.c)
 * Callees:
 *     sub_180006ED0 @ 0x180006ED0 (sub_180006ED0.c)
 *     sub_180006F10 @ 0x180006F10 (sub_180006F10.c)
 *     sub_180006F34 @ 0x180006F34 (sub_180006F34.c)
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     SHBindToFolderIDListParentEx @ 0x1800BB700 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802B925C @ 0x1802B925C (sub_1802B925C.c)
 */

__int64 __fastcall sub_1802BA234(__int64 a1, __int64 a2, void **a3, unsigned int *a4)
{
  unsigned __int64 lpVtbl_low; // rcx
  int v8; // ebx
  unsigned int *v9; // rdi
  __int64 v10; // rsi
  char *v11; // rax
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-40h] BYREF
  IShellFolder *psfRoot; // [rsp+38h] [rbp-38h] BYREF
  void *ppv; // [rsp+40h] [rbp-30h] BYREF
  STGMEDIUM v16; // [rsp+48h] [rbp-28h] BYREF

  *a4 = 0;
  *a3 = 0LL;
  v8 = sub_180006F34(a1, (__int64)&v16, (__int64)&psfRoot);
  if ( v8 >= 0 )
  {
    v9 = (unsigned int *)psfRoot;
    if ( LODWORD(psfRoot->lpVtbl) )
    {
      lpVtbl_low = LODWORD(psfRoot->lpVtbl);
      *a3 = 0LL;
      if ( is_mul_ok(lpVtbl_low, 0x18uLL) )
      {
        v8 = sub_1800484CC(lpVtbl_low, 64, 24 * lpVtbl_low, a3);
        if ( v8 >= 0 )
        {
          v8 = SHBindToObject(0LL, (LPCITEMIDLIST)((char *)v9 + v9[1]), 0LL, &stru_18061F0F8, (void **)&psfRoot);
          if ( v8 < 0 )
            goto LABEL_15;
          v10 = 0LL;
          do
          {
            if ( (unsigned int)v10 >= *v9 )
              break;
            v11 = sub_180006F10(v9, v10);
            v8 = SHBindToFolderIDListParentEx(psfRoot, (LPCITEMIDLIST)v11, 0LL, &stru_18061F098, &ppv, &ppidlLast);
            if ( v8 >= 0 )
            {
              v8 = (*(__int64 (__fastcall **)(void *, LPCITEMIDLIST, __int64, __int64))(*(_QWORD *)ppv + 136LL))(
                     ppv,
                     ppidlLast,
                     a2,
                     (__int64)*a3 + 24 * v10);
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
            }
            v10 = (unsigned int)(v10 + 1);
          }
          while ( v8 >= 0 );
          ((void (__fastcall *)(IShellFolder *))psfRoot->lpVtbl->Release)(psfRoot);
          if ( v8 < 0 )
          {
LABEL_15:
            sub_1802B925C(a3, *v9);
            *a3 = 0LL;
          }
          else
          {
            *a4 = *v9;
          }
        }
      }
      else
      {
        v8 = -2147024362;
      }
    }
    else
    {
      v8 = -2147467259;
    }
    sub_180006ED0(lpVtbl_low, &v16);
  }
  return (unsigned int)v8;
}
