/*
 * XREFs of sub_180341D3C @ 0x180341D3C
 * Callers:
 *     sub_180342AC0 @ 0x180342AC0 (sub_180342AC0.c)
 * Callees:
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_180105504 @ 0x180105504 (sub_180105504.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180232018 @ 0x180232018 (sub_180232018.c)
 *     sub_180345F7C @ 0x180345F7C (sub_180345F7C.c)
 */

// Hidden C++ exception states: #wind=1
HGLOBAL __fastcall sub_180341D3C(__int64 a1, _DWORD *a2)
{
  HGLOBAL v3; // rsi
  __int64 v4; // rcx
  WCHAR *v5; // rbx
  unsigned __int64 v6; // rdi
  __int64 v7; // r14
  char *v8; // r12
  int v9; // eax
  LPWSTR FileNameW; // rax
  unsigned __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // rcx
  __int64 v14; // rax
  int v15; // ecx
  _WORD *v16; // r14
  __int64 v17; // r13
  char *v18; // r12
  const WCHAR *v19; // rax
  HGLOBAL hMem; // [rsp+30h] [rbp-20h] BYREF
  _WORD *v22; // [rsp+38h] [rbp-18h] BYREF
  LPCWSTR pszPath; // [rsp+40h] [rbp-10h] BYREF

  v3 = 0LL;
  hMem = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  pszPath = 0LL;
  v6 = 1LL;
  LODWORD(v7) = 0;
  do
  {
    if ( !a2 || (_DWORD)v7 != -1 && (unsigned int)v7 >= *a2 )
      break;
    v7 = (unsigned int)(v7 + 1);
    v8 = (char *)a2 + (unsigned int)a2[v7 + 1];
    if ( !v8 )
      break;
    sub_1800AF488((void **)&pszPath, 0LL);
    v9 = sub_180345F7C(v8, &pszPath);
    v4 = (unsigned int)v9;
    v5 = (WCHAR *)pszPath;
    if ( v9 >= 0 )
    {
      FileNameW = PathFindFileNameW(pszPath);
      v11 = v6;
      v12 = -1LL;
      do
        ++v12;
      while ( FileNameW[v12] );
      v13 = v6 + v12 + 1;
      v14 = -1LL;
      if ( v13 >= v6 )
        v14 = v13;
      v6 = v14;
      v4 = v13 < v11 ? 0x80070216 : 0;
    }
  }
  while ( (int)v4 >= 0 );
  if ( (int)v4 >= 0 )
  {
    v15 = sub_180232018(v4, 0x40u, v6, &hMem);
    v3 = hMem;
    if ( v15 >= 0 )
    {
      v16 = hMem;
      v22 = hMem;
      hMem = (HGLOBAL)v6;
      LODWORD(v17) = 0;
      do
      {
        if ( !a2 || (_DWORD)v17 != -1 && (unsigned int)v17 >= *a2 )
          break;
        v17 = (unsigned int)(v17 + 1);
        v18 = (char *)a2 + (unsigned int)a2[v17 + 1];
        if ( !v18 )
          break;
        sub_1800AF488((void **)&pszPath, 0LL);
        v15 = sub_180345F7C(v18, &pszPath);
        v5 = (WCHAR *)pszPath;
        if ( v15 >= 0 )
        {
          v19 = PathFindFileNameW(pszPath);
          v15 = sub_180105504(v16, v6, v19, &v22, (unsigned __int64 *)&hMem, 0);
          v16 = v22;
          v6 = (unsigned __int64)hMem;
          if ( v15 >= 0 )
          {
            v16 = ++v22;
            v6 = (unsigned __int64)hMem - 1;
            hMem = (char *)hMem - 1;
          }
        }
      }
      while ( v15 >= 0 );
      if ( v15 < 0 )
      {
        GlobalFree(v3);
        v3 = 0LL;
      }
    }
  }
  if ( v5 )
    CoTaskMemFree(v5);
  return v3;
}
