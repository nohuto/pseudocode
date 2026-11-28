/*
 * XREFs of sub_1803478F4 @ 0x1803478F4
 * Callers:
 *     sub_180346E40 @ 0x180346E40 (sub_180346E40.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18007BE88 @ 0x18007BE88 (sub_18007BE88.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     SHOpenFolderAndSelectItems @ 0x180251500 (SHOpenFolderAndSelectItems.c)
 *     sub_180346E9C @ 0x180346E9C (sub_180346E9C.c)
 *     sub_1803472F0 @ 0x1803472F0 (sub_1803472F0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803478F4(__int64 a1, int a2)
{
  int v4; // eax
  int v5; // r8d
  HRESULT v6; // ebx
  ITEMIDLIST *v7; // rcx
  int v8; // r9d
  int v9; // edx
  HRESULT v10; // eax
  ITEMIDLIST *v11; // rcx
  ITEMIDLIST *v12; // rcx
  int v14; // [rsp+30h] [rbp-40h]
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-28h] BYREF
  char v16; // [rsp+50h] [rbp-20h]
  LPCITEMIDLIST pidlFolder; // [rsp+58h] [rbp-18h]
  IUnknown *punk; // [rsp+60h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+8h]

  punk = 0LL;
  sub_18001757C((__int64 *)&punk);
  v4 = sub_1803472F0(a1, 1, (void **)&punk, 0LL);
  v6 = v4;
  if ( v4 < 0 )
  {
    sub_1800D1940((int)retaddr, 301, (int)"shell\\shell32\\opencontainingmenu.cpp", v4);
    goto LABEL_17;
  }
  v14 = 1;
  sub_18007BE88(14384, 0, v5, 2, (__int64)punk, *(IUnknown **)(a1 + 8), v14);
  if ( a2 && (int)sub_180346E9C(*(IUnknown **)(a1 + 8), (__int64)punk) >= 0 )
  {
LABEL_16:
    v6 = 0;
    goto LABEL_17;
  }
  pidlFolder = 0LL;
  ppidl = 0LL;
  v16 = 1;
  v6 = SHGetIDListFromObject(punk, &ppidl);
  if ( v16 )
  {
    v7 = (ITEMIDLIST *)pidlFolder;
    pidlFolder = ppidl;
    if ( v7 )
      CoTaskMemFree(v7);
  }
  if ( v6 < 0 )
  {
    v8 = v6;
    v9 = 314;
    goto LABEL_12;
  }
  v10 = SHOpenFolderAndSelectItems(pidlFolder, 0, 0LL, 0);
  v6 = v10;
  if ( v10 >= 0 )
  {
    v12 = (ITEMIDLIST *)pidlFolder;
    pidlFolder = 0LL;
    if ( v12 )
      CoTaskMemFree(v12);
    goto LABEL_16;
  }
  v8 = v10;
  v9 = 315;
LABEL_12:
  sub_1800D1940((int)retaddr, v9, (int)"shell\\shell32\\opencontainingmenu.cpp", v8);
  v11 = (ITEMIDLIST *)pidlFolder;
  pidlFolder = 0LL;
  if ( v11 )
    CoTaskMemFree(v11);
LABEL_17:
  sub_18001757C((__int64 *)&punk);
  return (unsigned int)v6;
}
