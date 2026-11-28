/*
 * XREFs of ??1?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAA@XZ @ 0x1800C5774
 * Callers:
 *     _SystemSettings::Speech::AddVoicesSingleton::RequestUninstallInternal_::_1_::dtor$0 @ 0x18023578A (_SystemSettings--Speech--AddVoicesSingleton--RequestUninstallInternal_--_1_--dtor$0.c)
 *     _LanguageFeaturesRegistrar::LanguageFeaturesRegistrar_1__::_1_::dtor$3 @ 0x1802359B1 (_LanguageFeaturesRegistrar--LanguageFeaturesRegistrar_1__--_1_--dtor$3.c)
 *     _LanguageFeaturesRegistrar::LanguageFeaturesRegistrar_1__::_1_::dtor$8 @ 0x1802359D5 (_LanguageFeaturesRegistrar--LanguageFeaturesRegistrar_1__--_1_--dtor$8.c)
 *     _CbsSession::CapabilityVectorFromEnumeration_CbsLanguageFeature_bool___cdecl(CbsLanguageFeature_const_&)__::_1_::dtor$0 @ 0x180235C26 (_CbsSession--CapabilityVectorFromEnumeration_CbsLanguageFeature_bool___cdecl(CbsLanguageFeature_.c)
 *     _LanguageFeaturesRegistrar::PartitionFeaturesByType_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_CbsLanguageFeature________::_1_::dtor$2 @ 0x180235ECC (_LanguageFeaturesRegistrar--PartitionFeaturesByType_std--_Vector_const_iterator_std_ea_180235ECC.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::vector<CbsLanguageFeature>::~vector<CbsLanguageFeature>(__int64 a1)
{
  return std::vector<CbsLanguageFeature>::_Tidy(a1);
}
