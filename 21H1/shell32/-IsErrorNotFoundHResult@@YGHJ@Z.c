/*
 * XREFs of ?IsErrorNotFoundHResult@@YGHJ@Z @ 0x69BDF817
 * Callers:
 *     ?BeginUninstall@CPackageInstallStateStore@@UAGJPBG@Z @ 0x69BDF160 (-BeginUninstall@CPackageInstallStateStore@@UAGJPBG@Z.c)
 *     ?_EndUninstallHelper@CPackageInstallStateStore@@AAEJPBGHPA_N@Z @ 0x69BE0390 (-_EndUninstallHelper@CPackageInstallStateStore@@AAEJPBGHPA_N@Z.c)
 *     ?_IsAllowedRecycleBinOperation@CFSTransfer@@AAEJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@PA_N@Z @ 0x69C18C6B (-_IsAllowedRecycleBinOperation@CFSTransfer@@AAEJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelpe.c)
 *     ?_IsOperationUnderSameSyncRoot@CFSTransfer@@AAEJPAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@@Z @ 0x69C19081 (-_IsOperationUnderSameSyncRoot@CFSTransfer@@AAEJPAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHel.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall IsErrorNotFoundHResult(void *this)
{
  return this == (void *)-2147024894 || this == (void *)-2147024893 || this == (void *)-2147023728;
}
