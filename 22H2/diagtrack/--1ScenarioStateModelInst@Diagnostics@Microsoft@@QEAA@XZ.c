/*
 * XREFs of ??1ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004BF74
 * Callers:
 *     ??R?$default_delete@VScenarioStateModelInst@Diagnostics@Microsoft@@@std@@QEBAXPEAVScenarioStateModelInst@Diagnostics@Microsoft@@@Z @ 0x18004BC14 (--R-$default_delete@VScenarioStateModelInst@Diagnostics@Microsoft@@@std@@QEBAXPEAVScenarioStateM.c)
 *     ??1?$unique_ptr@VScenarioStateModelInst@Diagnostics@Microsoft@@U?$default_delete@VScenarioStateModelInst@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18004BC44 (--1-$unique_ptr@VScenarioStateModelInst@Diagnostics@Microsoft@@U-$default_delete@VScenarioStateM.c)
 *     ??0ScenarioInst@Diagnostics@Microsoft@@QEAA@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@_N@Z @ 0x18004D82C (--0ScenarioInst@Diagnostics@Microsoft@@QEAA@AEBV-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Micro.c)
 *     ??$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEAU_GUID@@@std@@YA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@0@AEAU_GUID@@@Z @ 0x18004E9EC (--$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEBV-$shared_ptr@$$CBVIScenarioDef@Diagnosti.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1?$_Tree@V?$_Tmap_traits@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x18004BC74 (--1-$_Tree@V-$_Tmap_traits@_KV-$vector@UMatchedTrigger@Diagnostics@Microsoft@@V-$allocator@UMatc.c)
 *     ?_Tidy@?$vector@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXXZ @ 0x18004BD18 (-_Tidy@-$vector@V-$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U-$default_delete@VTrigg.c)
 *     ??1?$_Tree@V?$_Tmap_traits@W4OneSettingsDownloadConfigWideStringProperty@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@W4OneSettingsDownloadConfigWideStringProperty@@@3@V?$allocator@U?$pair@$$CBW4OneSettingsDownloadConfigWideStringProperty@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x18004BDC8 (--1-$_Tree@V-$_Tmap_traits@W4OneSettingsDownloadConfigWideStringProperty@@V-$basic_string_view@_.c)
 *     ??$_Destroy_range@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUploadWorkDefinition@Diagnostics@Microsoft@@0AEAV?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@0@@Z @ 0x18004BDF8 (--$_Destroy_range@V-$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUU.c)
 *     ??1?$_Tree@V?$_Tmap_traits@_KV?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x18004BE34 (--1-$_Tree@V-$_Tmap_traits@_KV-$vector@U-$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@s.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800535C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioStateModelInst::~ScenarioStateModelInst(
        Microsoft::Diagnostics::ScenarioStateModelInst *this)
{
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v3; // rcx
  char *v4; // rdi
  unsigned int v5; // edx
  std::_Ref_count_base *v6; // rcx

  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 21);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 19);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  v4 = (char *)*((_QWORD *)this + 14);
  if ( v4 )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UploadWorkDefinition>>(
      *((_QWORD *)this + 14),
      *((_QWORD *)this + 15));
    std::_Deallocate<16,0>(v4, (const struct std::nothrow_t *)(40 * ((*((_QWORD *)this + 16) - (_QWORD)v4) / 40LL)));
    *((_QWORD *)this + 14) = 0LL;
    *((_QWORD *)this + 15) = 0LL;
    *((_QWORD *)this + 16) = 0LL;
  }
  std::_Tree<std::_Tmap_traits<unsigned __int64,std::vector<Microsoft::Diagnostics::MatchedTrigger>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>,0>>::~_Tree<std::_Tmap_traits<unsigned __int64,std::vector<Microsoft::Diagnostics::MatchedTrigger>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>,0>>((void **)this + 12);
  std::_Tree<std::_Tmap_traits<enum OneSettingsDownloadConfigWideStringProperty,std::wstring_view,std::less<enum OneSettingsDownloadConfigWideStringProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigWideStringProperty const,std::wstring_view>>,0>>::~_Tree<std::_Tmap_traits<enum OneSettingsDownloadConfigWideStringProperty,std::wstring_view,std::less<enum OneSettingsDownloadConfigWideStringProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigWideStringProperty const,std::wstring_view>>,0>>((char **)this + 10);
  std::_Tree<std::_Tmap_traits<unsigned __int64,std::vector<std::pair<bool,Microsoft::Diagnostics::TriggerFilterInst *>>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::vector<std::pair<bool,Microsoft::Diagnostics::TriggerFilterInst *>>>>,0>>::~_Tree<std::_Tmap_traits<unsigned __int64,std::vector<std::pair<bool,Microsoft::Diagnostics::TriggerFilterInst *>>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::vector<std::pair<bool,Microsoft::Diagnostics::TriggerFilterInst *>>>>,0>>((void **)this + 7);
  std::vector<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>::_Tidy((__int64)this + 32, v5);
  v6 = (std::_Ref_count_base *)*((_QWORD *)this + 1);
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
}
