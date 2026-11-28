/*
 * XREFs of _LoadIconMetric@16 @ 0x69CEE62A
 * Callers:
 *     ?InitRunDlg@CRunDlg@@AAEXPAUHWND__@@@Z @ 0x69AA32F2 (-InitRunDlg@CRunDlg@@AAEXPAUHWND__@@@Z.c)
 *     ?CreateGlobalFolderOptionsStubWindow@@YGPAUHWND__@@XZ @ 0x69C6BA02 (-CreateGlobalFolderOptionsStubWindow@@YGPAUHWND__@@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     __GetProcFromComCtl32@8 @ 0x6995255B (__GetProcFromComCtl32@8.c)
 */

HRESULT __stdcall LoadIconMetric(HINSTANCE hinst, PCWSTR pszName, int lims, HICON *phico)
{
  int (__thiscall *v4)(_DWORD, HINSTANCE, PCWSTR, int, HICON *); // esi

  v4 = (int (__thiscall *)(_DWORD, HINSTANCE, PCWSTR, int, HICON *))dword_69D433F0;
  if ( dword_69D433F0 == -1 )
  {
    _GetProcFromComCtl32((HMODULE *)&dword_69D433F0, "LoadIconMetric");
    v4 = (int (__thiscall *)(_DWORD, HINSTANCE, PCWSTR, int, HICON *))dword_69D433F0;
  }
  if ( v4 )
    return v4(v4, hinst, pszName, lims, phico);
  else
    return -2147467259;
}
