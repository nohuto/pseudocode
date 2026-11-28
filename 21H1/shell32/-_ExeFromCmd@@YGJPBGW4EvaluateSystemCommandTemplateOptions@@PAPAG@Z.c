/*
 * XREFs of ?_ExeFromCmd@@YGJPBGW4EvaluateSystemCommandTemplateOptions@@PAPAG@Z @ 0x69A6FFB8
 * Callers:
 *     ?QueryString@CAssocShellVerbElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x698D5670 (-QueryString@CAssocShellVerbElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z.c)
 *     ?_CreateRepairedNetscapeRegistration@CAssocClientElement@@AAEHPAUHKEY__@@@Z @ 0x69A6FB3A (-_CreateRepairedNetscapeRegistration@CAssocClientElement@@AAEHPAUHKEY__@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     _SHEvaluateSystemCommandTemplateWithOptions@20 @ 0x699601EC (_SHEvaluateSystemCommandTemplateWithOptions@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CopyRundllTarget@@YGJPBGPAGI@Z @ 0x69A71807 (-CopyRundllTarget@@YGJPBGPAGI@Z.c)
 */

int __fastcall _ExeFromCmd(WCHAR *a1, char a2, char **a3)
{
  int v5; // ecx
  HRESULT v6; // eax
  int v7; // esi
  const WCHAR *FileNameW; // eax
  const unsigned __int16 *v9; // ecx
  unsigned int v10; // kr00_4
  unsigned __int16 *v12; // [esp+0h] [ebp-21Ch]
  unsigned int v13; // [esp+4h] [ebp-218h]
  LPVOID pv; // [esp+Ch] [ebp-210h] BYREF
  WCHAR v15[260]; // [esp+10h] [ebp-20Ch] BYREF

  *a3 = 0;
  if ( !StrCmpNW(a1, L"%1", 2) || !StrCmpNW(a1, L"\"%1\"", 4) )
    return _AllocStringWorker<CTCoAllocPolicy>(L"%1", 2u, v5, a3);
  v6 = SHEvaluateSystemCommandTemplateWithOptions(a1, a2, (LPWSTR *)a3, 0, (LPWSTR *)&pv);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( !v6 )
    {
      FileNameW = PathFindFileNameW((LPCWSTR)*a3);
      if ( !StrCmpICW(FileNameW, L"rundll32.exe") )
      {
        CoTaskMemFree(*a3);
        *a3 = 0;
        v7 = CopyRundllTarget(v9, v12, v13);
        if ( v7 >= 0 )
        {
          v10 = wcslen(v15);
          v7 = _AllocStringWorker<CTCoAllocPolicy>(v15, v10, v10, a3);
        }
      }
    }
    CoTaskMemFree(pv);
  }
  return v7;
}
