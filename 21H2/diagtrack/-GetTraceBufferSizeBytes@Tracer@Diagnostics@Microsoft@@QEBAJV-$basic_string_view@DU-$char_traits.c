/*
 * XREFs of ?GetTraceBufferSizeBytes@Tracer@Diagnostics@Microsoft@@QEBAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEAK@Z @ 0x180099720
 * Callers:
 *     ?GetTraceBufferSizeBytes@TraceSlot@Diagnostics@Microsoft@@QEBAJAEBVITraceProfileDef@23@AEAK@Z @ 0x18021AA54 (-GetTraceBufferSizeBytes@TraceSlot@Diagnostics@Microsoft@@QEBAJAEBVITraceProfileDef@23@AEAK@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180040AA4 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x180099A20 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??$query@UIProfileElement@WindowsPerformanceRecorder@@@?$com_ptr_t@UIProfile@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIProfileElement@WindowsPerformanceRecorder@@Uerr_exception_policy@wil@@@1@XZ @ 0x180099CAC (--$query@UIProfileElement@WindowsPerformanceRecorder@@@-$com_ptr_t@UIProfile@@Uerr_exception_pol.c)
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@1@PEB_W@Z @ 0x180099CFC (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysF.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::Tracer::GetTraceBufferSizeBytes(__int64 a1, _OWORD *a2, _DWORD *a3)
{
  _QWORD *bstr; // rax
  int v6; // ebx
  const char *v7; // r9
  __int64 result; // rax
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, __int64); // rsi
  __int64 v11; // rdx
  int v12; // ebx
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v15; // [rsp+30h] [rbp-68h] BYREF
  __int64 v16; // [rsp+38h] [rbp-60h] BYREF
  BSTR bstrString[2]; // [rsp+40h] [rbp-58h] BYREF
  char *v18[3]; // [rsp+50h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  *a3 = 0;
  v15 = 0LL;
  try
  {
    bstr = (_QWORD *)wil::make_bstr(bstrString);
    v6 = WPRCCreateInstanceUnderInstanceName(
           *bstr,
           &GUID_d66d26bf_6098_4b78_9d94_7bc219612ae4,
           0LL,
           1LL,
           &GUID_c732a38e_0699_4acc_9070_a0a43f568e34,
           &v15);
    if ( bstrString[0] )
      SysFreeString(bstrString[0]);
    if ( v6 >= 0 )
    {
      *(_OWORD *)bstrString = *a2;
      Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v18, bstrString);
      v9 = v15;
      v10 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 208LL);
      v11 = *(_QWORD *)wil::make_bstr(bstrString);
      v12 = v10(v9, v11);
      if ( bstrString[0] )
        SysFreeString(bstrString[0]);
      if ( v12 >= 0 )
      {
        v13 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v15 + 224LL))(v15, a3);
        v14 = v13;
        if ( v13 >= 0 )
        {
          wil::com_ptr_t<IProfile,wil::err_exception_policy>::query<WindowsPerformanceRecorder::IProfileElement>(
            &v15,
            &v16);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 32LL))(v16);
          if ( v16 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
          std::wstring::_Tidy_deallocate(v18);
          if ( v15 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3BE,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
            (const char *)(unsigned int)v13);
          std::wstring::_Tidy_deallocate(v18);
          wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v15);
          result = v14;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3BB,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v12);
        std::wstring::_Tidy_deallocate(v18);
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v15);
        result = (unsigned int)v12;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3B7,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v6);
      if ( v15 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      result = (unsigned int)v6;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3C5,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
                           v7);
  }
  return result;
}
