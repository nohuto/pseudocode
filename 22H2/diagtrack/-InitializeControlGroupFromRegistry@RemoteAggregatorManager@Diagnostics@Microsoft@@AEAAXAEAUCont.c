/*
 * XREFs of ?InitializeControlGroupFromRegistry@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXAEAUControlGroup@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAUHKEY__@@@Z @ 0x1801B6954
 * Callers:
 *     _lambda_54152d47779046edd0ee15bf31f04db5_::operator() @ 0x1801B3FB4 (_lambda_54152d47779046edd0ee15bf31f04db5_--operator().c)
 *     ?ControlGroupUpdate@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@I@Z @ 0x1801B4AB4 (-ControlGroupUpdate@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@DU-.c)
 * Callees:
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18002B9D0 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002C340 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18002CB30 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180083A2C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800A0C00 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18010E9F4 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBQEAUHKEY__@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@@Z @ 0x1801B4EC8 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBQEAUHKEY__@@V-$function@$$A6A_.c)
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x1801B63F8 (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_strin_ea_1801B63F8.c)
 */

// Hidden C++ exception states: #wind=1
LSTATUS __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::InitializeControlGroupFromRegistry(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        HKEY a4)
{
  int v6; // eax
  int v7; // ebx
  __int64 v8; // rax
  HKEY v10[2]; // [rsp+30h] [rbp-49h] BYREF
  __m128i v11; // [rsp+40h] [rbp-39h] BYREF
  __int64 (__fastcall **v12)(); // [rsp+50h] [rbp-29h] BYREF
  __m128i v13; // [rsp+58h] [rbp-21h]
  __int64 (__fastcall ***v14)(); // [rsp+88h] [rbp+Fh]
  __m128i v15[2]; // [rsp+90h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v10[0] = 0LL;
  v11 = *a3;
  v6 = Microsoft::Diagnostics::Utils::Registry::CreateKey(a4, &v11, v10, 0LL, 0xF003Fu, 0);
  v7 = v6;
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      127LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\remoteaggregatormanager.cpp",
      (const char *)(unsigned int)v6);
  if ( !v7 )
  {
    v11 = *a3;
    v8 = Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v15, (__int64)&v11);
    std::string::operator=((_OWORD *)a2, v8);
    std::string::_Tidy_deallocate((char **)v15);
    *(_BYTE *)(a2 + 80) = 1;
    v11 = *(__m128i *)&off_1802E5F28;
    Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(v10[0], (__int128 *)v11.m128i_i8, (bool *)(a2 + 80));
    v11.m128i_i64[0] = (__int64)v10;
    v11.m128i_i64[1] = a2;
    v12 = off_1802DEE40;
    v13 = v11;
    v14 = &v12;
    v11.m128i_i64[0] = (__int64)v10[0];
    v15[0] = 0LL;
    Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey((HKEY *)&v11, (__int64)&v12, v15);
  }
  return wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(v10);
}
