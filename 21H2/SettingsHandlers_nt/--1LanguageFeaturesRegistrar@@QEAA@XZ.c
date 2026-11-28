/*
 * XREFs of ??1LanguageFeaturesRegistrar@@QEAA@XZ @ 0x1800C6A68
 * Callers:
 *     ?QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ @ 0x1800C4E1C (-QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ.c)
 *     ??1?$unique_ptr@VLanguageFeaturesRegistrar@@U?$default_delete@VLanguageFeaturesRegistrar@@@std@@@std@@QEAA@XZ @ 0x1800C615C (--1-$unique_ptr@VLanguageFeaturesRegistrar@@U-$default_delete@VLanguageFeaturesRegistrar@@@std@@.c)
 * Callees:
 *     ?_Tidy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXXZ @ 0x1800C6980 (-_Tidy@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXXZ.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@PEAX@1@@Z @ 0x1800C7578 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBW4PayloadType@@V-$vector@VCbsLanguageFeatu.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall LanguageFeaturesRegistrar::~LanguageFeaturesRegistrar(LanguageFeaturesRegistrar *this)
{
  _QWORD **v1; // r14
  _QWORD *v3; // rcx
  _QWORD *v4; // rsi
  void *v5; // rbx
  char *v6; // rcx
  unsigned __int64 v7; // rdx
  char *v8; // r8
  unsigned __int64 v9; // rdx
  char *v10; // rcx

  v1 = (_QWORD **)((char *)this + 24);
  v3 = (_QWORD *)*((_QWORD *)this + 3);
  v4 = (_QWORD *)v3[1];
  if ( !*((_BYTE *)v4 + 25) )
  {
    do
    {
      std::_Tree_val<std::_Tree_simple_types<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>,void *>>>(
        v1,
        v1,
        v4[2]);
      v5 = v4;
      v4 = (_QWORD *)*v4;
      std::vector<CbsLanguageFeature>::_Tidy((__int64)v5 + 40);
      operator delete(v5);
    }
    while ( !*((_BYTE *)v4 + 25) );
    v3 = *v1;
  }
  operator delete(v3);
  v6 = *(char **)this;
  if ( *(_QWORD *)this )
  {
    v7 = (*((_QWORD *)this + 2) - (_QWORD)v6) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( v7 >= 0x1000 )
    {
      v8 = (char *)*((_QWORD *)v6 - 1);
      v9 = v7 + 39;
      v10 = (char *)(v6 - v8);
      if ( (unsigned __int64)(v10 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v10, v9);
        __debugbreak();
        JUMPOUT(0x1800C6B3ALL);
      }
      v6 = v8;
    }
    operator delete(v6);
    *(_QWORD *)this = 0LL;
    *((_QWORD *)this + 1) = 0LL;
    *((_QWORD *)this + 2) = 0LL;
  }
}
