/*
 * XREFs of ?s_RestoreLibraries@CRestoreLibrariesExecute@@CGKPAX@Z @ 0x69AEF790
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_OnUserProfileReset@@YGXXZ @ 0x69AEF516 (-_OnUserProfileReset@@YGXXZ.c)
 *     ?s_RestoreKnownLibrary@CRestoreLibrariesExecute@@CGXABU_GUID@@PAUIKnownFolder@@PBG2@Z @ 0x69AEF6AA (-s_RestoreKnownLibrary@CRestoreLibrariesExecute@@CGXABU_GUID@@PAUIKnownFolder@@PBG2@Z.c)
 *     ?IsUnderKnownFolder@@YGHHABU_GUID@@PAUIKnownFolder@@@Z @ 0x69C26091 (-IsUnderKnownFolder@@YGHHABU_GUID@@PAUIKnownFolder@@@Z.c)
 */

DWORD __userpurge CRestoreLibrariesExecute::s_RestoreLibraries@<eax>(
        int a1@<ecx>,
        int a2@<ebx>,
        unsigned __int16 *a3@<edi>,
        int a4@<esi>,
        LPVOID a5)
{
  unsigned int v5; // ebx
  int v6; // edi
  const WCHAR *ExtensionW; // eax
  int v8; // eax
  int v9; // ecx
  size_t v11; // [esp-8h] [ebp-88h]
  unsigned __int16 *v12; // [esp-4h] [ebp-84h]
  unsigned __int16 *v13; // [esp+0h] [ebp-80h]
  SHELLEXECUTEINFOW pExecInfo; // [esp+4h] [ebp-7Ch] BYREF
  void *v15; // [esp+40h] [ebp-40h] BYREF
  LPITEMIDLIST ppidl; // [esp+44h] [ebp-3Ch] BYREF
  void *v17; // [esp+48h] [ebp-38h] BYREF
  LPCVOID dwItem1; // [esp+4Ch] [ebp-34h] BYREF
  unsigned __int16 *v19; // [esp+50h] [ebp-30h] BYREF
  LPCWSTR pszPath; // [esp+54h] [ebp-2Ch] BYREF
  LPVOID ppv; // [esp+58h] [ebp-28h] BYREF
  LPVOID pv; // [esp+5Ch] [ebp-24h] BYREF
  LPCWSTR lpFileName; // [esp+60h] [ebp-20h] BYREF
  void *v24; // [esp+64h] [ebp-1Ch] BYREF
  unsigned int v25; // [esp+68h] [ebp-18h] BYREF
  _BYTE v26[16]; // [esp+6Ch] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      (const EVENT_DESCRIPTOR *)ShellTask_UserLibrary_RestoreLibrariesThread_Start,
      a1,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v26);
  HIDWORD(v11) = a2;
  v5 = 0;
  if ( CoCreateInstance(&CLSID_KnownFolderManager, 0, 1u, &_GUID_8be2d872_86aa_4d47_b776_32cca40c7018, &ppv) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, LPVOID, const GUID *, void **, int))(*(_DWORD *)ppv + 24))(
           *(_DWORD *)(*(_DWORD *)ppv + 24),
           ppv,
           &FOLDERID_Libraries,
           &v17,
           a4) >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, int, LPCVOID *, _DWORD))(*(_DWORD *)v17 + 32))(
             *(_DWORD *)(*(_DWORD *)v17 + 32),
             v17,
             0x8000,
             &dwItem1,
             HIDWORD(v11)) >= 0 )
      {
        if ( (*(int (__thiscall **)(_DWORD, LPVOID, LPVOID *, unsigned int *))(*(_DWORD *)ppv + 20))(
               *(_DWORD *)(*(_DWORD *)ppv + 20),
               ppv,
               &pv,
               &v25) >= 0 )
        {
          if ( v25 )
          {
            v12 = a3;
            v6 = 0;
            do
            {
              if ( (*(int (__thiscall **)(_DWORD, LPVOID, char *, void **))(*(_DWORD *)ppv + 24))(
                     *(_DWORD *)(*(_DWORD *)ppv + 24),
                     ppv,
                     (char *)pv + v6,
                     &v24) >= 0 )
              {
                if ( IsUnderKnownFolder((int)v24, (const struct _GUID *)v12, (struct IKnownFolder *)v13)
                  && (*(int (__thiscall **)(_DWORD, void *, int, LPCWSTR *))(*(_DWORD *)v24 + 24))(
                       *(_DWORD *)(*(_DWORD *)v24 + 24),
                       v24,
                       0x4000,
                       &lpFileName) >= 0 )
                {
                  if ( (*(int (__thiscall **)(_DWORD, void *, int, LPCWSTR *))(*(_DWORD *)v24 + 24))(
                         *(_DWORD *)(*(_DWORD *)v24 + 24),
                         v24,
                         17408,
                         &pszPath) >= 0 )
                  {
                    ExtensionW = PathFindExtensionW(pszPath);
                    if ( ExtensionW && !StrCmpICW(ExtensionW, L".library-ms") )
                    {
                      if ( !PathFileExistsW(lpFileName) )
                        goto LABEL_22;
                      HIBYTE(v13) = 0;
                      if ( SHGetKnownFolderItem(
                             (const KNOWNFOLDERID *const)((char *)pv + v6),
                             KF_FLAG_DONT_VERIFY,
                             0,
                             &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                             (void **)&v19) >= 0 )
                      {
                        v8 = (*(int (__thiscall **)(_DWORD, unsigned __int16 *, _DWORD, const GUID *, GUID *, void **, unsigned __int16 *))(*(_DWORD *)v19 + 12))(
                               *(_DWORD *)(*(_DWORD *)v19 + 12),
                               v19,
                               0,
                               &BHID_SFObject,
                               &_GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
                               &v15,
                               v12);
                        if ( v8 < 0 )
                        {
                          if ( v8 == -2147024885 )
                          {
                            DeleteFileW(lpFileName);
                            HIBYTE(v13) = 1;
                          }
                        }
                        else
                        {
                          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(
                            *(_DWORD *)(*(_DWORD *)v15 + 8),
                            v15);
                        }
                        v12 = v19;
                        (*(void (__thiscall **)(_DWORD))(*(_DWORD *)v19 + 8))(*(_DWORD *)(*(_DWORD *)v19 + 8));
                        if ( HIBYTE(v13) )
LABEL_22:
                          CRestoreLibrariesExecute::s_RestoreKnownLibrary(
                            (int)v24,
                            (const KNOWNFOLDERID *)((char *)pv + v6),
                            (WCHAR *)lpFileName,
                            pszPath,
                            v12,
                            v13);
                      }
                    }
                    CoTaskMemFree((LPVOID)pszPath);
                  }
                  CoTaskMemFree((LPVOID)lpFileName);
                }
                (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v24 + 8))(*(_DWORD *)(*(_DWORD *)v24 + 8), v24);
              }
              ++v5;
              v6 += 16;
            }
            while ( v5 < v25 );
          }
          CoTaskMemFree(pv);
        }
        CopyDefaultLibrariesFromGroupPolicy(0);
        SHChangeNotify(4096, 0, dwItem1, 0);
        CoTaskMemFree((LPVOID)dwItem1);
      }
      HIDWORD(v11) = v17;
      (*(void (__thiscall **)(_DWORD))(*(_DWORD *)v17 + 8))(*(_DWORD *)(*(_DWORD *)v17 + 8));
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  _OnUserProfileReset();
  if ( SHGetKnownFolderIDList(&FOLDERID_UsersLibraries, 0, 0, &ppidl) >= 0 )
  {
    LODWORD(v11) = 56;
    pExecInfo.cbSize = 60;
    memset(&pExecInfo.fMask, 0, v11);
    pExecInfo.lpIDList = ppidl;
    pExecInfo.fMask = 12;
    pExecInfo.nShow = 1;
    ShellExecuteExW(&pExecInfo);
    CoTaskMemFree(ppidl);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v9,
      (const EVENT_DESCRIPTOR *)ShellTask_UserLibrary_RestoreLibrariesThread_Stop,
      v9,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v26);
  return 0;
}
