/*
 * XREFs of ?_EvaluateUserCommandLine@@YGJPBG0PAPAG1@Z @ 0x69AA18A1
 * Callers:
 *     _ShellExecCmdLineWithSite@28 @ 0x69AA1FF0 (_ShellExecCmdLineWithSite@28.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CopyCommand@@YGHPBG0PAGK@Z @ 0x69AA1824 (-_CopyCommand@@YGHPBG0PAGK@Z.c)
 */

HRESULT __userpurge _EvaluateUserCommandLine@<eax>(
        unsigned __int16 *a1@<edx>,
        WCHAR *a2@<ecx>,
        LPWSTR *ppwsz,
        LPWSTR *a4,
        unsigned __int16 **a5,
        unsigned __int16 **a6)
{
  LPWSTR ArgsW; // eax
  const WCHAR *v7; // esi
  HRESULT v8; // edi
  unsigned __int16 *v10; // [esp+0h] [ebp-21Ch]
  unsigned int v11; // [esp+4h] [ebp-218h]
  WCHAR pszPath[260]; // [esp+10h] [ebp-20Ch] BYREF

  *ppwsz = 0;
  *a4 = 0;
  if ( _CopyCommand(a1, a2, pszPath, a2, v10, v11) )
  {
    ArgsW = PathGetArgsW(pszPath);
    v7 = ArgsW;
    if ( ArgsW && *ArgsW )
      *(ArgsW - 1) = 0;
  }
  else
  {
    v7 = 0;
  }
  PathUnquoteSpacesW(pszPath);
  v8 = SHStrDupW(pszPath, ppwsz);
  if ( v8 >= 0 )
  {
    if ( v7 )
    {
      v8 = SHStrDupW(v7, a4);
      if ( v8 < 0 )
      {
        CoTaskMemFree(*ppwsz);
        *ppwsz = 0;
      }
    }
  }
  return v8;
}
