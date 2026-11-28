/*
 * XREFs of sub_1804DEADC @ 0x1804DEADC
 * Callers:
 *     sub_1804DBD70 @ 0x1804DBD70 (sub_1804DBD70.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_180094EA0 @ 0x180094EA0 (sub_180094EA0.c)
 *     SHParseDisplayName @ 0x1800973F0 (SHParseDisplayName.c)
 *     PathResolve @ 0x1800EF400 (PathResolve.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18023E3E4 @ 0x18023E3E4 (sub_18023E3E4.c)
 *     SHELL32_970 @ 0x18023E670 (SHELL32_970.c)
 *     sub_1804DBAE0 @ 0x1804DBAE0 (sub_1804DBAE0.c)
 *     sub_1804DD5BC @ 0x1804DD5BC (sub_1804DD5BC.c)
 *     sub_1804DEE38 @ 0x1804DEE38 (sub_1804DEE38.c)
 */

__int64 __fastcall sub_1804DEADC(__int64 a1, const WCHAR *a2, WCHAR *a3, _WORD *a4, LPWSTR *ppwsz)
{
  __int64 v7; // rbx
  WCHAR *v9; // rsi
  const WCHAR *v10; // rax
  int v11; // eax
  const WCHAR *v12; // rdi
  const WCHAR *v13; // rbx
  int v14; // ebx
  int v15; // eax
  __int64 v16; // rdi
  void (__fastcall *v17)(__int64, const WCHAR *); // rbx
  BOOL IsUNCW; // eax
  const WCHAR *v19; // rdx
  __int64 v20; // rdx
  int v21; // eax
  LPCWSTR lpString; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  PCWSTR dirs[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v27[264]; // [rsp+260h] [rbp+160h] BYREF
  WCHAR psz[264]; // [rsp+470h] [rbp+370h] BYREF

  v7 = (__int64)a2;
  v9 = 0LL;
  *ppwsz = 0LL;
  if ( *a2 == 34 )
  {
    v10 = StrDupW(a2);
    v9 = (WCHAR *)v10;
    if ( v10 )
    {
      v11 = lstrlenW(v10);
      if ( v11 > 1 )
      {
        v12 = &v9[v11 - 1];
        if ( *v12 == 34 )
        {
          v13 = v9 + 1;
          if ( v9 + 1 < v12 )
          {
            while ( (unsigned int)PathIsValidCharW(*v13, 1020LL) )
            {
              v13 = CharNextW(v13);
              if ( v13 >= v12 )
                goto LABEL_10;
            }
            PathUnquoteSpacesW(v9);
          }
        }
      }
LABEL_10:
      v7 = (__int64)v9;
    }
  }
  v14 = sub_180092E30(pszPath, 260LL, v7);
  if ( v14 >= 0 )
  {
    if ( (int)SHELL32_970(pszPath, v27, 0x104u, 0LL) >= 0 )
    {
      if ( a3 )
      {
        dirs[0] = a3;
        dirs[1] = 0LL;
        PathResolve(pszPath, dirs, 3u);
      }
      sub_18023E3E4(pszPath, v27);
    }
    v14 = sub_180094EA0(pszPath, 0, (LPWSTR *)&lpString, 0LL, (LPWSTR *)&pv);
    if ( v14 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, LPVOID))(**(_QWORD **)(a1 + 40) + 88LL))(*(_QWORD *)(a1 + 40), pv);
      if ( (*(_BYTE *)a1 & 1) != 0 && PathIsUNCW(lpString) )
      {
        v15 = lstrlenW(lpString);
        v14 = sub_1804DEE38(a1, lpString, (unsigned int)(v15 + 1));
      }
      if ( v14 >= 0 )
      {
        if ( !a3 || !*a3 )
        {
          sub_180092E30(v27, 260LL, (__int64)lpString);
          PathRemoveFileSpecW(v27);
          a3 = v27;
        }
        v16 = *(_QWORD *)(a1 + 40);
        v17 = *(void (__fastcall **)(__int64, const WCHAR *))(*(_QWORD *)v16 + 72LL);
        IsUNCW = PathIsUNCW(a3);
        v19 = &pszStart;
        if ( !IsUNCW )
          v19 = a3;
        v17(v16, v19);
        v14 = SHParseDisplayName(lpString, 0LL, (LPITEMIDLIST *)dirs, 0, 0LL);
        if ( v14 < 0 )
        {
          if ( (*(_BYTE *)a1 & 0x40) != 0 )
            v14 = 1;
        }
        else
        {
          (*(void (__fastcall **)(_QWORD, PCWSTR))(**(_QWORD **)(a1 + 40) + 40LL))(*(_QWORD *)(a1 + 40), dirs[0]);
          CoTaskMemFree((LPVOID)dirs[0]);
        }
        if ( !v14 )
        {
          if ( a4 && *a4 )
            v21 = sub_180092E30(psz, 260LL, (__int64)a4);
          else
            v21 = sub_1804DBAE0(psz, v20, lpString);
          v14 = v21;
          if ( v21 >= 0 )
          {
            sub_1804DD5BC(psz);
            v14 = SHStrDupW(psz, ppwsz);
          }
        }
      }
      CoTaskMemFree((LPVOID)lpString);
      CoTaskMemFree(pv);
    }
  }
  LocalFree(v9);
  return (unsigned int)v14;
}
