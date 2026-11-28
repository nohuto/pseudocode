/*
 * XREFs of LocalAlloc @ 0x180031B60
 * Callers:
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x18001EA10 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x18001EFF0 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180021FE0 (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     PathCchCombineEx @ 0x180030060 (PathCchCombineEx.c)
 *     ?PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x18003109C (-PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     BaseDllFormatMessage @ 0x180031254 (BaseDllFormatMessage.c)
 *     IsTokenRestricted @ 0x180031940 (IsTokenRestricted.c)
 *     SHRegOpenUSKeyW @ 0x180031F20 (SHRegOpenUSKeyW.c)
 *     StrDupW @ 0x180032150 (StrDupW.c)
 *     FindDeviceDriver @ 0x180032330 (FindDeviceDriver.c)
 *     StrDupA @ 0x1800325B0 (StrDupA.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800326DC (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     K32GetDeviceDriverBaseNameW @ 0x180032DF0 (K32GetDeviceDriverBaseNameW.c)
 *     CreateRestrictedToken @ 0x18006E6A0 (CreateRestrictedToken.c)
 *     K32EnumDeviceDrivers @ 0x18006F240 (K32EnumDeviceDrivers.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x180072DCC (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     ?PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x18007380C (-PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     K32GetProcessImageFileNameW @ 0x180077230 (K32GetProcessImageFileNameW.c)
 *     SHRegCreateUSKeyW @ 0x180079970 (SHRegCreateUSKeyW.c)
 *     K32GetPerformanceInfo @ 0x18007B900 (K32GetPerformanceInfo.c)
 *     IsFileOwnedByTrustedInstaller @ 0x18007F8BC (IsFileOwnedByTrustedInstaller.c)
 *     IsTIFileDescriptor @ 0x18007FABC (IsTIFileDescriptor.c)
 *     GetFileVersionInfoByHandle @ 0x18008BC80 (GetFileVersionInfoByHandle.c)
 *     LoadVersionResource16 @ 0x1800DE1F0 (LoadVersionResource16.c)
 *     _ExtractVersionResource16WByHandle @ 0x1800DE82C (_ExtractVersionResource16WByHandle.c)
 *     UnicodeFromAnsi @ 0x1800E60B4 (UnicodeFromAnsi.c)
 *     GetAcceptLanguagesA @ 0x1800E6A10 (GetAcceptLanguagesA.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x1800FA650 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     K32GetDeviceDriverFileNameW @ 0x1800FF1F0 (K32GetDeviceDriverFileNameW.c)
 *     CallBackConvertToAscii @ 0x1800FF290 (CallBackConvertToAscii.c)
 *     K32EnumPageFilesW @ 0x1800FF3C0 (K32EnumPageFilesW.c)
 *     K32GetModuleBaseNameA @ 0x1800FF6A0 (K32GetModuleBaseNameA.c)
 *     K32GetModuleFileNameExA @ 0x1800FF750 (K32GetModuleFileNameExA.c)
 *     K32GetProcessImageFileNameA @ 0x1800FF950 (K32GetProcessImageFileNameA.c)
 *     K32GetMappedFileNameA @ 0x1800FFB20 (K32GetMappedFileNameA.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180106E5C (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPE.c)
 *     ?MergeCapabilityArrays@ReservedForLocalUse@@YAJPEAPEAXK0KPEAPEAPEAXPEAK@Z @ 0x1801136A4 (-MergeCapabilityArrays@ReservedForLocalUse@@YAJPEAPEAXK0KPEAPEAPEAXPEAK@Z.c)
 *     ?ReallocateSidLocal@ReservedForLocalUse@@YAPEAXPEAX@Z @ 0x180113C20 (-ReallocateSidLocal@ReservedForLocalUse@@YAPEAXPEAX@Z.c)
 *     DeriveCapabilitySidsFromName @ 0x18011FE50 (DeriveCapabilitySidsFromName.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 */

HLOCAL __stdcall LocalAlloc(UINT uFlags, SIZE_T uBytes)
{
  __int16 v3; // di
  _RTL_HANDLE_TABLE_ENTRY *v4; // rsi
  _RTL_HANDLE_TABLE_ENTRY *v5; // r15
  UINT v6; // ebx
  PVOID Heap; // rbx
  PRTL_HANDLE_TABLE_ENTRY Handle; // rax
  _RTL_HANDLE_TABLE_ENTRY *v10; // r12
  _RTL_HANDLE_TABLE_ENTRY *v11; // rax
  __int16 v12; // bx

  v3 = uFlags;
  v4 = 0LL;
  v5 = 0LL;
  if ( (uFlags & 0xFFFFF08D) != 0 )
  {
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
  v6 = (uFlags >> 3) & 8;
  if ( (uFlags & 2) == 0 )
  {
    Heap = RtlAllocateHeap(BaseHeap, v6 | (KernelBaseGlobalData + 1310720), uBytes);
    if ( !Heap )
      RtlSetLastWin32Error(8u);
    return Heap;
  }
  RtlLockHeap(BaseHeap);
  Handle = RtlAllocateHandle(&BaseHeapHandleTable, 0LL);
  v10 = Handle;
  if ( Handle )
  {
    v4 = Handle + 1;
    if ( uBytes )
    {
      v11 = (_RTL_HANDLE_TABLE_ENTRY *)RtlAllocateHeap(BaseHeap, v6 | (KernelBaseGlobalData + 1310720) | 0x301, uBytes);
      v5 = v11;
      v12 = 1;
      if ( v11 )
      {
        RtlSetUserValueHeap(BaseHeap, 1u, v11, v4);
      }
      else
      {
        LOWORD(v10->Flags) = 1;
        RtlFreeHandle(&BaseHeapHandleTable, v10);
        v10 = 0LL;
        RtlSetLastWin32Error(8u);
      }
      goto LABEL_14;
    }
    v5 = 0LL;
  }
  else
  {
    RtlSetLastWin32Error(8u);
  }
  v12 = 1;
LABEL_14:
  RtlUnlockHeap(BaseHeap);
  if ( v10 )
  {
    v10[1].NextFree = v5;
    if ( !v5 )
      v12 = 9;
    LOWORD(v10->Flags) = v12;
    if ( (v3 & 0xF00) != 0 )
    {
      v12 |= 4u;
      LOWORD(v10->Flags) = v12;
    }
    LOWORD(v10->Flags) = v12 | 2;
    return v4;
  }
  return v5;
}
