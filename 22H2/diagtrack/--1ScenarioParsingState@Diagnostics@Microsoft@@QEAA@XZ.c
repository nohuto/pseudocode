/*
 * XREFs of ??1ScenarioParsingState@Diagnostics@Microsoft@@QEAA@XZ @ 0x180087EA0
 * Callers:
 *     ?ParseOneScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@@Z @ 0x1800D56F0 (-ParseOneScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXML.c)
 *     _Microsoft::Diagnostics::ScenarioXmlLoader::ParseOneScenario_::_1_::dtor$0 @ 0x1802BBEF0 (_Microsoft--Diagnostics--ScenarioXmlLoader--ParseOneScenario_--_1_--dtor$0.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800535C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x180055EA8 (-_Tidy@-$vector@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 *     ??1?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x180086C4C (--1-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@.c)
 *     ??1?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x180087FC0 (--1-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char_traits.c)
 *     ?_Destroy@?$vector@V?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@V?$allocator@V?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@@2@@std@@AEAAXPEAV?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@2@0@Z @ 0x18008809C (-_Destroy@-$vector@V-$shared_ptr@V-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioParsingState::~ScenarioParsingState(char **this)
{
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v3; // rcx
  char *v4; // rdi
  std::_Ref_count_base *v5; // rcx

  std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>,0>>::~_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>,0>>(this + 51);
  v2 = (std::_Ref_count_base *)this[49];
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = (std::_Ref_count_base *)this[47];
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  v4 = this[43];
  if ( v4 )
  {
    std::vector<std::shared_ptr<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>>::_Destroy(
      v3,
      this[43],
      this[44]);
    std::_Deallocate<16,0>(v4, (const struct std::nothrow_t *)((this[45] - v4) & 0xFFFFFFFFFFFFFFF0uLL));
    this[43] = 0LL;
    this[44] = 0LL;
    this[45] = 0LL;
  }
  std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::_Tidy((__int64)(this + 40));
  std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::_Tidy((__int64)(this + 37));
  std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::_Tidy((__int64)(this + 34));
  std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::_Tidy((__int64)(this + 31));
  std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::_Tidy((__int64)(this + 28));
  std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::_Tidy((__int64)(this + 25));
  std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::_Tidy((__int64)(this + 22));
  v5 = (std::_Ref_count_base *)this[21];
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::~deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>(this + 14);
  std::wstring::_Tidy_deallocate(this + 10);
  std::wstring::_Tidy_deallocate(this + 6);
  std::wstring::_Tidy_deallocate(this + 2);
}
