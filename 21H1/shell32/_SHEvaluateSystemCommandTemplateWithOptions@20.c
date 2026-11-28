/*
 * XREFs of _SHEvaluateSystemCommandTemplateWithOptions@20 @ 0x699601EC
 * Callers:
 *     _SHEvaluateSystemCommandTemplate@16 @ 0x699601D0 (_SHEvaluateSystemCommandTemplate@16.c)
 *     _ShellExec_RunDLLW@16 @ 0x69A398F0 (_ShellExec_RunDLLW@16.c)
 *     ?_ExeFromCmd@@YGJPBGW4EvaluateSystemCommandTemplateOptions@@PAPAG@Z @ 0x69A6FFB8 (-_ExeFromCmd@@YGJPBGW4EvaluateSystemCommandTemplateOptions@@PAPAG@Z.c)
 *     _ShellExecCmdLineWithSite@28 @ 0x69AA1FF0 (_ShellExecCmdLineWithSite@28.c)
 *     ?_GetCmdApplicationAndParams@COpenCmdPromptAsAdmin@@AAEJPAUIShellItem@@PAPAG1@Z @ 0x69B5AB75 (-_GetCmdApplicationAndParams@COpenCmdPromptAsAdmin@@AAEJPAUIShellItem@@PAPAG1@Z.c)
 *     ?_ProcessAutoRunFile@CMountPoint@@QAEHXZ @ 0x69C10AD6 (-_ProcessAutoRunFile@CMountPoint@@QAEHXZ.c)
 *     ?GetDefaultBrowserCommand@@YGJPAPAG@Z @ 0x69C1A89A (-GetDefaultBrowserCommand@@YGJPAPAG@Z.c)
 *     ?_DDE_EvaluateCommandLine@@YGJPAU_DDECONV@@PBG11PAPAG@Z @ 0x69C7014B (-_DDE_EvaluateCommandLine@@YGJPAU_DDECONV@@PBG11PAPAG@Z.c)
 *     ?_ShellExecuteRegAppWorker@@YGJPBGW4RRA_FLAGS@@PAUIUnknown@@@Z @ 0x69CF45B8 (-_ShellExecuteRegAppWorker@@YGJPBGW4RRA_FLAGS@@PAUIUnknown@@@Z.c)
 * Callees:
 *     ?_EvaluateRelativeInPlace@@YGJPAGK@Z @ 0x698E05D0 (-_EvaluateRelativeInPlace@@YGJPAGK@Z.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x6991C50C (--$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?PathIsAbsolute@@YGHPBG@Z @ 0x699603A1 (-PathIsAbsolute@@YGHPBG@Z.c)
 *     ?_CopyExe@@YGJPAGIPBGI@Z @ 0x699603CD (-_CopyExe@@YGJPAGIPBGI@Z.c)
 *     ?_PathGetArgsLikeCreateProcess@@YGPAGPBG@Z @ 0x69960400 (-_PathGetArgsLikeCreateProcess@@YGPAGPBG@Z.c)
 *     ?_PathExeExists@@YGJPAG@Z @ 0x69960452 (-_PathExeExists@@YGJPAG@Z.c)
 *     ?_PathMatchesProgramFiles@@YGHPBG@Z @ 0x6997B3AE (-_PathMatchesProgramFiles@@YGHPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_EvaluateUnquotedSpaces@@YGJPBGHJPAGKPAPBG@Z @ 0x69A72608 (-_EvaluateUnquotedSpaces@@YGJPBGHJPAGKPAPBG@Z.c)
 */

HRESULT __fastcall SHEvaluateSystemCommandTemplateWithOptions(
        unsigned __int16 *a1,
        char a2,
        LPWSTR *a3,
        va_list a4,
        LPWSTR *a5)
{
  const WCHAR *Process; // ebx
  HRESULT v7; // esi
  int v8; // esi
  HRESULT v10; // eax
  int v11; // eax
  unsigned int v12; // ecx
  const WCHAR *v13; // esi
  __int16 v14; // ax
  const unsigned __int16 *v15; // [esp+0h] [ebp-238h]
  const unsigned __int16 *v16; // [esp+0h] [ebp-238h]
  const unsigned __int16 *v17; // [esp+0h] [ebp-238h]
  unsigned __int16 *v18; // [esp+0h] [ebp-238h]
  unsigned int v19; // [esp+4h] [ebp-234h]
  const unsigned __int16 **v20; // [esp+4h] [ebp-234h]
  unsigned __int16 v22[2]; // [esp+1Ch] [ebp-21Ch] BYREF
  unsigned int v23; // [esp+20h] [ebp-218h]
  WCHAR *FileNameW; // [esp+24h] [ebp-214h]
  int v25; // [esp+28h] [ebp-210h]
  WCHAR pszPath[260]; // [esp+2Ch] [ebp-20Ch] BYREF

  Process = _PathGetArgsLikeCreateProcess(v15);
  *(_DWORD *)v22 = Process;
  FileNameW = pszPath;
  v7 = _CopyExe(a1, Process - a1, v16, v19);
  v23 = 0;
  if ( v7 >= 0 )
  {
    if ( pszPath[0] == 34 )
    {
      v8 = 1;
      v25 = 1;
      PathUnquoteSpacesW(pszPath);
    }
    else
    {
      v8 = 0;
      v25 = 0;
    }
    if ( PathIsAbsolute(v17) )
    {
      if ( (a2 & 1) != 0 && v8 )
      {
        v7 = 0;
      }
      else
      {
        v7 = -2147024893;
        if ( !v25 && _PathMatchesProgramFiles(v18) || (v7 = _PathExeExists(v18), v7 < 0) && !v25 )
        {
          if ( *Process )
          {
            v11 = _EvaluateUnquotedSpaces((const unsigned __int16 *)v7, (int)pszPath, 0, v22, (unsigned int)v18, v20);
            Process = *(const WCHAR **)v22;
            v7 = v11;
          }
        }
      }
    }
    else if ( PathIsFileSpecW(pszPath) )
    {
      v7 = _EvaluateRelativeInPlace(pszPath);
      FileNameW = PathFindFileNameW(pszPath);
    }
    else
    {
      v7 = -2147024891;
    }
  }
  *a3 = 0;
  if ( a4 )
    *(_DWORD *)a4 = 0;
  if ( a5 )
    *a5 = 0;
  if ( v7 >= 0 )
  {
    v10 = SHStrDupW(pszPath, a3);
    v7 = v10;
    if ( !Process )
      Process = &pszSubIdList;
    if ( v10 < 0 )
      goto LABEL_39;
    if ( a4 )
    {
      v12 = wcslen(FileNameW);
      v13 = Process;
      do
        v14 = *v13++;
      while ( v14 != (_WORD)v23 );
      v23 = v13 - (Process + 1) + v12 + 8;
      v7 = _AllocArray<unsigned short,CTCoAllocPolicy>(v23, a4);
      if ( v7 < 0 )
        goto LABEL_39;
      v7 = StringCchPrintfW(a4, *(unsigned __int16 **)a4, v23, L"\"%s\" %s", FileNameW, Process);
    }
    if ( v7 >= 0 )
    {
      if ( a5 )
        v7 = SHStrDupW(Process, a5);
      if ( v7 >= 0 )
        return v7;
    }
LABEL_39:
    if ( *a3 )
    {
      CoTaskMemFree(*a3);
      *a3 = 0;
    }
    if ( a4 && *(_DWORD *)a4 )
    {
      CoTaskMemFree(*(LPVOID *)a4);
      *(_DWORD *)a4 = 0;
    }
  }
  return v7;
}
