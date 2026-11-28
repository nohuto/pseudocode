/*
 * XREFs of ??1?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@2@@std@@QEAA@XZ @ 0x1800C618C
 * Callers:
 *     ??1AddVoicesSingleton@Speech@SystemSettings@@UEAA@XZ @ 0x1800C4BCC (--1AddVoicesSingleton@Speech@SystemSettings@@UEAA@XZ.c)
 *     ??1?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@2@@std@@QEAA@XZ @ 0x1800C4CB4 (--1-$unordered_map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@VCbsLanguageFea.c)
 *     ?QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ @ 0x1800C4E1C (-QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ.c)
 *     _std::unordered_map_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____CbsLanguageFeature_std::hash_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::equal_to_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__CbsLanguageFeature_____::unordered_map_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____CbsLanguageFeature_std::hash_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::equal_to_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__CbsLanguageFeature______::_1_::dtor$1 @ 0x180236F97 (_std--unordered_map_std--basic_string_unsigned_short_std--char_traits_unsigned_shor_ea_180236F97.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::list<std::pair<std::wstring const,CbsLanguageFeature>>::~list<std::pair<std::wstring const,CbsLanguageFeature>>(
        void **a1)
{
  void **v2; // rdx
  char **v3; // rbx
  char *v4; // rbp
  char *v5; // rcx

  v2 = (void **)*a1;
  **((_QWORD **)*a1 + 1) = 0LL;
  v3 = (char **)*v2;
  if ( *v2 )
  {
    do
    {
      v4 = *v3;
      std::wstring::~wstring(v3 + 7);
      v5 = v3[6];
      if ( v5 )
      {
        v3[6] = 0LL;
        (*(void (__fastcall **)(char *))(*(_QWORD *)v5 + 16LL))(v5);
      }
      std::wstring::~wstring(v3 + 2);
      operator delete(v3);
      v3 = (char **)v4;
    }
    while ( v4 );
  }
  operator delete(*a1);
}
