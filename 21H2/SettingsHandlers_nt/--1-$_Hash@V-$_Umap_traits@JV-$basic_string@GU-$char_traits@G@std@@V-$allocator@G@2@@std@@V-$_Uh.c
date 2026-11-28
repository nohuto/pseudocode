/*
 * XREFs of ??1?$_Hash@V?$_Umap_traits@JV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@2@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x18001FB5C
 * Callers:
 *     ??1?$unordered_map@JV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@J@2@U?$equal_to@J@2@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18001FB40 (--1-$unordered_map@JV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$hash@J@2@U-.c)
 *     _anonymous_namespace_::_dynamic_atexit_destructor_for__c_errorResourceIds__ @ 0x180244DA0 (_anonymous_namespace_--_dynamic_atexit_destructor_for__c_errorResourceIds__.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void std::_Hash<std::_Umap_traits<long,std::wstring,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<std::pair<long const,std::wstring>>,0>>::~_Hash<std::_Umap_traits<long,std::wstring,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<std::pair<long const,std::wstring>>,0>>()
{
  void *v0; // rcx
  unsigned __int64 v1; // rdx
  unsigned __int64 v2; // rdx
  void **v3; // rcx
  char **v4; // rdi
  char *v5; // rbx

  v0 = (void *)qword_180346858;
  if ( qword_180346858 )
  {
    v1 = (*((_QWORD *)&xmmword_180346860 + 1) - qword_180346858) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v1 >= 0x1000 )
    {
      v0 = *(void **)(qword_180346858 - 8);
      v2 = v1 + 39;
      if ( (unsigned __int64)(qword_180346858 - (_QWORD)v0 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v0, v2);
        __debugbreak();
      }
    }
    operator delete(v0);
    qword_180346858 = 0LL;
    xmmword_180346860 = 0LL;
  }
  v3 = (void **)qword_180346848;
  **((_QWORD **)qword_180346848 + 1) = 0LL;
  v4 = (char **)*v3;
  if ( *v3 )
  {
    do
    {
      v5 = *v4;
      std::wstring::~wstring(v4 + 3);
      operator delete(v4);
      v4 = (char **)v5;
    }
    while ( v5 );
  }
  operator delete(qword_180346848);
}
