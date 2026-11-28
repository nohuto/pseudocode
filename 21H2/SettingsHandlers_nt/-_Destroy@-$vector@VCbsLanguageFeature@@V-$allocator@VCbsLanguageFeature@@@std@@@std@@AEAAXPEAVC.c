/*
 * XREFs of ?_Destroy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXPEAVCbsLanguageFeature@@0@Z @ 0x1800C6B40
 * Callers:
 *     _std::vector_CbsLanguageFeature_std::allocator_CbsLanguageFeature___::_Emplace_reallocate_CbsLanguageFeature_const_&__::_1_::catch$18 @ 0x180237159 (_std--vector_CbsLanguageFeature_std--allocator_CbsLanguageFeature___--_Emplace_real_ea_180237159.c)
 *     _std::vector_CbsLanguageFeature_std::allocator_CbsLanguageFeature___::_Emplace_reallocate_CbsLanguageFeature__::_1_::catch$18 @ 0x18023739B (_std--vector_CbsLanguageFeature_std--allocator_CbsLanguageFeature___--_Emplace_real_ea_18023739B.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::vector<CbsLanguageFeature>::_Destroy(__int64 a1, __int64 *a2, __int64 *a3)
{
  char **v4; // rbx
  __int64 v5; // rcx

  if ( a2 != a3 )
  {
    v4 = (char **)a2;
    do
    {
      std::wstring::~wstring(v4 + 1);
      v5 = (__int64)*v4;
      if ( *v4 )
      {
        *v4 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
      v4 += 6;
    }
    while ( v4 != (char **)a3 );
  }
}
