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
 *     BaseNlsThreadCleanup @ 0x180049D00 (BaseNlsThreadCleanup.c)
 *     FindFirstVolumeW @ 0x18004BB70 (FindFirstVolumeW.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x18004D73C (BasepGetVolumeDosLetterNameFromNTName.c)
 *     GetVolumePathNamesForVolumeNameW @ 0x18004D970 (GetVolumePathNamesForVolumeNameW.c)
 *     BasepGetVolumeGUIDFromNTName @ 0x18004E7A4 (BasepGetVolumeGUIDFromNTName.c)
 *     MoveFileWithProgressTransactedW @ 0x180051EF0 (MoveFileWithProgressTransactedW.c)
 *     CopyFile2 @ 0x180052BD0 (CopyFile2.c)
 *     ReplaceFileExInternal @ 0x180052F90 (ReplaceFileExInternal.c)
 *     BasepNotifyTrackingService @ 0x1800543C0 (BasepNotifyTrackingService.c)
 *     CopyFileExW @ 0x180055100 (CopyFileExW.c)
 *     BasepProcessNameGrafting @ 0x180056750 (BasepProcessNameGrafting.c)
 *     BasepCopyFileExW @ 0x180056820 (BasepCopyFileExW.c)
 *     BaseCopyStream @ 0x180058C5C (BaseCopyStream.c)
 *     ?ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18007CCEC (-ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     FindCloseChangeNotification @ 0x180082200 (FindCloseChangeNotification.c)
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x1800873D0 (-Acquire@StateLock@@QEAAJII@Z.c)
 *     CloseStateLock @ 0x180087700 (CloseStateLock.c)
 *     ReleaseStateLock @ 0x180088860 (ReleaseStateLock.c)
 *     _lambda_086a4c36dfebb25f64c9c35c8a30669d_::operator() @ 0x1800894B8 (_lambda_086a4c36dfebb25f64c9c35c8a30669d_--operator().c)
 *     PrivCopyFileExW @ 0x18008AE20 (PrivCopyFileExW.c)
 *     GetFileVersionInfoByHandle @ 0x18008BC80 (GetFileVersionInfoByHandle.c)
 *     _ExtractVersionResource16W @ 0x1800DE7AC (_ExtractVersionResource16W.c)
 *     FileInUse @ 0x1800DF238 (FileInUse.c)
 *     GetDirOfFile @ 0x1800DF294 (GetDirOfFile.c)
 *     BasepCheckCopyChunkFile @ 0x1800E0890 (BasepCheckCopyChunkFile.c)
 *     BasepCopyFileCancelEventCallback @ 0x1800E0DD0 (BasepCopyFileCancelEventCallback.c)
 *     BasepCsvCheckCopyChunkFile @ 0x1800E10CC (BasepCsvCheckCopyChunkFile.c)
 *     BasepCsvEnableDirectIO @ 0x1800E140C (BasepCsvEnableDirectIO.c)
 *     BasepDisableLocalFileBuffering @ 0x1800E1558 (BasepDisableLocalFileBuffering.c)
 *     BasepOpenFileForWrite @ 0x1800E1B18 (BasepOpenFileForWrite.c)
 *     BasepOpenRestartableFile @ 0x1800E1D08 (BasepOpenRestartableFile.c)
 *     BasepRemotePrefetchSource @ 0x1800E2414 (BasepRemotePrefetchSource.c)
 *     BasepRequestCompressedTrafficForFile @ 0x1800E255C (BasepRequestCompressedTrafficForFile.c)
 *     BasepWriteRestartState @ 0x1800E27E8 (BasepWriteRestartState.c)
 *     CopyNameGraftNow @ 0x1800E2AD4 (CopyNameGraftNow.c)
 *     CreateDirectoryExW @ 0x1800E4460 (CreateDirectoryExW.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800E9574 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?Register@StateLock@@SAJPEAX@Z @ 0x18010054C (-Register@StateLock@@SAJPEAX@Z.c)
 *     ?Unregister@StateLock@@SAJPEAXI@Z @ 0x18010075C (-Unregister@StateLock@@SAJPEAXI@Z.c)
 *     ?DropImpersonation@AutoNoImpersonateDuringScope@Common@@QEAAJXZ @ 0x180102CC8 (-DropImpersonation@AutoNoImpersonateDuringScope@Common@@QEAAJXZ.c)
 *     ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x1801036B0 (-Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z.c)
 *     ?WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z @ 0x180105FC0 (-WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     _lambda_1d6a5376aa15f1e95b39863abd0150d8_::operator() @ 0x180111CF0 (_lambda_1d6a5376aa15f1e95b39863abd0150d8_--operator().c)
 *     ?CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z @ 0x180113CD0 (-CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z.c)
 *     WerpIsProcessInAeDebugExclusionList @ 0x18011B55C (WerpIsProcessInAeDebugExclusionList.c)
 *     WerpLaunchAeDebug @ 0x18011B770 (WerpLaunchAeDebug.c)
 *     CreatePseudoConsoleAsUser @ 0x18011D5B0 (CreatePseudoConsoleAsUser.c)
 *     _ClosePseudoConsoleMembers @ 0x18011D7E0 (_ClosePseudoConsoleMembers.c)
 *     _CreatePseudoConsole @ 0x18011D878 (_CreatePseudoConsole.c)
 *     CloseAllProcessHandles @ 0x180123FF8 (CloseAllProcessHandles.c)
 *     RemoveHandles @ 0x1801242B0 (RemoveHandles.c)
 *     ClearCommError @ 0x180124610 (ClearCommError.c)
 *     EscapeCommFunction @ 0x180124860 (EscapeCommFunction.c)
 *     GetCommConfig @ 0x1801249C0 (GetCommConfig.c)
 *     GetCommMask @ 0x180124C20 (GetCommMask.c)
 *     GetCommModemStatus @ 0x180124D00 (GetCommModemStatus.c)
 *     GetCommProperties @ 0x180125070 (GetCommProperties.c)
 *     GetCommState @ 0x180125180 (GetCommState.c)
 *     GetCommTimeouts @ 0x180125530 (GetCommTimeouts.c)
 *     PurgeComm @ 0x180125760 (PurgeComm.c)
 *     SetCommConfig @ 0x180125850 (SetCommConfig.c)
 *     SetCommMask @ 0x180125950 (SetCommMask.c)
 *     SetCommState @ 0x180125A60 (SetCommState.c)
 *     SetCommTimeouts @ 0x180125EA0 (SetCommTimeouts.c)
 *     SetupComm @ 0x180125FC0 (SetupComm.c)
 *     TransmitCommChar @ 0x1801260E0 (TransmitCommChar.c)
 *     WaitCommEvent @ 0x1801261C0 (WaitCommEvent.c)
 *     GetProcessVersion @ 0x180128880 (GetProcessVersion.c)
 *     ValidateAppXAliasFallback @ 0x180128DAC (ValidateAppXAliasFallback.c)
 *     DeleteVolumeMountPointW @ 0x1801293C0 (DeleteVolumeMountPointW.c)
 *     DeleteVolumeNameForRoot @ 0x18012978C (DeleteVolumeNameForRoot.c)
 *     NotifyMountMgr @ 0x1801299C0 (NotifyMountMgr.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 *     _guard_dispatch_icall_nop @ 0x1800B7000 (_guard_dispatch_icall_nop.c)
 *     SetStdHandleEx @ 0x18012BBB0 (SetStdHandleEx.c)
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
