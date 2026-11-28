/*
 * XREFs of ?GetDeviceClass@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18012FF48
 * Callers:
 *     ?IsWindowsServer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x18009FEB8 (-IsWindowsServer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801631C0 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x1801C5474 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     ?GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801D74F0 (-GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-.c)
 *     ?ParseFromXml@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802A4340 (-ParseFromXml@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPa.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180025430 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique@$$BY0A@_W$0A@@std@@YA?AV?$unique_ptr@$$BY0A@_WU?$default_delete@$$BY0A@_W@std@@@0@_K@Z @ 0x1801300B4 (--$make_unique@$$BY0A@_W$0A@@std@@YA-AV-$unique_ptr@$$BY0A@_WU-$default_delete@$$BY0A@_W@std@@@0.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18013011C (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetDeviceClass(void **a1)
{
  signed int v2; // eax
  __int64 result; // rax
  signed int v4; // eax
  const struct std::nothrow_t *v5; // rdx
  unsigned int v6; // ebx
  const char *v7; // r9
  const struct std::nothrow_t *v8; // rdx
  const struct std::nothrow_t *v9; // rdx
  WCHAR *DeviceFamily; // [rsp+20h] [rbp-18h]
  PWSTR DeviceFamilya; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD pulDeviceFormBufferSize; // [rsp+48h] [rbp+10h] BYREF
  DWORD pulDeviceFamilyBufferSize; // [rsp+50h] [rbp+18h] BYREF
  PWSTR DeviceForm; // [rsp+58h] [rbp+20h] BYREF

  pulDeviceFamilyBufferSize = 0;
  pulDeviceFormBufferSize = 0;
  v2 = RtlConvertDeviceFamilyInfoToString(&pulDeviceFamilyBufferSize, &pulDeviceFormBufferSize, 0LL, 0LL);
  if ( v2 != -1073741789 && v2 < 0 )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x280,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
             (const char *)(unsigned int)v2,
             (int)DeviceFamily);
  try
  {
    ((void (*)(void))std::make_unique<wchar_t [0],0>)();
    std::make_unique<wchar_t [0],0>(&DeviceForm, pulDeviceFormBufferSize);
    v4 = RtlConvertDeviceFamilyInfoToString(
           &pulDeviceFamilyBufferSize,
           &pulDeviceFormBufferSize,
           DeviceFamily,
           DeviceForm);
    if ( v4 >= 0 )
    {
      if ( !DeviceFamily || DeviceForm )
      {
        std::wstring::assign(a1, DeviceFamily);
        if ( DeviceForm )
          operator delete(DeviceForm, v9);
        if ( DeviceFamily )
          operator delete(DeviceFamily, v9);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x288,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
          (const char *)0x80004005LL);
        if ( DeviceForm )
          operator delete(DeviceForm, v8);
        operator delete(DeviceFamily, v8);
        result = 2147500037LL;
      }
    }
    else
    {
      v6 = wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x286,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
             (const char *)(unsigned int)v4,
             (int)DeviceFamily);
      if ( DeviceForm )
        operator delete(DeviceForm, v5);
      if ( DeviceFamilya )
        operator delete(DeviceFamilya, v5);
      result = v6;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x28E,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                           v7);
  }
  return result;
}
