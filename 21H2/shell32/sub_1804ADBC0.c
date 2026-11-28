/*
 * XREFs of sub_1804ADBC0 @ 0x1804ADBC0
 * Callers:
 *     sub_1804ABF20 @ 0x1804ABF20 (sub_1804ABF20.c)
 *     sub_1804ADD38 @ 0x1804ADD38 (sub_1804ADD38.c)
 *     sub_1804ADEA4 @ 0x1804ADEA4 (sub_1804ADEA4.c)
 * Callees:
 *     sub_180081AB4 @ 0x180081AB4 (sub_180081AB4.c)
 *     sub_18008A528 @ 0x18008A528 (sub_18008A528.c)
 *     SHCreateItemWithParent @ 0x180095F50 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801ED7D0 @ 0x1801ED7D0 (sub_1801ED7D0.c)
 *     sub_180212240 @ 0x180212240 (sub_180212240.c)
 *     sub_1804AA858 @ 0x1804AA858 (sub_1804AA858.c)
 */

__int64 __fastcall sub_1804ADBC0(__int64 a1, int a2, __int64 a3, void **a4)
{
  int v6; // ebx
  ITEMIDLIST *v7; // rdi
  __int64 v8; // rax
  int ppvItem; // [rsp+20h] [rbp-60h]
  LPVOID pv; // [rsp+40h] [rbp-40h] BYREF
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-38h] BYREF
  IShellFolder *psfParent; // [rsp+50h] [rbp-30h] BYREF
  __int64 v14; // [rsp+58h] [rbp-28h] BYREF
  __int64 v15; // [rsp+60h] [rbp-20h] BYREF
  LPVOID v16; // [rsp+68h] [rbp-18h] BYREF

  *a4 = 0LL;
  v6 = -2147467259;
  if ( *(_DWORD *)(a1 + 144) != a2 )
  {
    v6 = sub_180081AB4(
           *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 128),
           (__int64)&stru_18061F0F8,
           &psfParent,
           &v16);
    if ( v6 >= 0 )
    {
      v6 = sub_1801ED7D0(psfParent, (unsigned __int16 *)v16, (char **)&pv, (LPBC *)&v15);
      if ( v6 >= 0 )
      {
        v6 = sub_1804AA858(v15, a2, &v14);
        if ( v6 >= 0 )
        {
          v6 = sub_180212240((__int64)psfParent, 0LL, v14, (__int64)pv, ppvItem, &pidl);
          if ( v6 >= 0 )
          {
            v7 = (ITEMIDLIST *)pidl;
            v8 = sub_18008A528(pidl, -1091633127);
            if ( v8 )
              *(_DWORD *)(v8 + 4) = -1091633152;
            v6 = SHCreateItemWithParent(0LL, psfParent, v7, &riid, a4);
            CoTaskMemFree(v7);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
        CoTaskMemFree(pv);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
      CoTaskMemFree(v16);
    }
  }
  return (unsigned int)v6;
}
