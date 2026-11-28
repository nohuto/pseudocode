/*
 * XREFs of sub_1800ACC2C @ 0x1800ACC2C
 * Callers:
 *     sub_1800AB404 @ 0x1800AB404 (sub_1800AB404.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     sub_180055704 @ 0x180055704 (sub_180055704.c)
 *     sub_180087780 @ 0x180087780 (sub_180087780.c)
 *     sub_180088C28 @ 0x180088C28 (sub_180088C28.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802327F0 @ 0x1802327F0 (sub_1802327F0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800ACC2C(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  unsigned int v5; // eax
  int v6; // eax
  int v7; // eax
  __int64 v8; // r8
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // r9
  int v11; // edi
  const WCHAR *v12; // rcx
  __int64 v13; // rcx
  __int64 v15; // rcx
  __int64 v16; // r8
  unsigned __int64 v17; // r9
  int v18; // ebx
  __int64 v19; // rdx
  __int64 v20; // rdx
  HRESULT v21; // eax
  void *v22; // rbx
  int (__fastcall *v23)(void *, __int128 *, tagRECT *); // rdi
  __int64 v24; // r8
  void *ppv; // [rsp+30h] [rbp-30h] BYREF
  HKEY phkeyOut; // [rsp+38h] [rbp-28h] BYREF
  tagRECT pszAssoc; // [rsp+40h] [rbp-20h] BYREF
  void *retaddr; // [rsp+88h] [rbp+28h]

  *(_QWORD *)(a1 + 136) = *(_QWORD *)(a2 + 8);
  v4 = *(unsigned int *)(a2 + 4);
  *(_DWORD *)(a1 + 184) = v4;
  *(_DWORD *)(a1 + 196) = (v4 & 0xC) == 12;
  v5 = ((unsigned int)v4 >> 7) & 1;
  *(_DWORD *)(a1 + 144) = v5;
  if ( (v4 & 0x400) != 0 )
    *(_DWORD *)(a1 + 144) = v5 | 2;
  if ( (v4 & 0x10003) == 1 || (v4 &= 3u, v6 = 0, (_BYTE)v4 == 3) )
    v6 = 1;
  *(_DWORD *)(a1 + 188) = v6;
  if ( v6 || (*(_DWORD *)(a2 + 4) & 0x401140) != 0 || (v7 = 0, *(_QWORD *)(a2 + 16)) )
    v7 = 1;
  *(_DWORD *)(a1 + 200) = v7;
  *(_DWORD *)(a1 + 148) = *(_DWORD *)(a2 + 48);
  if ( (*(_BYTE *)(a2 + 4) & 4) != 0 && (v4 = *(_QWORD *)(a2 + 64)) != 0 )
  {
    v18 = sub_1800358A8((char *)v4, (_QWORD *)(a1 + 80));
    if ( v18 < 0 )
    {
      v19 = 626LL;
LABEL_31:
      sub_1800D1940(
        retaddr,
        v19,
        "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
        (unsigned int)v18);
      return (unsigned int)v18;
    }
  }
  else if ( !*(_QWORD *)(a2 + 24) && !*(_QWORD *)(a2 + 40) )
  {
    v18 = SHGetFolderLocation_0(0LL, 5, 0LL, 0, (LPITEMIDLIST *)(a1 + 80));
    if ( v18 < 0 )
    {
      v19 = 636LL;
      goto LABEL_31;
    }
  }
  v8 = *(_QWORD *)(a2 + 32);
  v9 = -1LL;
  if ( v8 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( *(_WORD *)(v8 + 2 * v10) );
    v11 = sub_180055704(v4, a2, v8, v10, 1LL, (__int64 *)(a1 + 96));
    if ( v11 < 0 )
    {
      v20 = 641LL;
      goto LABEL_38;
    }
  }
  v12 = *(const WCHAR **)(a2 + 16);
  if ( v12 )
  {
    if ( *v12 )
    {
      if ( CompareStringOrdinal(v12, -1, L"taskbarpin", -1, 1) != 2 )
      {
        v16 = *(_QWORD *)(a2 + 16);
        v17 = -1LL;
        do
          ++v17;
        while ( *(_WORD *)(v16 + 2 * v17) );
        v11 = sub_180055704(v15, a2, v16, v17, 1LL, (__int64 *)(a1 + 104));
        if ( v11 < 0 )
        {
          v20 = 649LL;
LABEL_38:
          sub_1800D1940(
            retaddr,
            v20,
            "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
            (unsigned int)v11);
          return (unsigned int)v11;
        }
      }
    }
  }
  if ( (*(_BYTE *)(a1 + 184) & 3) == 3 )
  {
    if ( *(_QWORD *)(a1 + 80) )
    {
      ppv = 0LL;
      sub_18001757C((__int64 *)&ppv);
      v21 = SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 80), &stru_18061F1E8, &ppv);
      v18 = v21;
      if ( v21 < 0 )
      {
        sub_1800D1940(
          retaddr,
          667LL,
          "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
          (unsigned int)v21);
        sub_18001757C((__int64 *)&ppv);
        return (unsigned int)v18;
      }
      if ( (unsigned int)sub_1802327F0(ppv) )
      {
        *(_QWORD *)&pszAssoc.left = 0LL;
        v22 = ppv;
        v23 = *(int (__fastcall **)(void *, __int128 *, tagRECT *))(*(_QWORD *)ppv + 136LL);
        sub_1800AF488(&pszAssoc, 0LL);
        if ( v23(v22, &xmmword_180620FD8, &pszAssoc) >= 0 )
        {
          phkeyOut = 0LL;
          sub_180088C28(&phkeyOut, 0LL);
          if ( AssocQueryKeyW(0, ASSOCKEY_CLASS, *(LPCWSTR *)&pszAssoc.left, 0LL, &phkeyOut) >= 0 )
            RegOpenKeyExW(phkeyOut, 0LL, 0, 0x20019u, (PHKEY)(a1 + 120));
          if ( phkeyOut )
            RegCloseKey(phkeyOut);
        }
        if ( *(_QWORD *)&pszAssoc.left )
          CoTaskMemFree(*(LPVOID *)&pszAssoc.left);
      }
      sub_18001757C((__int64 *)&ppv);
    }
    if ( !*(_QWORD *)(a1 + 120) )
    {
      RegOpenKeyExW(*(HKEY *)(a2 + 80), 0LL, 0, 0x20019u, (PHKEY)(a1 + 120));
      if ( !*(_QWORD *)(a1 + 120) )
        return 2147943555LL;
    }
  }
  else
  {
    v13 = *(_DWORD *)(a1 + 184) & 0x10003;
    if ( (_DWORD)v13 == 1 )
    {
      v24 = *(_QWORD *)(a2 + 72);
      if ( v24 )
      {
        do
          ++v9;
        while ( *(_WORD *)(v24 + 2 * v9) );
        v18 = sub_180055704(v13, a2, v24, v9, 1LL, (__int64 *)(a1 + 112));
        if ( v18 < 0 )
        {
          v19 = 698LL;
          goto LABEL_31;
        }
      }
    }
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x200000) != 0 )
  {
    *(_DWORD *)(a1 + 204) = 1;
    if ( (unsigned int)sub_180087780(*(HMONITOR *)(a2 + 96), &pszAssoc, 0) )
      *(_QWORD *)(a1 + 152) = *(_QWORD *)&pszAssoc.left;
  }
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_QWORD *)(a2 + 104) = 0LL;
  return 0LL;
}
