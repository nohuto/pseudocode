/*
 * XREFs of ?DDE_AddItem@@YGHPBGPBIPAU_DDECONV@@@Z @ 0x69C6E050
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CheckForCurrentGroup@@YGXPAU_DDECONV@@@Z @ 0x69C700EA (-_CheckForCurrentGroup@@YGXPAU_DDECONV@@@Z.c)
 *     ?_DDE_EvaluateCommandLine@@YGJPAU_DDECONV@@PBG11PAPAG@Z @ 0x69C7014B (-_DDE_EvaluateCommandLine@@YGJPAU_DDECONV@@PBG11PAPAG@Z.c)
 *     ?_DDE_SaveLink@@YGJPAU_DDECONV@@PBG@Z @ 0x69C7053D (-_DDE_SaveLink@@YGJPAU_DDECONV@@PBG@Z.c)
 */

BOOL __stdcall DDE_AddItem(const unsigned __int16 *a1, unsigned int *a2, struct _DDECONV *a3)
{
  int v3; // esi
  unsigned int v4; // edi
  int v5; // ebx
  const unsigned __int16 *v6; // esi
  struct _DDECONV *v7; // eax
  const WCHAR *v8; // eax
  unsigned int v9; // edx
  int v10; // ecx
  struct _DDECONV *v12; // [esp+0h] [ebp-28h]
  const unsigned __int16 *v13; // [esp+0h] [ebp-28h]
  struct _DDECONV *v14; // [esp+0h] [ebp-28h]
  unsigned __int16 **v15; // [esp+4h] [ebp-24h]
  const unsigned __int16 *v16; // [esp+4h] [ebp-24h]
  WCHAR *hMem; // [esp+Ch] [ebp-1Ch]
  const WCHAR *pszSrch; // [esp+14h] [ebp-14h]
  LPVOID pv; // [esp+20h] [ebp-8h] BYREF

  v3 = -2147024809;
  v4 = *a2;
  _CheckForCurrentGroup(v12);
  if ( v4 && v4 != 5 && v4 < 0xB )
  {
    v5 = 0;
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)a3 + 5) + 20))(
      *(_DWORD *)(**((_DWORD **)a3 + 5) + 20),
      *((_DWORD *)a3 + 5),
      0);
    v6 = v4 < 2 ? 0 : &a1[a2[2]];
    v7 = v4 < 7 ? 0 : (struct _DDECONV *)&a1[a2[7]];
    v3 = _DDE_EvaluateCommandLine(v7, v6, (const unsigned __int16 *)&pv, v13, v15);
    if ( !v3 )
    {
      hMem = 0;
      if ( v4 < 3 )
        v8 = &pszSubIdList;
      else
        v8 = &a1[a2[3]];
      pszSrch = v8;
      if ( *PathGetArgsW(v8) )
      {
        hMem = StrDupW(pszSrch);
        pszSrch = hMem;
        PathRemoveArgsW(hMem);
      }
      if ( v4 < 4 )
        v9 = 0;
      else
        v9 = StrToIntW(&a1[a2[4]]);
      if ( v9 >= 0x29A )
        v9 -= 666;
      (*(void (__thiscall **)(_DWORD, _DWORD, const WCHAR *, unsigned int))(**((_DWORD **)a3 + 5) + 68))(
        *(_DWORD *)(**((_DWORD **)a3 + 5) + 68),
        *((_DWORD *)a3 + 5),
        pszSrch,
        v9);
      if ( v4 >= 8 )
        v5 = (unsigned __int16)StrToIntW(&a1[a2[8]]);
      (*(void (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)a3 + 5) + 52))(
        *(_DWORD *)(**((_DWORD **)a3 + 5) + 52),
        *((_DWORD *)a3 + 5),
        v5);
      if ( v4 >= 9 && StrToIntW(&a1[a2[9]]) )
        v10 = 7;
      else
        v10 = 1;
      (*(void (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)a3 + 5) + 60))(
        *(_DWORD *)(**((_DWORD **)a3 + 5) + 60),
        *((_DWORD *)a3 + 5),
        v10);
      *((_DWORD *)a3 + 4) = 1;
      v3 = _DDE_SaveLink(v14, v16);
      LocalFree(hMem);
      CoTaskMemFree(pv);
    }
  }
  return v3 >= 0;
}
