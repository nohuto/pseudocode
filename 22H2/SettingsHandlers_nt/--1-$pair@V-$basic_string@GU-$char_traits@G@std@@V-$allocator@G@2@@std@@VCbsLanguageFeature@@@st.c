/*
 * XREFs of ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@QEAA@XZ @ 0x1800C43A8
 * Callers:
 *     _LanguageFeaturesRegistrar::ForEachFeature__lambda_0c21c4d63fed7423a3052121ba639055____::_1_::dtor$2 @ 0x180235A14 (_LanguageFeaturesRegistrar--ForEachFeature__lambda_0c21c4d63fed7423a3052121ba639055_ea_180235A14.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::pair<std::wstring,CbsLanguageFeature>::~pair<std::wstring,CbsLanguageFeature>(char **a1)
{
  char *v2; // rcx

  std::wstring::~wstring(a1 + 5);
  v2 = a1[4];
  if ( v2 )
  {
    a1[4] = 0LL;
    (*(void (__fastcall **)(char *))(*(_QWORD *)v2 + 16LL))(v2);
  }
  std::wstring::~wstring(a1);
}
