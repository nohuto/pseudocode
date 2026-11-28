/*
 * XREFs of ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x698F7D28
 * Callers:
 *     ??1CCommandModuleInner@@EAE@XZ @ 0x698E4D27 (--1CCommandModuleInner@@EAE@XZ.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x698ED9ED (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ??1?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ @ 0x699721CB (--1-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ.c)
 *     ??$_InitializeHelper@V_lambda_12e2efe83ec25c3ae4a3d375c581bc11_@@@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGPADABV_lambda_12e2efe83ec25c3ae4a3d375c581bc11_@@@Z @ 0x69BD0BEF (--$_InitializeHelper@V_lambda_12e2efe83ec25c3ae4a3d375c581bc11_@@@-$NativeString@V-$LocalMemPoli.c)
 *     ??1CTransferConfirmation@@UAE@XZ @ 0x69BD111C (--1CTransferConfirmation@@UAE@XZ.c)
 *     ?_AddStatus@CTransferConfirmation@@AAEJXZ @ 0x69BD38E4 (-_AddStatus@CTransferConfirmation@@AAEJXZ.c)
 *     ?_FreeDialogSettings@CTransferConfirmation@@AAEJXZ @ 0x69BD43CE (-_FreeDialogSettings@CTransferConfirmation@@AAEJXZ.c)
 *     ?_SetupForDiskFull@CTransferConfirmation@@AAEJPAUHWND__@@@Z @ 0x69BD6308 (-_SetupForDiskFull@CTransferConfirmation@@AAEJPAUHWND__@@@Z.c)
 *     ?_IsAllowedRecycleBinOperation@CFSTransfer@@AAEJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@PA_N@Z @ 0x69C18C6B (-_IsAllowedRecycleBinOperation@CFSTransfer@@AAEJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelpe.c)
 *     ?_IsOperationUnderSameSyncRoot@CFSTransfer@@AAEJPAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@@Z @ 0x69C19081 (-_IsOperationUnderSameSyncRoot@CFSTransfer@@AAEJPAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHel.c)
 *     ?InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AAEJXZ @ 0x69C779D7 (-InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AAEJXZ.c)
 *     ?Resolve@MRTHelperBase@ShellMRTHelper@@AAEJW4MRTResolutionType@12@PBGPAPAG@Z @ 0x69C7835C (-Resolve@MRTHelperBase@ShellMRTHelper@@AAEJW4MRTResolutionType@12@PBGPAPAG@Z.c)
 *     ?TryFallbackToFilePath@Common@ShellMRTHelper@@YGJPAUHSTRING__@@00PAPAU3@@Z @ 0x69C79821 (-TryFallbackToFilePath@Common@ShellMRTHelper@@YGJPAUHSTRING__@@00PAPAU3@@Z.c)
 * Callees:
 *     <none>
 */

HLOCAL __thiscall Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(int this)
{
  HLOCAL result; // eax

  if ( *(_DWORD *)this )
  {
    result = LocalFree(*(HLOCAL *)this);
    *(_DWORD *)this = 0;
  }
  *(_DWORD *)(this + 4) = 0;
  *(_DWORD *)(this + 8) = 0;
  return result;
}
