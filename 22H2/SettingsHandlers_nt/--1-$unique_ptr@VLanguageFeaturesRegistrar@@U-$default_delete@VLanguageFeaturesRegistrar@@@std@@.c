/*
 * XREFs of ??1?$unique_ptr@VLanguageFeaturesRegistrar@@U?$default_delete@VLanguageFeaturesRegistrar@@@std@@@std@@QEAA@XZ @ 0x1800C537C
 * Callers:
 *     _SystemSettings::Speech::AddVoicesSingleton::QueryVoicePackages_::_1_::dtor$1 @ 0x180235685 (_SystemSettings--Speech--AddVoicesSingleton--QueryVoicePackages_--_1_--dtor$1.c)
 * Callees:
 *     ??1LanguageFeaturesRegistrar@@QEAA@XZ @ 0x1800C5C88 (--1LanguageFeaturesRegistrar@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::unique_ptr<LanguageFeaturesRegistrar>::~unique_ptr<LanguageFeaturesRegistrar>(
        LanguageFeaturesRegistrar **a1)
{
  LanguageFeaturesRegistrar *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    LanguageFeaturesRegistrar::~LanguageFeaturesRegistrar(*a1);
    operator delete(v1);
  }
}
