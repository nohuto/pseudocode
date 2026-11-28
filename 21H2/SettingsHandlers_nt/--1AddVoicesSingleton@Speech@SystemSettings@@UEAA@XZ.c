/*
 * XREFs of ??1AddVoicesSingleton@Speech@SystemSettings@@UEAA@XZ @ 0x1800C4BCC
 * Callers:
 *     ??_GAddVoicesSingleton@Speech@SystemSettings@@UEAAPEAXI@Z @ 0x1800C4D30 (--_GAddVoicesSingleton@Speech@SystemSettings@@UEAAPEAXI@Z.c)
 *     SystemSettings::Speech::_dynamic_atexit_destructor_for__g_AddVoicesSingleton__ @ 0x180245C60 (SystemSettings--Speech--_dynamic_atexit_destructor_for__g_AddVoicesSingleton__.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??1?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x18001F71C (--1-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$_Uha.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x180033E14 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ??1?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@2@@std@@QEAA@XZ @ 0x1800C618C (--1-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@VCbsLanguage.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::Speech::AddVoicesSingleton::~AddVoicesSingleton(
        SystemSettings::Speech::AddVoicesSingleton *this)
{
  __int64 v2; // rcx
  char *v3; // rcx
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rdx
  char *v6; // r8
  char *v7; // rcx

  v2 = *((_QWORD *)this + 47);
  if ( v2 )
  {
    *((_QWORD *)this + 47) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = (char *)*((_QWORD *)this + 42);
  if ( v3 )
  {
    v4 = (*((_QWORD *)this + 44) - (_QWORD)v3) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v4 >= 0x1000 )
    {
      v5 = v4 + 39;
      v6 = (char *)*((_QWORD *)v3 - 1);
      v7 = (char *)(v3 - v6);
      if ( (unsigned __int64)(v7 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v7, v5);
        JUMPOUT(0x1800C4CABLL);
      }
      v3 = v6;
    }
    operator delete(v3);
    *((_QWORD *)this + 42) = 0LL;
    *((_QWORD *)this + 43) = 0LL;
    *((_QWORD *)this + 44) = 0LL;
  }
  std::list<std::pair<std::wstring const,CbsLanguageFeature>>::~list<std::pair<std::wstring const,CbsLanguageFeature>>((char *)this + 320);
  std::wstring::~wstring((char **)this + 35);
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::~_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>((__int64)this + 216);
  std::vector<std::wstring>::_Tidy((__int64)this + 192);
  std::vector<std::wstring>::_Tidy((__int64)this + 168);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)this);
}
