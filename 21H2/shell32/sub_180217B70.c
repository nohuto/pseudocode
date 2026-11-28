/*
 * XREFs of sub_180217B70 @ 0x180217B70
 * Callers:
 *     sub_180211430 @ 0x180211430 (sub_180211430.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18007FCB4 @ 0x18007FCB4 (sub_18007FCB4.c)
 *     sub_18008A634 @ 0x18008A634 (sub_18008A634.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_180217B70(__int64 a1, const ITEMIDLIST *a2)
{
  ITEMIDLIST *v3; // rdi
  int v4; // eax
  unsigned int v5; // ebx
  HRESULT v6; // eax
  __int64 v7; // rsi
  __int64 (__fastcall *v8)(__int64, __int64, _QWORD, const IID *, void **); // rbx
  int v9; // eax
  int v10; // edx
  void *v11; // rbx
  __int64 (__fastcall *v12)(void *, _QWORD, void *, __int64 *); // rsi
  int v13; // eax
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, void *, const IID *, __int64 *); // rsi
  int v16; // eax
  const ITEMIDLIST *v17; // rax
  int v18; // eax
  HRESULT v19; // eax
  void *ppv; // [rsp+30h] [rbp-40h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-38h] BYREF
  void *v23; // [rsp+40h] [rbp-30h] BYREF
  __int64 v24; // [rsp+48h] [rbp-28h] BYREF
  __int64 v25; // [rsp+50h] [rbp-20h] BYREF
  int v26; // [rsp+58h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+18h]

  if ( !*(_BYTE *)(a1 + 1424) )
    return 0LL;
  *(_BYTE *)(a1 + 1424) = 0;
  v3 = 0LL;
  pidl = 0LL;
  if ( a2 )
  {
    v4 = sub_18008A634(*(const ITEMIDLIST **)(a1 + 720), a2, (LPITEMIDLIST *)&pidl);
    v5 = v4;
    if ( v4 < 0 )
    {
      sub_1800D1940((int)retaddr, 2834, (int)"shell\\shell32\\defview.cpp", v4);
      v3 = (ITEMIDLIST *)pidl;
LABEL_27:
      CoTaskMemFree(v3);
      return v5;
    }
    ppv = 0LL;
    sub_180018090((__int64 *)&ppv);
    v3 = (ITEMIDLIST *)pidl;
    v6 = SHCreateItemFromIDList(pidl, &riid, &ppv);
    v5 = v6;
    if ( v6 < 0 )
    {
      sub_1800D1940((int)retaddr, 2836, (int)"shell\\shell32\\defview.cpp", v6);
      sub_180018090((__int64 *)&ppv);
      goto LABEL_27;
    }
    if ( (unsigned int)sub_18007FCB4((__int64)ppv) )
      STORAGE_AddNewFolderToFrequentPlaces(v3, L"Microsoft.Windows.Explorer");
    else
      STORAGE_SHAddToRecentDocsEx(1LL, v3);
    goto LABEL_32;
  }
  ppv = 0LL;
  v7 = *(_QWORD *)(a1 + 1216);
  v8 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, const IID *, void **))(*(_QWORD *)v7 + 240LL);
  sub_180018090((__int64 *)&ppv);
  v9 = v8(v7, 1LL, 0LL, &stru_18061F018, &ppv);
  v5 = v9;
  if ( v9 < 0 )
  {
    v10 = 2850;
LABEL_14:
    sub_1800D1940((int)retaddr, v10, (int)"shell\\shell32\\defview.cpp", v9);
LABEL_26:
    sub_180018090((__int64 *)&ppv);
    goto LABEL_27;
  }
  v9 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppv + 24LL))(ppv, &v26);
  v5 = v9;
  if ( v9 < 0 )
  {
    v10 = 2852;
    goto LABEL_14;
  }
  if ( v26 == 1 )
  {
    v25 = 0LL;
    v11 = ppv;
    v12 = *(__int64 (__fastcall **)(void *, _QWORD, void *, __int64 *))(*(_QWORD *)ppv + 32LL);
    sub_180018090(&v25);
    v13 = v12(v11, 0LL, &unk_180621110, &v25);
    v5 = v13;
    if ( v13 < 0 )
    {
      sub_1800D1940((int)retaddr, 2857, (int)"shell\\shell32\\defview.cpp", v13);
LABEL_25:
      sub_180018090(&v25);
      goto LABEL_26;
    }
    v24 = 0LL;
    v14 = v25;
    v15 = *(__int64 (__fastcall **)(__int64, void *, const IID *, __int64 *))(*(_QWORD *)v25 + 72LL);
    sub_18001757C(&v24);
    v16 = v15(v14, &unk_1806505D0, &stru_18061B040, &v24);
    v5 = v16;
    if ( v16 < 0 )
    {
      sub_1800D1940((int)retaddr, 2859, (int)"shell\\shell32\\defview.cpp", v16);
LABEL_24:
      sub_18001757C(&v24);
      goto LABEL_25;
    }
    v17 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v24 + 24LL))(v24);
    v18 = sub_18008A634(*(const ITEMIDLIST **)(a1 + 720), v17, (LPITEMIDLIST *)&pidl);
    v5 = v18;
    if ( v18 < 0 )
    {
      sub_1800D1940((int)retaddr, 2860, (int)"shell\\shell32\\defview.cpp", v18);
      v3 = (ITEMIDLIST *)pidl;
      goto LABEL_24;
    }
    v23 = 0LL;
    sub_180018090((__int64 *)&v23);
    v3 = (ITEMIDLIST *)pidl;
    v19 = SHCreateItemFromIDList(pidl, &riid, &v23);
    v5 = v19;
    if ( v19 < 0 )
    {
      sub_1800D1940((int)retaddr, 2862, (int)"shell\\shell32\\defview.cpp", v19);
      sub_180018090((__int64 *)&v23);
      goto LABEL_24;
    }
    if ( (unsigned int)sub_18007FCB4((__int64)v23) )
      STORAGE_AddNewFolderToFrequentPlaces(v3, L"Microsoft.Windows.Explorer");
    else
      STORAGE_SHAddToRecentDocsEx(1LL, v3);
    sub_180018090((__int64 *)&v23);
    sub_18001757C(&v24);
    sub_180018090(&v25);
  }
LABEL_32:
  sub_180018090((__int64 *)&ppv);
  CoTaskMemFree(v3);
  return 0LL;
}
