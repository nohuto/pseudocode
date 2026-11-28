/*
 * XREFs of ??1?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAA@XZ @ 0x1800C6554
 * Callers:
 *     _SystemSettings::Speech::AddVoicesSingleton::RequestUninstallInternal_::_1_::dtor$0 @ 0x180236E14 (_SystemSettings--Speech--AddVoicesSingleton--RequestUninstallInternal_--_1_--dtor$0.c)
 *     _LanguageFeaturesRegistrar::LanguageFeaturesRegistrar_1__::_1_::dtor$3 @ 0x18023703B (_LanguageFeaturesRegistrar--LanguageFeaturesRegistrar_1__--_1_--dtor$3.c)
 *     _LanguageFeaturesRegistrar::LanguageFeaturesRegistrar_1__::_1_::dtor$8 @ 0x18023705F (_LanguageFeaturesRegistrar--LanguageFeaturesRegistrar_1__--_1_--dtor$8.c)
 *     _CbsSession::CapabilityVectorFromEnumeration_CbsLanguageFeature_bool___cdecl(CbsLanguageFeature_const_&)__::_1_::dtor$0 @ 0x1802372B0 (_CbsSession--CapabilityVectorFromEnumeration_CbsLanguageFeature_bool___cdecl(CbsLanguageFeature_.c)
 *     _LanguageFeaturesRegistrar::PartitionFeaturesByType_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_CbsLanguageFeature________::_1_::dtor$2 @ 0x180237556 (_LanguageFeaturesRegistrar--PartitionFeaturesByType_std--_Vector_const_iterator_std_ea_180237556.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::vector<CbsLanguageFeature>::~vector<CbsLanguageFeature>(__int64 a1)
{
  return std::vector<CbsLanguageFeature>::_Tidy(a1);
}
