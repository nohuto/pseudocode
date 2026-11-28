/*
 * XREFs of ??1?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@UEAA@XZ @ 0x1800F0ACC
 * Callers:
 *     ??_E?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@UEAAPEAXI@Z @ 0x1800F0B50 (--_E-$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@UEAAPEAXI@Z.c)
 *     _dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CHandWritingData_::s_languageHandWritingSingleton__ @ 0x180245E30 (_dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CHandWritingData_--s_languageHa.c)
 *     _dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CTextServicesData_::s_languageTextServicesSingleton__ @ 0x180245E50 (_dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CTextServicesData_--s_languageT.c)
 *     _dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CKeyboardLayoutData_::s_languageKeyboardLayoutSingleton__ @ 0x180245E70 (_dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CKeyboardLayoutData_--s_languag.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

int __fastcall CLanguageSpecificOptionSingleton<CHandWritingData>::~CLanguageSpecificOptionSingleton<CHandWritingData>(
        __int64 a1)
{
  volatile signed __int32 *v2; // rbx

  *(_QWORD *)a1 = &CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::`vftable';
  std::wstring::~wstring((char **)(a1 + 208));
  v2 = *(volatile signed __int32 **)(a1 + 200);
  if ( v2 )
  {
    if ( _InterlockedExchangeAdd(v2 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v2)(v2);
      if ( _InterlockedExchangeAdd(v2 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
    }
  }
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>(a1);
}
