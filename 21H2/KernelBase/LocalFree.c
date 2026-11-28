/*
 * XREFs of LocalFree @ 0x1800319F0
 * Callers:
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEAX0_NPEA_N@Z @ 0x180005E90 (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEAX0_NPEA_N@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180005F90 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800073D0 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     ?ConvertToPackageInfo@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJPEBU_PACKAGE_MUTABLE_PATH@23@W4PackagePathType@@AEAUPACKAGE_INFO@@AEAIAEAPEAE@Z @ 0x180008748 (-ConvertToPackageInfo@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJPEBU_PACKAGE_MUT.c)
 *     ?SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIAEAIPEBU_PACKAGE_MUTABLE_PATHS@23@W4PackagePathType@@I0@Z @ 0x180008AAC (-SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIAEAIPEBU_PACKAGE_MUTABL.c)
 *     ?GetPathValue@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJPEBU_PACKAGE_MUTABLE_PATH@23@W4PackagePathType@@AEAIAEAPEBGAEAV?$unique_ptr@$$BY0A@GU?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@@Z @ 0x180008C58 (-GetPathValue@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJPEBU_PACKAGE_MUTABLE_PAT.c)
 *     ?GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z @ 0x18000DBCC (-GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z.c)
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x18001EA10 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x18001EFF0 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180020A30 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x180021A28 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180021FE0 (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     SHLoadIndirectStringInternal @ 0x180022330 (SHLoadIndirectStringInternal.c)
 *     GetFileVersionInfoExW @ 0x180023880 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x180024320 (GetFileVersionInfoSizeExW.c)
 *     PathCchCombineEx @ 0x180030060 (PathCchCombineEx.c)
 *     ?PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x18003109C (-PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     BaseDllFormatMessage @ 0x180031254 (BaseDllFormatMessage.c)
 *     IsTokenRestricted @ 0x180031940 (IsTokenRestricted.c)
 *     ?FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z @ 0x180031E5C (-FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z.c)
 *     SHRegOpenUSKeyW @ 0x180031F20 (SHRegOpenUSKeyW.c)
 *     FindDeviceDriver @ 0x180032330 (FindDeviceDriver.c)
 *     SHRegCloseUSKey @ 0x180032A60 (SHRegCloseUSKey.c)
 *     K32GetDeviceDriverBaseNameW @ 0x180032DF0 (K32GetDeviceDriverBaseNameW.c)
 *     AppXGetPackageCapabilities @ 0x18003A180 (AppXGetPackageCapabilities.c)
 *     BasepCopySecurityInformation @ 0x180055D8C (BasepCopySecurityInformation.c)
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x18006D918 (-Reset@ShStrA@@QEAAXXZ.c)
 *     CreateRestrictedToken @ 0x18006E6B0 (CreateRestrictedToken.c)
 *     K32EnumDeviceDrivers @ 0x18006F250 (K32EnumDeviceDrivers.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x180072DDC (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     ?PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x18007381C (-PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     ?PathMatchSpecHelper@@YAHPEBG0K@Z @ 0x180074FD0 (-PathMatchSpecHelper@@YAHPEBG0K@Z.c)
 *     K32GetProcessImageFileNameW @ 0x180077240 (K32GetProcessImageFileNameW.c)
 *     SHRegCreateUSKeyW @ 0x180079980 (SHRegCreateUSKeyW.c)
 *     K32GetPerformanceInfo @ 0x18007B910 (K32GetPerformanceInfo.c)
 *     IsFileOwnedByTrustedInstaller @ 0x18007F8CC (IsFileOwnedByTrustedInstaller.c)
 *     IsTIFileDescriptor @ 0x18007FACC (IsTIFileDescriptor.c)
 *     AddPackageToFamilyXref @ 0x180086310 (AddPackageToFamilyXref.c)
 *     GetFileVersionInfoByHandle @ 0x18008BC90 (GetFileVersionInfoByHandle.c)
 *     LoadVersionResource16 @ 0x1800DE6B0 (LoadVersionResource16.c)
 *     _ExtractVersionResource16WByHandle @ 0x1800DECEC (_ExtractVersionResource16WByHandle.c)
 *     UnicodeFromAnsi @ 0x1800E6574 (UnicodeFromAnsi.c)
 *     GetAcceptLanguagesA @ 0x1800E6ED0 (GetAcceptLanguagesA.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800E7EEC (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x1800FAB10 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     ?PathMatchSpecHelper@@YAHPEBD0K@Z @ 0x1800FB33C (-PathMatchSpecHelper@@YAHPEBD0K@Z.c)
 *     K32GetDeviceDriverFileNameW @ 0x1800FF6B0 (K32GetDeviceDriverFileNameW.c)
 *     CallBackConvertToAscii @ 0x1800FF750 (CallBackConvertToAscii.c)
 *     K32EnumPageFilesW @ 0x1800FF880 (K32EnumPageFilesW.c)
 *     K32GetModuleBaseNameA @ 0x1800FFB60 (K32GetModuleBaseNameA.c)
 *     K32GetModuleFileNameExA @ 0x1800FFC10 (K32GetModuleFileNameExA.c)
 *     K32GetProcessImageFileNameA @ 0x1800FFE10 (K32GetProcessImageFileNameA.c)
 *     K32GetMappedFileNameA @ 0x1800FFFE0 (K32GetMappedFileNameA.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18010741C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ??1?$unique_ptr@$$BY0A@GU?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x18010743C (--1-$unique_ptr@$$BY0A@GU-$function_deleter@P6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@Z@wil@@@wistd@@QE.c)
 *     ?ContextToObject@User_NoThrow@Entity@Cache@StateRepository@@CAJAEAVContext_NoThrow@34@AEAV1234@W4CacheFlags@1234@_J@Z @ 0x1801074C8 (-ContextToObject@User_NoThrow@Entity@Cache@StateRepository@@CAJAEAVContext_NoThrow@34@AEAV1234@W.c)
 *     ?GetByUserSid@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180107CD0 (-GetByUserSid@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXW4CacheFl.c)
 *     ?LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z @ 0x180113890 (-LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z.c)
 *     ?MergeCapabilityArrays@ReservedForLocalUse@@YAJPEAPEAXK0KPEAPEAPEAXPEAK@Z @ 0x180113B94 (-MergeCapabilityArrays@ReservedForLocalUse@@YAJPEAPEAXK0KPEAPEAPEAXPEAK@Z.c)
 *     ?MergeProxyCapabilityArray@ReservedForLocalUse@@YAJPEAPEAXK0K0KPEAPEAPEAXPEAK1212@Z @ 0x180113D1C (-MergeProxyCapabilityArray@ReservedForLocalUse@@YAJPEAPEAXK0K0KPEAPEAPEAXPEAK1212@Z.c)
 *     DeriveCapabilitySidsFromName @ 0x180120340 (DeriveCapabilitySidsFromName.c)
 *     WTSFreeMemory @ 0x1801323A0 (WTSFreeMemory.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 */

HLOCAL __stdcall LocalFree(HLOCAL hMem)
{
  void **v1; // rbx
  int v2; // eax
  void *v4; // rdi
  int v5; // eax

  v1 = (void **)hMem;
  if ( ((unsigned __int8)hMem & 8) != 0 )
  {
    RtlLockHeap(BaseHeap);
    if ( RtlIsValidHandle(&BaseHeapHandleTable, (PRTL_HANDLE_TABLE_ENTRY)v1 - 1) )
    {
      v4 = *v1;
      RtlFreeHandle(&BaseHeapHandleTable, (PRTL_HANDLE_TABLE_ENTRY)v1 - 1);
      if ( !v4 )
      {
        v1 = 0LL;
        goto LABEL_11;
      }
      LOBYTE(v5) = RtlFreeHeap(BaseHeap, 1u, v4);
      if ( v5 )
      {
        v1 = 0LL;
LABEL_11:
        RtlUnlockHeap(BaseHeap);
        return v1;
      }
    }
    RtlSetLastWin32Error(6u);
    goto LABEL_11;
  }
  LOBYTE(v2) = RtlFreeHeap(BaseHeap, 0, hMem);
  if ( v2 )
    return 0LL;
  RtlSetLastWin32Error(6u);
  return v1;
}
