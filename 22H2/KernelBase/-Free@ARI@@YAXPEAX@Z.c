/*
 * XREFs of ?Free@ARI@@YAXPEAX@Z @ 0x18000BF84
 * Callers:
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x180007C90 (-Initialize@Globals@ARI@@SAJXZ.c)
 *     ?Initialize@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@_KPEBG@Z @ 0x180007ED8 (-Initialize@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@_KPEBG@Z.c)
 *     ?AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z @ 0x180007FC8 (-AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z.c)
 *     ?LoadDependendencyMiniRepository@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z @ 0x180008F58 (-LoadDependendencyMiniRepository@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@PEBGPEAV.c)
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800096F0 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@.c)
 *     ClosePackageInfo @ 0x18000B3E0 (ClosePackageInfo.c)
 *     ?OpenPackageInfoByFile@ReservedForLocalUse@@YAJAEAV?$AutoPtrAriHeap@G@ARI@@PEAPEAU_PACKAGE_INFO_REFERENCE@@@Z @ 0x18000B414 (-OpenPackageInfoByFile@ReservedForLocalUse@@YAJAEAV-$AutoPtrAriHeap@G@ARI@@PEAPEAU_PACKAGE_INFO_.c)
 *     ??1ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x18000B550 (--1ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x18000B594 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z.c)
 *     ?Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ @ 0x18000BF40 (-Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ.c)
 *     OpenPackageInfoByFullNameForUser @ 0x18000BFB0 (OpenPackageInfoByFullNameForUser.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z @ 0x18000DA2C (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z.c)
 *     ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x180032E90 (-Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_T.c)
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x1800350EC (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x180077804 (-PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z.c)
 *     ??1?$AutoPtrAriHeap@VProcessPackageGraphEntry@ARI@@@ARI@@QEAA@XZ @ 0x180106F4C (--1-$AutoPtrAriHeap@VProcessPackageGraphEntry@ARI@@@ARI@@QEAA@XZ.c)
 *     ?SetPackageNameAlias@ProcessPackageGraphEntry@ARI@@QEAAJPEBG@Z @ 0x180108CA0 (-SetPackageNameAlias@ProcessPackageGraphEntry@ARI@@QEAAJPEBG@Z.c)
 *     OpenPackageInfoByFullNameForMachine @ 0x180109B70 (OpenPackageInfoByFullNameForMachine.c)
 *     RefreshPackageInfo @ 0x180109C00 (RefreshPackageInfo.c)
 * Callees:
 *     <none>
 */

void __fastcall ARI::Free(ARI *this, void *a2)
{
  if ( this )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, this);
}
