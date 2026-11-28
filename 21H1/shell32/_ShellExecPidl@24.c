/*
 * XREFs of _ShellExecPidl@24 @ 0x69AA2210
 * Callers:
 *     <none>
 * Callees:
 *     ?SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z @ 0x69913240 (-SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z.c)
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_QualifyWorkingDir@@YGHPBG00W4SHELL_EXEC_CMD_LINE_OPTIONS@@PAGK@Z @ 0x69AA1954 (-_QualifyWorkingDir@@YGHPBG00W4SHELL_EXEC_CMD_LINE_OPTIONS@@PAGK@Z.c)
 */

int __stdcall ShellExecPidl(HWND a1, ITEMIDLIST *a2, const WCHAR *a3, int a4, int a5, char a6)
{
  const WCHAR *v6; // edi
  unsigned int v7; // esi
  int v8; // ecx
  ULONG v9; // eax
  signed int LastError; // eax
  bool v11; // sf
  size_t v13; // [esp-4h] [ebp-46Ch]
  unsigned int v14; // [esp+0h] [ebp-468h]
  unsigned int *v15; // [esp+4h] [ebp-464h]
  SHELLEXECUTEINFOW pExecInfo; // [esp+14h] [ebp-454h] BYREF
  DWORD pcchOut; // [esp+50h] [ebp-418h] BYREF
  char v18[520]; // [esp+54h] [ebp-414h] BYREF
  WCHAR pszAssoc[260]; // [esp+25Ch] [ebp-20Ch] BYREF

  v6 = a3;
  if ( a3 )
    v6 = *a3 != 0 ? a3 : 0;
  v7 = 0;
  if ( SHGetNameAndFlagsW((IBindCtx_vtbl *)0x8000, a2, pszAssoc, 0x104u, 0, v14, v15) >= 0
    && _QualifyWorkingDir(0, pszAssoc, (int)v6, a6, v18, v8) )
  {
    v6 = (const WCHAR *)v18;
  }
  LODWORD(v13) = 56;
  pExecInfo.cbSize = 60;
  memset(&pExecInfo.fMask, 0, v13);
  pExecInfo.hwnd = a1;
  pExecInfo.nShow = a4;
  pExecInfo.lpFile = pszAssoc;
  pExecInfo.lpIDList = a2;
  v9 = 772;
  pExecInfo.lpDirectory = v6;
  pExecInfo.fMask = 772;
  if ( (a6 & 2) != 0 )
  {
    v9 = 1796;
    pExecInfo.fMask = 1796;
  }
  if ( (a6 & 4) != 0 )
  {
    v9 |= 0x20000u;
    pExecInfo.fMask = v9;
  }
  if ( (a6 & 8) != 0 )
  {
    v9 |= 0x4000000u;
    pExecInfo.fMask = v9;
  }
  if ( (a6 & 0x10) != 0 )
    pExecInfo.fMask = v9 | 0xC;
  pcchOut = 0;
  if ( (a6 & 0x40) != 0 && AssocQueryStringW(0, ASSOCSTR_COMMAND, pszAssoc, L"runas", 0, &pcchOut) >= 0 && pcchOut )
    pExecInfo.lpVerb = L"runas";
  if ( !ShellExecuteExW(&pExecInfo) )
  {
    LastError = GetLastError();
    v7 = LastError;
    v11 = LastError < 0;
    if ( LastError > 0 )
    {
      v7 = (unsigned __int16)LastError | 0x80070000;
      v11 = 1;
    }
    if ( !v11 )
      return -2147467259;
  }
  return v7;
}
