/*
 * XREFs of CreateFileW @ 0x18002E440
 * Callers:
 *     CallNamedPipeW @ 0x180004700 (CallNamedPipeW.c)
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z @ 0x180005DDC (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x18000BD8C (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x18002E0E4 (BasepGetVolumeNameFromReparsePoint.c)
 *     BasepLoadLibraryAsDataFileInternal @ 0x18002F900 (BasepLoadLibraryAsDataFileInternal.c)
 *     FindFirstVolumeW @ 0x18004BB80 (FindFirstVolumeW.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x18004D74C (BasepGetVolumeDosLetterNameFromNTName.c)
 *     GetVolumePathNamesForVolumeNameW @ 0x18004D980 (GetVolumePathNamesForVolumeNameW.c)
 *     BasepGetVolumeGUIDFromNTName @ 0x18004E7B4 (BasepGetVolumeGUIDFromNTName.c)
 *     ReplaceFileExInternal @ 0x180052FA0 (ReplaceFileExInternal.c)
 *     BasepCopyFileExW @ 0x180056830 (BasepCopyFileExW.c)
 *     GetTempFileNameW @ 0x180079600 (GetTempFileNameW.c)
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x1800873E0 (-Acquire@StateLock@@QEAAJII@Z.c)
 *     _ExtractVersionResource16W @ 0x1800DEC6C (_ExtractVersionResource16W.c)
 *     FileInUse @ 0x1800DF6F8 (FileInUse.c)
 *     GetDirOfFile @ 0x1800DF754 (GetDirOfFile.c)
 *     BasepOpenFileForWrite @ 0x1800E1FD8 (BasepOpenFileForWrite.c)
 *     ?Register@StateLock@@SAJPEAX@Z @ 0x180100A0C (-Register@StateLock@@SAJPEAX@Z.c)
 *     ?WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z @ 0x180106480 (-WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z @ 0x1801141C0 (-CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z.c)
 *     OpenCommPort @ 0x180125B50 (OpenCommPort.c)
 *     ValidateAppXAliasFallback @ 0x18012929C (ValidateAppXAliasFallback.c)
 *     DeleteVolumeMountPointW @ 0x1801298B0 (DeleteVolumeMountPointW.c)
 *     DeleteVolumeNameForRoot @ 0x180129C7C (DeleteVolumeNameForRoot.c)
 *     NotifyMountMgr @ 0x180129EB0 (NotifyMountMgr.c)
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
