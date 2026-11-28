/*
 * XREFs of sub_1802B9900 @ 0x1802B9900
 * Callers:
 *     sub_1802B9310 @ 0x1802B9310 (sub_1802B9310.c)
 * Callees:
 *     sub_180006ED0 @ 0x180006ED0 (sub_180006ED0.c)
 *     sub_180006F10 @ 0x180006F10 (sub_180006F10.c)
 *     sub_180006F34 @ 0x180006F34 (sub_180006F34.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     SHCreateItemWithParent @ 0x180095F50 (SHCreateItemWithParent.c)
 *     SHBindToFolderIDListParentEx @ 0x1800BB700 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802B88CC @ 0x1802B88CC (sub_1802B88CC.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802B9900(__int64 a1, unsigned int a2, __int64 a3)
{
  int v5; // ebx
  __int64 v6; // rcx
  unsigned int *p_cb; // rsi
  char *v8; // rax
  HRESULT v9; // eax
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-40h] BYREF
  IShellFolder *psfRoot; // [rsp+38h] [rbp-38h] BYREF
  void *ppvItem; // [rsp+40h] [rbp-30h] BYREF
  void *ppv; // [rsp+48h] [rbp-28h] BYREF
  STGMEDIUM v15; // [rsp+50h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+28h]

  *(_OWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  if ( a3 )
  {
    v5 = sub_180006F34(a1, (__int64)&v15, (__int64)&pidl);
    if ( v5 >= 0 )
    {
      p_cb = (unsigned int *)&pidl->mkid.cb;
      if ( a2 < *(_DWORD *)&pidl->mkid.cb )
      {
        psfRoot = 0LL;
        sub_18001757C((__int64 *)&psfRoot);
        v5 = SHBindToObject(0LL, (LPCITEMIDLIST)((char *)p_cb + p_cb[1]), 0LL, &stru_18061F0F8, (void **)&psfRoot);
        if ( v5 >= 0 )
        {
          ppv = 0LL;
          sub_18001757C((__int64 *)&ppv);
          v8 = sub_180006F10(p_cb, a2);
          v5 = SHBindToFolderIDListParentEx(psfRoot, (LPCITEMIDLIST)v8, 0LL, &stru_18061F0F8, &ppv, &pidl);
          if ( v5 >= 0 )
          {
            ppvItem = 0LL;
            sub_180018090((__int64 *)&ppvItem);
            v9 = SHCreateItemWithParent(0LL, psfRoot, pidl, &riid, &ppvItem);
            v5 = v9;
            if ( v9 >= 0 )
            {
              v5 = sub_1802B88CC((__int64)ppvItem);
              if ( v5 >= 0 )
              {
                v5 = (*(__int64 (__fastcall **)(void *, LPCITEMIDLIST, _QWORD, const IID *, __int64))(*(_QWORD *)ppv + 40LL))(
                       ppv,
                       pidl,
                       0LL,
                       &stru_1806221A0,
                       a3 + 8);
                if ( v5 >= 0 )
                  *(_DWORD *)a3 = 4;
              }
            }
            else
            {
              sub_180121B74(
                (int)retaddr,
                635,
                (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fsdata.cpp",
                v9);
            }
            sub_180018090((__int64 *)&ppvItem);
          }
          sub_18001757C((__int64 *)&ppv);
        }
        sub_18001757C((__int64 *)&psfRoot);
      }
      else
      {
        v5 = -2147221400;
      }
      sub_180006ED0(v6, &v15);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v5;
}
