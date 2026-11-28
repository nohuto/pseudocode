/*
 * XREFs of CreateFileW @ 0x18002E440
 * Callers:
 *     CallNamedPipeW @ 0x180004700 (CallNamedPipeW.c)
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z @ 0x180005DDC (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x18000BD8C (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x18002E0E4 (BasepGetVolumeNameFromReparsePoint.c)
 *     BasepLoadLibraryAsDataFileInternal @ 0x18002F900 (BasepLoadLibraryAsDataFileInternal.c)
 *     FindFirstVolumeW @ 0x18004BB70 (FindFirstVolumeW.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x18004D73C (BasepGetVolumeDosLetterNameFromNTName.c)
 *     GetVolumePathNamesForVolumeNameW @ 0x18004D970 (GetVolumePathNamesForVolumeNameW.c)
 *     BasepGetVolumeGUIDFromNTName @ 0x18004E7A4 (BasepGetVolumeGUIDFromNTName.c)
 *     ReplaceFileExInternal @ 0x180052F90 (ReplaceFileExInternal.c)
 *     BasepCopyFileExW @ 0x180056820 (BasepCopyFileExW.c)
 *     GetTempFileNameW @ 0x1800795F0 (GetTempFileNameW.c)
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x1800873D0 (-Acquire@StateLock@@QEAAJII@Z.c)
 *     _ExtractVersionResource16W @ 0x1800DE7AC (_ExtractVersionResource16W.c)
 *     FileInUse @ 0x1800DF238 (FileInUse.c)
 *     GetDirOfFile @ 0x1800DF294 (GetDirOfFile.c)
 *     BasepOpenFileForWrite @ 0x1800E1B18 (BasepOpenFileForWrite.c)
 *     ?Register@StateLock@@SAJPEAX@Z @ 0x18010054C (-Register@StateLock@@SAJPEAX@Z.c)
 *     ?WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z @ 0x180105FC0 (-WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z @ 0x180113CD0 (-CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z.c)
 *     OpenCommPort @ 0x180125660 (OpenCommPort.c)
 *     ValidateAppXAliasFallback @ 0x180128DAC (ValidateAppXAliasFallback.c)
 *     DeleteVolumeMountPointW @ 0x1801293C0 (DeleteVolumeMountPointW.c)
 *     DeleteVolumeNameForRoot @ 0x18012978C (DeleteVolumeNameForRoot.c)
 *     NotifyMountMgr @ 0x1801299C0 (NotifyMountMgr.c)
 * Callees:
 *     CreateFileInternal @ 0x18002E4C0 (CreateFileInternal.c)
 */

HANDLE __stdcall CreateFileW(
        LPCWSTR lpFileName,
        DWORD dwDesiredAccess,
        DWORD dwShareMode,
        LPSECURITY_ATTRIBUTES lpSecurityAttributes,
        DWORD dwCreationDisposition,
        DWORD dwFlagsAndAttributes,
        HANDLE hTemplateFile)
{
  _DWORD v8[3]; // [rsp+30h] [rbp-28h] BYREF
  DWORD v9; // [rsp+3Ch] [rbp-1Ch]
  LPSECURITY_ATTRIBUTES v10; // [rsp+40h] [rbp-18h]
  HANDLE v11; // [rsp+48h] [rbp-10h]

  v8[0] = 32;
  v8[1] = dwFlagsAndAttributes & 0x7FB7;
  v8[2] = dwFlagsAndAttributes & 0xFFF00000;
  if ( (dwFlagsAndAttributes & 0x100000) != 0 )
    v9 = dwFlagsAndAttributes & 0x1F0000;
  else
    v9 = 0;
  v11 = hTemplateFile;
  v10 = lpSecurityAttributes;
  return (HANDLE)CreateFileInternal(lpFileName, (__int64)v8, 0);
}
