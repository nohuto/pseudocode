/*
 * XREFs of sub_18000CF3C @ 0x18000CF3C
 * Callers:
 *     SHCreateDataObject @ 0x18000CB90 (SHCreateDataObject.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180089544 @ 0x180089544 (sub_180089544.c)
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     SHCreateItemWithParent @ 0x180095F50 (SHCreateItemWithParent.c)
 *     SHBindToFolderIDListParentEx @ 0x1800BB700 (SHBindToFolderIDListParentEx.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18025601C @ 0x18025601C (sub_18025601C.c)
 *     SHELL32_740 @ 0x1802BA8C0 (SHELL32_740.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18000CF3C(LPCITEMIDLIST pidl, unsigned int a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  unsigned int v9; // ebx
  HRESULT v10; // eax
  unsigned int v11; // edi
  unsigned int v12; // esi
  HRESULT v13; // eax
  HRESULT v14; // eax
  bool v15; // di
  __int64 v17; // rdx
  int v18; // eax
  int v19; // edi
  __int64 v20; // rdx
  LPCITEMIDLIST pidla; // [rsp+30h] [rbp-49h] BYREF
  __int64 v22; // [rsp+38h] [rbp-41h]
  __int64 v23; // [rsp+40h] [rbp-39h]
  IShellFolder *psfParent; // [rsp+48h] [rbp-31h] BYREF
  HRESULT v25; // [rsp+50h] [rbp-29h] BYREF
  void *ppvItem; // [rsp+58h] [rbp-21h] BYREF
  IShellFolder *psfRoot; // [rsp+60h] [rbp-19h] BYREF
  char v28[8]; // [rsp+68h] [rbp-11h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+4Fh]

  v22 = a4;
  v23 = a5;
  v9 = 0;
  *a6 = 0LL;
  psfRoot = 0LL;
  sub_18001757C(&psfRoot);
  v10 = SHBindToObject(0LL, pidl, 0LL, &stru_18061F0F8, (void **)&psfRoot);
  v11 = v10;
  v25 = v10;
  if ( v10 != -2147024809 )
  {
    if ( v10 >= 0 )
    {
      v12 = 0;
      while ( v12 < a2 )
      {
        psfParent = 0LL;
        sub_18001757C(&psfParent);
        v13 = SHBindToFolderIDListParentEx(
                psfRoot,
                *(LPCITEMIDLIST *)(a3 + 8LL * v12),
                0LL,
                &stru_18061F0F8,
                (void **)&psfParent,
                &pidla);
        v11 = v13;
        if ( v13 < 0 )
        {
          sub_1800D1940(
            retaddr,
            688LL,
            "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\idldata.cpp",
            (unsigned int)v13);
          goto LABEL_21;
        }
        ppvItem = 0LL;
        sub_180018090(&ppvItem);
        v14 = SHCreateItemWithParent(0LL, psfParent, pidla, &riid, &ppvItem);
        v11 = v14;
        if ( v14 < 0 )
        {
          v17 = 692LL;
LABEL_19:
          sub_1800D1940(
            retaddr,
            v17,
            "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\idldata.cpp",
            (unsigned int)v14);
          sub_180018090(&ppvItem);
LABEL_21:
          sub_18001757C(&psfParent);
          goto LABEL_13;
        }
        v14 = (*(__int64 (__fastcall **)(void *, __int64, HRESULT *))(*(_QWORD *)ppvItem + 48LL))(
                ppvItem,
                0x40000000LL,
                &v25);
        v11 = v14;
        if ( v14 < 0 )
        {
          v17 = 696LL;
          goto LABEL_19;
        }
        if ( (v25 & 0x40000000) != 0 )
        {
          v15 = 1;
        }
        else
        {
          v15 = 0;
          if ( (int)sub_180089544(ppvItem, v28) >= 0 )
            v15 = (v28[0] & 2) == 0;
        }
        sub_180018090(&ppvItem);
        sub_18001757C(&psfParent);
        ++v12;
        if ( !v15 )
        {
          v11 = 0;
          goto LABEL_13;
        }
      }
      psfParent = 0LL;
      sub_18001757C(&psfParent);
      v18 = SHELL32_740((_DWORD)pidl, a2, a3, v22, (__int64)&psfParent);
      v19 = v18;
      if ( v18 >= 0 )
      {
        v18 = ((__int64 (__fastcall *)(IShellFolder *, __int64, _QWORD *))psfParent->lpVtbl->QueryInterface)(
                psfParent,
                v23,
                a6);
        v19 = v18;
        if ( v18 >= 0 )
        {
LABEL_27:
          sub_18001757C(&psfParent);
          goto LABEL_14;
        }
        v20 = 716LL;
      }
      else
      {
        v20 = 715LL;
      }
      sub_1800D1940(
        retaddr,
        v20,
        "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\idldata.cpp",
        (unsigned int)v18);
      v9 = v19;
      goto LABEL_27;
    }
    sub_18025601C(&v25);
    sub_1800D1940(retaddr, 677LL, "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\idldata.cpp", v11);
LABEL_13:
    v9 = v11;
  }
LABEL_14:
  sub_18001757C(&psfRoot);
  return v9;
}
