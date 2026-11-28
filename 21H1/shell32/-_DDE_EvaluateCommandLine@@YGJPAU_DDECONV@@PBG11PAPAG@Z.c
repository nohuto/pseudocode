/*
 * XREFs of ?_DDE_EvaluateCommandLine@@YGJPAU_DDECONV@@PBG11PAPAG@Z @ 0x69C7014B
 * Callers:
 *     ?DDE_AddItem@@YGHPBGPBIPAU_DDECONV@@@Z @ 0x69C6E050 (-DDE_AddItem@@YGHPBGPBIPAU_DDECONV@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHParseDisplayName@20 @ 0x69913D90 (_SHParseDisplayName@20.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _PathResolve@12 @ 0x6995FEE0 (_PathResolve@12.c)
 *     _SHEvaluateSystemCommandTemplateWithOptions@20 @ 0x699601EC (_SHEvaluateSystemCommandTemplateWithOptions@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _PathComposeWithArgs@8 @ 0x69A65F03 (_PathComposeWithArgs@8.c)
 *     _PathSeperateArgs@16 @ 0x69A660F0 (_PathSeperateArgs@16.c)
 *     ?BuildDefaultName@@YGJPAGKPBG@Z @ 0x69C6DEBB (-BuildDefaultName@@YGJPAGKPBG@Z.c)
 *     ?FileName_MakeLegal@@YGXPAG@Z @ 0x69C6F1F4 (-FileName_MakeLegal@@YGXPAG@Z.c)
 *     ?_DDE_RemapShare@@YGJPAU_DDECONV@@PAGK@Z @ 0x69C70433 (-_DDE_RemapShare@@YGJPAU_DDECONV@@PAGK@Z.c)
 */

int __userpurge _DDE_EvaluateCommandLine@<eax>(
        const WCHAR *a1@<edx>,
        int a2@<ecx>,
        struct _DDECONV *a3,
        unsigned __int16 *a4,
        LPWSTR *a5,
        const unsigned __int16 *a6,
        unsigned __int16 **a7)
{
  unsigned __int16 *v7; // edi
  WCHAR *v8; // ebx
  const WCHAR *v9; // eax
  int v10; // eax
  const WCHAR *v11; // edi
  int v12; // edi
  int v13; // eax
  const WCHAR *v14; // esi
  int v15; // edi
  int v16; // eax
  unsigned int v18; // [esp+0h] [ebp-644h]
  unsigned __int16 *v19; // [esp+0h] [ebp-644h]
  unsigned __int16 *v20; // [esp+0h] [ebp-644h]
  const unsigned __int16 *v21; // [esp+4h] [ebp-640h]
  const unsigned __int16 *v22; // [esp+4h] [ebp-640h]
  LPVOID pv; // [esp+14h] [ebp-630h] BYREF
  LPCWSTR v25; // [esp+18h] [ebp-62Ch] BYREF
  LPCWSTR lpString; // [esp+1Ch] [ebp-628h] BYREF
  PCWSTR dirs; // [esp+20h] [ebp-624h] BYREF
  void (__thiscall *v28)(_DWORD, int, const WCHAR *); // [esp+24h] [ebp-620h]
  WCHAR psz[260]; // [esp+28h] [ebp-61Ch] BYREF
  WCHAR v30[260]; // [esp+230h] [ebp-414h] BYREF
  WCHAR pszPath[260]; // [esp+438h] [ebp-20Ch] BYREF

  v7 = (unsigned __int16 *)a1;
  *a5 = 0;
  v8 = 0;
  v25 = (LPCWSTR)a3;
  if ( *a1 == 34 )
  {
    v9 = StrDupW(a1);
    v8 = (WCHAR *)v9;
    if ( v9 )
    {
      v10 = lstrlenW(v9);
      if ( v10 > 1 && v8[v10 - 1] == 34 )
      {
        v11 = v8 + 1;
        pv = &v8[v10 - 1];
        if ( v8 + 1 < pv )
        {
          while ( PathIsValidCharW(*v11, 1020) )
          {
            v11 = CharNextW(v11);
            if ( v11 >= pv )
              goto LABEL_10;
          }
          PathUnquoteSpacesW(v8);
        }
      }
LABEL_10:
      v7 = v8;
    }
  }
  v12 = StringCchCopyW(260, (char *)pszPath, v7, v18, v21);
  if ( v12 >= 0 )
  {
    if ( PathSeperateArgs(pszPath, (char *)v30, 260, 0) >= 0 )
    {
      if ( a3 )
      {
        dirs = (PCWSTR)a3;
        v28 = 0;
        PathResolve(pszPath, &dirs, 3u);
      }
      PathComposeWithArgs(pszPath, v30, (unsigned int)a3);
    }
    v12 = SHEvaluateSystemCommandTemplateWithOptions(pszPath, 0, (LPWSTR *)&lpString, 0, (LPWSTR *)&pv);
    if ( v12 >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, _DWORD, LPVOID))(**(_DWORD **)(a2 + 20) + 44))(
        *(_DWORD *)(**(_DWORD **)(a2 + 20) + 44),
        *(_DWORD *)(a2 + 20),
        pv);
      if ( (*(_BYTE *)a2 & 1) != 0 && PathIsUNCW(lpString) )
      {
        v13 = lstrlenW(lpString);
        v12 = _DDE_RemapShare((struct _DDECONV *)(v13 + 1), v19, (unsigned int)v22);
      }
      if ( v12 >= 0 )
      {
        v14 = v25;
        if ( !v25 || !*v25 )
        {
          StringCchCopyW(260, (char *)v30, (unsigned __int16 *)lpString, (unsigned int)v19, v22);
          PathRemoveFileSpecW(v30);
          v14 = v30;
        }
        v15 = *(_DWORD *)(a2 + 20);
        v28 = *(void (__thiscall **)(_DWORD, int, const WCHAR *))(*(_DWORD *)v15 + 36);
        if ( PathIsUNCW(v14) )
          v14 = &pszSubIdList;
        v28(v28, v15, v14);
        v12 = SHParseDisplayName(lpString, 0, (LPITEMIDLIST *)&v25, 0, 0);
        if ( v12 < 0 )
        {
          if ( (*(_BYTE *)a2 & 0x40) != 0 )
            v12 = 1;
        }
        else
        {
          (*(void (__thiscall **)(_DWORD, _DWORD, LPCWSTR))(**(_DWORD **)(a2 + 20) + 20))(
            *(_DWORD *)(**(_DWORD **)(a2 + 20) + 20),
            *(_DWORD *)(a2 + 20),
            v25);
          CoTaskMemFree((LPVOID)v25);
        }
        if ( !v12 )
        {
          if ( a4 && *a4 )
            v16 = StringCchCopyW(260, (char *)psz, a4, (unsigned int)v19, v22);
          else
            v16 = BuildDefaultName((char *)psz, lpString, (unsigned int)v19, v22);
          v12 = v16;
          if ( v16 >= 0 )
          {
            FileName_MakeLegal(v20);
            v12 = SHStrDupW(psz, a5);
          }
        }
      }
      CoTaskMemFree((LPVOID)lpString);
      CoTaskMemFree(pv);
    }
  }
  LocalFree(v8);
  return v12;
}
