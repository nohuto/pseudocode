/*
 * XREFs of ??1?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAA@XZ @ 0x18001F930
 * Callers:
 *     ??1?$unordered_set@JU?$hash@J@std@@U?$equal_to@J@2@V?$allocator@J@2@@std@@QEAA@XZ @ 0x18001F924 (--1-$unordered_set@JU-$hash@J@std@@U-$equal_to@J@2@V-$allocator@J@2@@std@@QEAA@XZ.c)
 *     _anonymous_namespace_::_dynamic_atexit_destructor_for__c_errorSuccessHresults__ @ 0x180244D90 (_anonymous_namespace_--_dynamic_atexit_destructor_for__c_errorSuccessHresults__.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::~_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>()
{
  void *v0; // rcx
  unsigned __int64 v1; // rdx
  unsigned __int64 v2; // rdx
  _QWORD **v3; // rcx
  _QWORD *v4; // rcx
  _QWORD *v5; // rbx

  v0 = (void *)qword_180346818;
  if ( qword_180346818 )
  {
    v1 = (*((_QWORD *)&xmmword_180346820 + 1) - qword_180346818) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v1 >= 0x1000 )
    {
      v0 = *(void **)(qword_180346818 - 8);
      v2 = v1 + 39;
      if ( (unsigned __int64)(qword_180346818 - (_QWORD)v0 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v0, v2);
        __debugbreak();
      }
    }
    operator delete(v0);
    qword_180346818 = 0LL;
    xmmword_180346820 = 0LL;
  }
  v3 = (_QWORD **)Block;
  **((_QWORD **)Block + 1) = 0LL;
  v4 = *v3;
  if ( v4 )
  {
    do
    {
      v5 = (_QWORD *)*v4;
      operator delete(v4);
      v4 = v5;
    }
    while ( v5 );
  }
  operator delete(Block);
}
