/*
 * XREFs of sub_180498514 @ 0x180498514
 * Callers:
 *     sub_18049BB88 @ 0x18049BB88 (sub_18049BB88.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     SHCreateItemInKnownFolder @ 0x18008F230 (SHCreateItemInKnownFolder.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_180092F10 @ 0x180092F10 (sub_180092F10.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180296FFC @ 0x180296FFC (sub_180296FFC.c)
 */

__int64 __fastcall sub_180498514(__int64 *a1, ITEMIDLIST *a2)
{
  int v3; // ebx
  int v4; // edx
  __int64 v5; // rcx
  WCHAR *v6; // rax
  __int64 v7; // rax
  WCHAR *v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // rdx
  char *v11; // r8
  WCHAR v12; // ax
  WCHAR *v13; // rax
  HRESULT v14; // eax
  void *v15; // rcx
  void *v16; // rcx
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  char v19; // [rsp+40h] [rbp-C0h]
  LPVOID pv; // [rsp+48h] [rbp-B8h]
  IUnknown *punk[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszItem[264]; // [rsp+60h] [rbp-A0h] BYREF
  _UNKNOWN *retaddr; // [rsp+298h] [rbp+198h]

  v3 = sub_180092E30(pszItem, 260LL, *a1);
  if ( v3 < 0 )
  {
    v4 = 3780;
LABEL_32:
    sub_1800D1940((int)retaddr, v4, (int)"shell\\shell32\\pinnedlist.cpp", v3);
    return (unsigned int)v3;
  }
  v5 = 260LL;
  v6 = pszItem;
  do
  {
    if ( !*v6 )
      break;
    ++v6;
    --v5;
  }
  while ( v5 );
  v3 = v5 == 0 ? 0x80070057 : 0;
  if ( v5 )
    v7 = 260 - v5;
  else
    v7 = 0LL;
  if ( !v5 )
    goto LABEL_31;
  v8 = &pszItem[v7];
  v9 = 260 - v7;
  if ( 260 != v7 )
  {
    v10 = 2147483646LL;
    v11 = (char *)((char *)L"\\Tombstones" - (char *)v8);
    do
    {
      if ( !v10 )
        break;
      v12 = *(WCHAR *)((char *)v8 + (_QWORD)v11);
      if ( !v12 )
        break;
      *v8 = v12;
      --v10;
      ++v8;
      --v9;
    }
    while ( v9 );
  }
  v13 = v8 - 1;
  if ( v9 )
    v13 = v8;
  *v13 = 0;
  v3 = v9 == 0 ? 0x8007007A : 0;
  if ( !v9 )
  {
LABEL_31:
    v4 = 3781;
    goto LABEL_32;
  }
  punk[0] = 0LL;
  sub_180018090((__int64 *)punk);
  v14 = SHCreateItemInKnownFolder(&stru_180636EE8, 0x1000u, pszItem, &riid, (void **)punk);
  v3 = v14;
  if ( v14 >= 0 )
  {
    pv = 0LL;
    ppidl = 0LL;
    v19 = 1;
    v3 = SHGetIDListFromObject(punk[0], &ppidl);
    if ( v19 )
    {
      v15 = pv;
      pv = ppidl;
      if ( v15 )
        CoTaskMemFree(v15);
    }
    if ( v3 >= 0 )
    {
      if ( sub_180092F10((unsigned __int16 *)pv, &a2->mkid.cb, 0)
        || (v3 = 1, (unsigned int)sub_180296FFC((const ITEMIDLIST *)pv, a2, 1u)) )
      {
        v3 = 0;
      }
    }
    else
    {
      sub_1800D1940((int)retaddr, 3787, (int)"shell\\shell32\\pinnedlist.cpp", v3);
    }
    v16 = pv;
    pv = 0LL;
    if ( v16 )
      CoTaskMemFree(v16);
  }
  else
  {
    sub_1800D1940((int)retaddr, 3784, (int)"shell\\shell32\\pinnedlist.cpp", v14);
  }
  sub_180018090((__int64 *)punk);
  return (unsigned int)v3;
}
