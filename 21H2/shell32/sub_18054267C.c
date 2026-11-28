/*
 * XREFs of sub_18054267C @ 0x18054267C
 * Callers:
 *     sub_180498790 @ 0x180498790 (sub_180498790.c)
 *     sub_18053CE7C @ 0x18053CE7C (sub_18053CE7C.c)
 *     sub_1805636E0 @ 0x1805636E0 (sub_1805636E0.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     SHBindToFolderIDListParentEx @ 0x1800BB700 (SHBindToFolderIDListParentEx.c)
 *     sub_1800BE934 @ 0x1800BE934 (sub_1800BE934.c)
 *     sub_18010F45C @ 0x18010F45C (sub_18010F45C.c)
 *     sub_1801217F0 @ 0x1801217F0 (sub_1801217F0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801ED5A4 @ 0x1801ED5A4 (sub_1801ED5A4.c)
 *     sub_180234120 @ 0x180234120 (sub_180234120.c)
 *     sub_180542528 @ 0x180542528 (sub_180542528.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18054267C(__int64 a1, int a2, const ITEMIDLIST *a3, LPITEMIDLIST *a4)
{
  int v7; // ebx
  ITEMIDLIST *v8; // rdi
  int v9; // eax
  int v10; // ecx
  void *v11; // rcx
  void *ppv; // [rsp+30h] [rbp-30h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+38h] [rbp-28h] BYREF
  __int64 v15; // [rsp+40h] [rbp-20h] BYREF
  const ITEMIDLIST *v16; // [rsp+48h] [rbp-18h] BYREF
  __int64 v17[2]; // [rsp+50h] [rbp-10h] BYREF

  v17[1] = -2LL;
  *a4 = 0LL;
  v17[0] = 0LL;
  sub_180018090(v17);
  v7 = sub_180542528(0LL, a2, v17);
  if ( v7 >= 0 )
  {
    ppv = 0LL;
    v7 = SHBindToFolderIDListParentEx(0LL, a3, 0LL, &stru_18061F098, &ppv, &ppidlLast);
    if ( v7 >= 0 )
    {
      v16 = 0LL;
      v8 = (ITEMIDLIST *)ppidlLast;
      v9 = sub_180234120(v17[0], (IShellFolder *)ppv, (ITEMIDLIST *)ppidlLast, (__int64 *)&v16);
      v7 = v9;
      if ( v9 >= 0 )
        goto LABEL_12;
      if ( (unsigned int)sub_18010F45C(v9) || v10 == -2147024809 )
      {
        ppidlLast = 0LL;
        sub_180018090((__int64 *)&ppidlLast);
        v7 = sub_1801ED5A4((__int64)ppv, (__int64)v8, 1, (LPBC *)&ppidlLast);
        if ( v7 >= 0 )
        {
          v15 = 0LL;
          sub_180018090(&v15);
          v7 = sub_180542528((__int64)ppidlLast, a2, &v15);
          if ( v7 >= 0 )
            v7 = sub_180234120(v15, (IShellFolder *)ppv, v8, (__int64 *)&v16);
          sub_180018090(&v15);
        }
        sub_180018090((__int64 *)&ppidlLast);
      }
      if ( v7 >= 0 )
LABEL_12:
        v7 = sub_1800BE934((IUnknown *)ppv, v16, a4);
      sub_1801217F0((void **)&v16);
    }
    v11 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  sub_180018090(v17);
  return (unsigned int)v7;
}
