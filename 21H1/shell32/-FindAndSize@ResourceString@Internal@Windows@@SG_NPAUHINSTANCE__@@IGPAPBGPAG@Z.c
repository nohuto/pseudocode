/*
 * XREFs of ?FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z @ 0x69A266BE
 * Callers:
 *     ?UpdateLocation@SyncProviderRecycleBinLinks@@QAEJPAUIShellFolder@@@Z @ 0x698DAC71 (-UpdateLocation@SyncProviderRecycleBinLinks@@QAEJPAUIShellFolder@@@Z.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPAUHINSTANCE__@@I@Z @ 0x69A268C5 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPAUHINS.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPAUHINSTANCE__@@HZZ @ 0x69A26906 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPAUHINSTANCE__@@HZZ @ 0x69A85B6B (-InitializeResFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QA.c)
 *     ?GetDisplayName@CMountPoint@@QAEJPAGK@Z @ 0x69AAC777 (-GetDisplayName@CMountPoint@@QAEJPAGK@Z.c)
 *     _ReportNavigationRestriction@8 @ 0x69AB2240 (_ReportNavigationRestriction@8.c)
 *     ?PostAppResetToast@@YGJPBG00@Z @ 0x69AB9381 (-PostAppResetToast@@YGJPBG00@Z.c)
 *     ?DoDisplayDialogSync@ItemsUnavailableDialog@@QAEJAA_N@Z @ 0x69B33155 (-DoDisplayDialogSync@ItemsUnavailableDialog@@QAEJAA_N@Z.c)
 *     ?ShowTempProfileWarningDialogAndWait@@YGJPAUHWND__@@@Z @ 0x69B5D0DD (-ShowTempProfileWarningDialogAndWait@@YGJPAUHWND__@@@Z.c)
 *     ?_SetResources@CTransferConfirmation@@AAEJHHHW4SHSTOCKICONID@@@Z @ 0x69BD6233 (-_SetResources@CTransferConfirmation@@AAEJHHHW4SHSTOCKICONID@@@Z.c)
 *     ?_SetupForDiskFull@CTransferConfirmation@@AAEJPAUHWND__@@@Z @ 0x69BD6308 (-_SetupForDiskFull@CTransferConfirmation@@AAEJPAUHWND__@@@Z.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AAEJPBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x69BE0A93 (-_WriteInstallationState@CPackageInstallStateStore@@AAEJPBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4.c)
 *     ?GetAccessibleName@CProperTreeHost@@UAGJPAUIShellItem@@PAPAG@Z @ 0x69BF4D20 (-GetAccessibleName@CProperTreeHost@@UAGJPAUIShellItem@@PAPAG@Z.c)
 *     ?FolderOptionsDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69C6BB70 (-FolderOptionsDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 *     ?ShowShellInfraCriticalFailureDialogAndWait@@YGJIPAUHWND__@@@Z @ 0x69C9214B (-ShowShellInfraCriticalFailureDialogAndWait@@YGJIPAUHWND__@@@Z.c)
 *     ?LoadCustomMessageForItem@@YGJPAUHINSTANCE__@@PAUIShellItem@@W4_SIGDN@@IIPAG@Z @ 0x69C9FA1D (-LoadCustomMessageForItem@@YGJPAUHINSTANCE__@@PAUIShellItem@@W4_SIGDN@@IIPAG@Z.c)
 * Callees:
 *     <none>
 */

char __userpurge Windows::Internal::ResourceString::FindAndSize@<al>(
        unsigned int a1@<edx>,
        HMODULE a2@<ecx>,
        HINSTANCE a3,
        const WCHAR **a4,
        _WORD *a5,
        const unsigned __int16 **a6,
        unsigned __int16 *a7)
{
  char v7; // bl
  char v8; // si
  HRSRC Resource; // eax
  HGLOBAL v10; // eax
  unsigned __int16 *v11; // ecx
  int i; // esi
  __int16 v13; // ax
  const WCHAR *v14; // ecx

  v7 = 0;
  v8 = a1;
  *a4 = 0;
  if ( a5 )
    *a5 = 0;
  Resource = FindResourceExW(a2, (LPCWSTR)6, (LPCWSTR)(unsigned __int16)((a1 >> 4) + 1), 0);
  if ( Resource )
  {
    v10 = LoadResource(a2, Resource);
    if ( v10 )
    {
      v11 = (unsigned __int16 *)LockResource(v10);
      if ( v11 )
      {
        for ( i = v8 & 0xF; i; --i )
          v11 += *v11 + 1;
        v13 = *v11;
        if ( *v11 )
          v14 = v11 + 1;
        else
          v14 = &pszSubIdList;
        *a4 = v14;
        if ( a5 )
          *a5 = v13;
        return 1;
      }
    }
  }
  return v7;
}
