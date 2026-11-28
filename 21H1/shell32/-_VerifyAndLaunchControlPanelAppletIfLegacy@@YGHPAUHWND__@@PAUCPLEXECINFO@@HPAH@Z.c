/*
 * XREFs of ?_VerifyAndLaunchControlPanelAppletIfLegacy@@YGHPAUHWND__@@PAUCPLEXECINFO@@HPAH@Z @ 0x69A7F87E
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YGHPAUHWND__@@PAUHINSTANCE__@@PBGHK@Z @ 0x69A7EB0A (-CPL_SwitchToOrLaunch@@YGHPAUHWND__@@PAUHINSTANCE__@@PBGHK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?CPL_CheckLegacyMappings@@YGHPAUCPLEXECINFO@@PAW4_MAPPEDCPLTYPE@@@Z @ 0x69A7E52C (-CPL_CheckLegacyMappings@@YGHPAUCPLEXECINFO@@PAW4_MAPPEDCPLTYPE@@@Z.c)
 *     ?_ShellExecCplApplet@@YGHPAUHWND__@@PBG1H@Z @ 0x69A7F77B (-_ShellExecCplApplet@@YGHPAUHWND__@@PBG1H@Z.c)
 */

BOOL __userpurge _VerifyAndLaunchControlPanelAppletIfLegacy@<eax>(
        int a1@<edx>,
        HWND a2@<ecx>,
        const unsigned __int16 *a3,
        struct CPLEXECINFO *a4,
        int a5,
        int *a6)
{
  WCHAR *v6; // ebx
  int v7; // esi
  BOOL v8; // edi
  HRESULT v9; // edi
  BOOL v10; // eax
  size_t v12; // [esp-4h] [ebp-26Ch]
  const unsigned __int16 *v13; // [esp+0h] [ebp-268h]
  int v14; // [esp+4h] [ebp-264h]
  SHELLEXECUTEINFOW pExecInfo; // [esp+18h] [ebp-250h] BYREF
  LPVOID ppv; // [esp+54h] [ebp-214h] BYREF
  WCHAR v19[262]; // [esp+58h] [ebp-210h] BYREF

  v6 = (WCHAR *)(a1 + 4);
  v7 = 1;
  v8 = 0;
  if ( !*(_WORD *)(a1 + 4) )
  {
    LODWORD(v12) = 60;
    memset(&pExecInfo, 0, v12);
    pExecInfo.nShow = (int)a3;
    pExecInfo.cbSize = 60;
    pExecInfo.lpFile = L"shell:::{5399E694-6CE5-4D6C-8FCE-1D8870FDCBA0}";
    pExecInfo.fMask = 67109132;
    ShellExecuteExW(&pExecInfo);
LABEL_16:
    v7 = 0;
    goto LABEL_17;
  }
  if ( CPL_CheckLegacyMappings(a1, (unsigned __int16 *)&ppv) )
  {
    if ( ppv == (LPVOID)1 )
    {
      v9 = CoCreateInstance(&CLSID_OpenControlPanel, 0, 1u, &_GUID_d11ad862_66de_4df4_bf6c_1f5621996af1, &ppv);
      if ( v9 >= 0 )
      {
        v9 = (*(int (__thiscall **)(_DWORD, LPVOID, WCHAR *, _DWORD, _DWORD))(*(_DWORD *)ppv + 12))(
               *(_DWORD *)(*(_DWORD *)ppv + 12),
               ppv,
               v6,
               *(_DWORD *)(a1 + 1044),
               0);
        (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      }
      v7 = 0;
      v8 = v9 >= 0;
      goto LABEL_17;
    }
    if ( ppv == (LPVOID)2 )
    {
      LODWORD(v12) = 520;
      memset(v19, 0, v12);
      if ( SHExpandEnvironmentStringsW(v6, v19, 260) )
        v8 = _ShellExecCplApplet(v19, a2, *(const WCHAR **)(a1 + 1044), a3, v13, v14);
      goto LABEL_16;
    }
  }
  if ( PathIsFileSpecW(v6) )
    v10 = PathFindOnPathW(v6, 0);
  else
    v10 = PathFileExistsW(v6);
  if ( !v10 )
    goto LABEL_16;
LABEL_17:
  *(_DWORD *)a4 = v7;
  return v8;
}
