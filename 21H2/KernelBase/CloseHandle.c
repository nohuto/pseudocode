/*
 * XREFs of CloseHandle @ 0x18002EC00
 * Callers:
 *     CallNamedPipeW @ 0x180004700 (CallNamedPipeW.c)
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z @ 0x180005DDC (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800073D0 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800096F0 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@.c)
 *     BasepReleaseDataFileHandle @ 0x1800233A4 (BasepReleaseDataFileHandle.c)
 *     OutputDebugStringA @ 0x1800253C0 (OutputDebugStringA.c)
 *     GetVolumeNameForRoot @ 0x18002D14C (GetVolumeNameForRoot.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x18002E0E4 (BasepGetVolumeNameFromReparsePoint.c)
 *     ?OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x180034FF8 (-OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PE.c)
 *     ?GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z @ 0x1800376A4 (-GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z.c)
 *     BaseNlsThreadCleanup @ 0x180049D10 (BaseNlsThreadCleanup.c)
 *     FindFirstVolumeW @ 0x18004BB80 (FindFirstVolumeW.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x18004D74C (BasepGetVolumeDosLetterNameFromNTName.c)
 *     GetVolumePathNamesForVolumeNameW @ 0x18004D980 (GetVolumePathNamesForVolumeNameW.c)
 *     BasepGetVolumeGUIDFromNTName @ 0x18004E7B4 (BasepGetVolumeGUIDFromNTName.c)
 *     MoveFileWithProgressTransactedW @ 0x180051F00 (MoveFileWithProgressTransactedW.c)
 *     CopyFile2 @ 0x180052BE0 (CopyFile2.c)
 *     ReplaceFileExInternal @ 0x180052FA0 (ReplaceFileExInternal.c)
 *     BasepNotifyTrackingService @ 0x1800543D0 (BasepNotifyTrackingService.c)
 *     CopyFileExW @ 0x180055110 (CopyFileExW.c)
 *     BasepProcessNameGrafting @ 0x180056760 (BasepProcessNameGrafting.c)
 *     BasepCopyFileExW @ 0x180056830 (BasepCopyFileExW.c)
 *     BaseCopyStream @ 0x180058C6C (BaseCopyStream.c)
 *     ?ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18007CCFC (-ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     FindCloseChangeNotification @ 0x180082210 (FindCloseChangeNotification.c)
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x1800873E0 (-Acquire@StateLock@@QEAAJII@Z.c)
 *     CloseStateLock @ 0x180087710 (CloseStateLock.c)
 *     ReleaseStateLock @ 0x180088870 (ReleaseStateLock.c)
 *     _lambda_086a4c36dfebb25f64c9c35c8a30669d_::operator() @ 0x1800894C8 (_lambda_086a4c36dfebb25f64c9c35c8a30669d_--operator().c)
 *     PrivCopyFileExW @ 0x18008AE30 (PrivCopyFileExW.c)
 *     GetFileVersionInfoByHandle @ 0x18008BC90 (GetFileVersionInfoByHandle.c)
 *     _ExtractVersionResource16W @ 0x1800DEC6C (_ExtractVersionResource16W.c)
 *     FileInUse @ 0x1800DF6F8 (FileInUse.c)
 *     GetDirOfFile @ 0x1800DF754 (GetDirOfFile.c)
 *     BasepCheckCopyChunkFile @ 0x1800E0D50 (BasepCheckCopyChunkFile.c)
 *     BasepCopyFileCancelEventCallback @ 0x1800E1290 (BasepCopyFileCancelEventCallback.c)
 *     BasepCsvCheckCopyChunkFile @ 0x1800E158C (BasepCsvCheckCopyChunkFile.c)
 *     BasepCsvEnableDirectIO @ 0x1800E18CC (BasepCsvEnableDirectIO.c)
 *     BasepDisableLocalFileBuffering @ 0x1800E1A18 (BasepDisableLocalFileBuffering.c)
 *     BasepOpenFileForWrite @ 0x1800E1FD8 (BasepOpenFileForWrite.c)
 *     BasepOpenRestartableFile @ 0x1800E21C8 (BasepOpenRestartableFile.c)
 *     BasepRemotePrefetchSource @ 0x1800E28D4 (BasepRemotePrefetchSource.c)
 *     BasepRequestCompressedTrafficForFile @ 0x1800E2A1C (BasepRequestCompressedTrafficForFile.c)
 *     BasepWriteRestartState @ 0x1800E2CA8 (BasepWriteRestartState.c)
 *     CopyNameGraftNow @ 0x1800E2F94 (CopyNameGraftNow.c)
 *     CreateDirectoryExW @ 0x1800E4920 (CreateDirectoryExW.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800E9A34 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?Register@StateLock@@SAJPEAX@Z @ 0x180100A0C (-Register@StateLock@@SAJPEAX@Z.c)
 *     ?Unregister@StateLock@@SAJPEAXI@Z @ 0x180100C1C (-Unregister@StateLock@@SAJPEAXI@Z.c)
 *     ?DropImpersonation@AutoNoImpersonateDuringScope@Common@@QEAAJXZ @ 0x180103188 (-DropImpersonation@AutoNoImpersonateDuringScope@Common@@QEAAJXZ.c)
 *     ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x180103B70 (-Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z.c)
 *     ?WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z @ 0x180106480 (-WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     _lambda_1d6a5376aa15f1e95b39863abd0150d8_::operator() @ 0x1801121E0 (_lambda_1d6a5376aa15f1e95b39863abd0150d8_--operator().c)
 *     ?CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z @ 0x1801141C0 (-CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z.c)
 *     WerpIsProcessInAeDebugExclusionList @ 0x18011BA4C (WerpIsProcessInAeDebugExclusionList.c)
 *     WerpLaunchAeDebug @ 0x18011BC60 (WerpLaunchAeDebug.c)
 *     CreatePseudoConsoleAsUser @ 0x18011DAA0 (CreatePseudoConsoleAsUser.c)
 *     _ClosePseudoConsoleMembers @ 0x18011DCD0 (_ClosePseudoConsoleMembers.c)
 *     _CreatePseudoConsole @ 0x18011DD68 (_CreatePseudoConsole.c)
 *     CloseAllProcessHandles @ 0x1801244E8 (CloseAllProcessHandles.c)
 *     RemoveHandles @ 0x1801247A0 (RemoveHandles.c)
 *     ClearCommError @ 0x180124B00 (ClearCommError.c)
 *     EscapeCommFunction @ 0x180124D50 (EscapeCommFunction.c)
 *     GetCommConfig @ 0x180124EB0 (GetCommConfig.c)
 *     GetCommMask @ 0x180125110 (GetCommMask.c)
 *     GetCommModemStatus @ 0x1801251F0 (GetCommModemStatus.c)
 *     GetCommProperties @ 0x180125560 (GetCommProperties.c)
 *     GetCommState @ 0x180125670 (GetCommState.c)
 *     GetCommTimeouts @ 0x180125A20 (GetCommTimeouts.c)
 *     PurgeComm @ 0x180125C50 (PurgeComm.c)
 *     SetCommConfig @ 0x180125D40 (SetCommConfig.c)
 *     SetCommMask @ 0x180125E40 (SetCommMask.c)
 *     SetCommState @ 0x180125F50 (SetCommState.c)
 *     SetCommTimeouts @ 0x180126390 (SetCommTimeouts.c)
 *     SetupComm @ 0x1801264B0 (SetupComm.c)
 *     TransmitCommChar @ 0x1801265D0 (TransmitCommChar.c)
 *     WaitCommEvent @ 0x1801266B0 (WaitCommEvent.c)
 *     GetProcessVersion @ 0x180128D70 (GetProcessVersion.c)
 *     ValidateAppXAliasFallback @ 0x18012929C (ValidateAppXAliasFallback.c)
 *     DeleteVolumeMountPointW @ 0x1801298B0 (DeleteVolumeMountPointW.c)
 *     DeleteVolumeNameForRoot @ 0x180129C7C (DeleteVolumeNameForRoot.c)
 *     NotifyMountMgr @ 0x180129EB0 (NotifyMountMgr.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 *     _guard_dispatch_icall_nop @ 0x1800B74C0 (_guard_dispatch_icall_nop.c)
 *     SetStdHandleEx @ 0x18012C0A0 (SetStdHandleEx.c)
 */

BOOL __stdcall CloseHandle(HANDLE hObject)
{
  HANDLE v1; // rbx
  void (*v2)(void); // rax
  int v3; // eax
  HANDLE phPrevValue; // [rsp+30h] [rbp+8h] BYREF

  v1 = hObject;
  if ( (unsigned int)hObject >= 0xFFFFFFF4
    && (unsigned int)hObject <= 0xFFFFFFF6
    && SetStdHandleEx((DWORD)hObject, 0LL, &phPrevValue) )
  {
    v1 = phPrevValue;
  }
  v2 = (void (*)(void))SbSelectProcedure(2880154539LL, 1LL, "kLsE", 4LL);
  if ( v2 )
    v2();
  v3 = NtClose(v1);
  if ( v3 >= 0 )
    return 1;
  BaseSetLastNTError(v3);
  return 0;
}
