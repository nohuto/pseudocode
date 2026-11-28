/*
 * XREFs of ?_QualifyWorkingDir@@YGHPBG00W4SHELL_EXEC_CMD_LINE_OPTIONS@@PAGK@Z @ 0x69AA1954
 * Callers:
 *     _ShellExecCmdLineWithSite@28 @ 0x69AA1FF0 (_ShellExecCmdLineWithSite@28.c)
 *     _ShellExecPidl@24 @ 0x69AA2210 (_ShellExecPidl@24.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _PathQualifyDef@16 @ 0x6996001F (_PathQualifyDef@16.c)
 */

int __fastcall _QualifyWorkingDir(const WCHAR *a1, WCHAR *a2, int a3, char a4, char *pszPath, int a6)
{
  unsigned int v9; // [esp+0h] [ebp-8h]
  const unsigned __int16 *v10; // [esp+4h] [ebp-4h]

  if ( (a4 & 1) == 0 && a3
    || UrlIsW(a2, URLIS_URL)
    || (a4 & 0x20) != 0 && a3 && a1 && !StrChrW(a1, 0x5Cu) && !StrChrW(a1, 0x3Au) )
  {
    return 0;
  }
  StringCchCopyW(260, pszPath, a2, v9, v10);
  PathQualifyDef(pszPath, (unsigned int)a1, 0, 1);
  PathRemoveFileSpecW((LPWSTR)pszPath);
  return 1;
}
