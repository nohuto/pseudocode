/*
 * XREFs of ?BFSFCallback@@YGHPAUBFSF@@IJ@Z @ 0x69ABBF86
 * Callers:
 *     ?_BFSFHandleSelChanged@@YGXPAUBFSF@@PAUtagNMTREEVIEWW@@@Z @ 0x69A0CFEA (-_BFSFHandleSelChanged@@YGXPAUBFSF@@PAUtagNMTREEVIEWW@@@Z.c)
 *     ?_BrowseForFolderOnBFSFInitDlg@@YGHPAUHWND__@@0J@Z @ 0x69ABCC15 (-_BrowseForFolderOnBFSFInitDlg@@YGHPAUHWND__@@0J@Z.c)
 *     ?_BrowseOnCommand@@YGXPAUBFSF@@HPAUHWND__@@I@Z @ 0x69ABCF9F (-_BrowseOnCommand@@YGXPAUBFSF@@HPAUHWND__@@I@Z.c)
 *     ?_DlgProc@CBrowseForFolder@@AAEHPAUHWND__@@IIJ@Z @ 0x69ABD263 (-_DlgProc@CBrowseForFolder@@AAEHPAUHWND__@@IIJ@Z.c)
 *     ?_OnInitDialog@CBrowseForFolder@@AAEJPAUHWND__@@@Z @ 0x69ABDA58 (-_OnInitDialog@CBrowseForFolder@@AAEJPAUHWND__@@@Z.c)
 *     ?_OnPidlNavigation@CBrowseForFolder@@AAEJPAUIShellItem@@K@Z @ 0x69ABDF67 (-_OnPidlNavigation@CBrowseForFolder@@AAEJPAUIShellItem@@K@Z.c)
 *     ?_ProcessEditChangeOnOK@CBrowseForFolder@@AAEJH@Z @ 0x69ABE5AC (-_ProcessEditChangeOnOK@CBrowseForFolder@@AAEJH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __userpurge BFSFCallback@<eax>(int a1@<edx>, _DWORD *a2@<ecx>, struct BFSF *a3, unsigned int a4, int a5)
{
  int (__thiscall *v5)(_DWORD, _DWORD, int, struct BFSF *, _DWORD); // esi

  v5 = (int (__thiscall *)(_DWORD, _DWORD, int, struct BFSF *, _DWORD))a2[6];
  if ( v5 )
    return v5(v5, a2[8], a1, a3, a2[7]);
  else
    return 0;
}
