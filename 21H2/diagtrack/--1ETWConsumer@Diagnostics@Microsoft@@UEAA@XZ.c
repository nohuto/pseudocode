/*
 * XREFs of ??1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x18022B72C
 * Callers:
 *     ??_EETWConsumer@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18022BDC0 (--_EETWConsumer@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x18001C2EC (--1-$_Tree@V-$_Tset_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$l.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1?$_Tree@V?$_Tmap_traits@W4OneSettingsDownloadConfigWideStringProperty@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@W4OneSettingsDownloadConfigWideStringProperty@@@3@V?$allocator@U?$pair@$$CBW4OneSettingsDownloadConfigWideStringProperty@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x18004BE58 (--1-$_Tree@V-$_Tmap_traits@W4OneSettingsDownloadConfigWideStringProperty@@V-$basic_string_view@_.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005CB18 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800A2840 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1UtcJsonEtwReader@@UEAA@XZ @ 0x1800DC90C (--1UtcJsonEtwReader@@UEAA@XZ.c)
 *     ??1?$_Tree@V?$_Tmap_traits@_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA@XZ @ 0x1800F45E0 (--1-$_Tree@V-$_Tmap_traits@_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@U-$less@_K@std@@V.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18010D4C0 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$integr.c)
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@_KPEAX@std@@@std@@@?$_List_node@_KPEAX@std@@SAXAEAV?$allocator@U?$_List_node@_KPEAX@std@@@1@PEAU01@@Z @ 0x18013019C (--$_Free_non_head@V-$allocator@U-$_List_node@_KPEAX@std@@@std@@@-$_List_node@_KPEAX@std@@SAXAEAV.c)
 *     ??1?$unique_storage@U?$resource_policy@_K$$A6AK_K@Z$1?CloseTrace@@YAK0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180146484 (--1-$unique_storage@U-$resource_policy@_K$$A6AK_K@Z$1-CloseTrace@@YAK0@ZU-$integral_constant@_K$.c)
 *     ??1?$unique_ptr@VConsumerDropRateMonitor@Diagnostics@Microsoft@@U?$default_delete@VConsumerDropRateMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18022B604 (--1-$unique_ptr@VConsumerDropRateMonitor@Diagnostics@Microsoft@@U-$default_delete@VConsumerDropR.c)
 *     ??1?$unique_ptr@VEventRateMonitor@Diagnostics@Microsoft@@U?$default_delete@VEventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18022B624 (--1-$unique_ptr@VEventRateMonitor@Diagnostics@Microsoft@@U-$default_delete@VEventRateMonitor@Dia.c)
 *     ??1EtwSession@Diagnostics@Microsoft@@QEAA@XZ @ 0x18022B994 (--1EtwSession@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1TdhFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x18022B9E4 (--1TdhFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1TriggerAggregator@Diagnostics@Microsoft@@UEAA@XZ @ 0x18023B780 (--1TriggerAggregator@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::~ETWConsumer(
        Microsoft::Diagnostics::ETWConsumer *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  TRACEHANDLE *v5; // rdi
  bool v6; // zf
  __int64 v7; // rcx
  void *v8; // rdx
  void *v9; // rdx
  char *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)this = &Microsoft::Diagnostics::ETWConsumer::`vftable'{for `Microsoft::Diagnostics::IConsumer'};
  v5 = (TRACEHANDLE *)((char *)this + 600);
  v6 = *((_QWORD *)this + 75) == -1LL;
  *((_QWORD *)this + 1) = &Microsoft::Diagnostics::ETWConsumer::`vftable'{for `Microsoft::Diagnostics::IEtwThrottleController'};
  *((_QWORD *)this + 2) = &Microsoft::Diagnostics::ETWConsumer::`vftable'{for `Microsoft::Diagnostics::IRundownProducer'};
  if ( !v6 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x4C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      a4);
    JUMPOUT(0x18022B92CLL);
  }
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 3336));
  std::_List_node<unsigned __int64,void *>::_Free_non_head<std::allocator<std::_List_node<unsigned __int64,void *>>>(
    v7,
    *((_QWORD *)this + 414));
  std::_Deallocate<16,0>(*((char **)this + 414), (const struct std::nothrow_t *)0x18);
  Microsoft::Diagnostics::TriggerAggregator::~TriggerAggregator((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 2008));
  std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::EnumDetails::SqlParseState,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::EnumDetails::SqlParseState>>,0>>::~_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::EnumDetails::SqlParseState,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::EnumDetails::SqlParseState>>,0>>((char **)this + 249);
  std::_Tree<std::_Tmap_traits<enum OneSettingsDownloadConfigWideStringProperty,std::wstring_view,std::less<enum OneSettingsDownloadConfigWideStringProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigWideStringProperty const,std::wstring_view>>,0>>::~_Tree<std::_Tmap_traits<enum OneSettingsDownloadConfigWideStringProperty,std::wstring_view,std::less<enum OneSettingsDownloadConfigWideStringProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigWideStringProperty const,std::wstring_view>>,0>>((char **)this + 246);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 1880));
  std::wstring::_Tidy_deallocate((char **)this + 231);
  std::wstring::_Tidy_deallocate((char **)this + 227);
  std::unique_ptr<Microsoft::Diagnostics::ConsumerDropRateMonitor>::~unique_ptr<Microsoft::Diagnostics::ConsumerDropRateMonitor>((_QWORD *)this + 226);
  std::unique_ptr<Microsoft::Diagnostics::EventRateMonitor>::~unique_ptr<Microsoft::Diagnostics::EventRateMonitor>((_QWORD *)this + 225);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 1720));
  UtcJsonEtwReader::~UtcJsonEtwReader((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 1296));
  UtcJsonEtwReader::~UtcJsonEtwReader((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 880));
  Microsoft::Diagnostics::TdhFacade::~TdhFacade((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 648));
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
    (wil::details **)this + 80,
    v8);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
    (wil::details **)this + 77,
    v9);
  wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,unsigned long (unsigned __int64),&unsigned long CloseTrace(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned __int64,unsigned long (unsigned __int64),&unsigned long CloseTrace(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,std::nullptr_t>>(v5);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 520));
  Microsoft::Diagnostics::EtwSession::~EtwSession((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 408));
  v10 = (char *)*((_QWORD *)this + 44);
  if ( v10 )
  {
    std::_Deallocate<16,0>(v10, (const struct std::nothrow_t *)(20 * ((*((_QWORD *)this + 46) - (_QWORD)v10) / 20LL)));
    *((_QWORD *)this + 44) = 0LL;
    *((_QWORD *)this + 45) = 0LL;
    *((_QWORD *)this + 46) = 0LL;
  }
  std::_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>::~_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>((void **)this + 39);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>((char **)this + 11, v11, v12, v13);
  std::wstring::_Tidy_deallocate((char **)this + 4);
  *((_QWORD *)this + 2) = &Microsoft::Diagnostics::IEventStore::IUsageChangedCallback::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::Diagnostics::IEtwThrottleController::`vftable';
  *(_QWORD *)this = &Microsoft::Diagnostics::IScenarioCache::`vftable';
}
