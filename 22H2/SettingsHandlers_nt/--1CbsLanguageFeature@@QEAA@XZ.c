/*
 * XREFs of ??1CbsLanguageFeature@@QEAA@XZ @ 0x1800C3878
 * Callers:
 *     _CbsSession::CapabilityVectorFromEnumeration_CbsLanguageFeature_bool___cdecl(CbsLanguageFeature_const_&)__::_1_::dtor$2 @ 0x180235C65 (_CbsSession--CapabilityVectorFromEnumeration_CbsLanguageFeature_bool___cdecl(CbsLan_ea_180235C65.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CbsLanguageFeature::~CbsLanguageFeature(char **this)
{
  char *v2; // rcx

  std::wstring::~wstring(this + 1);
  v2 = *this;
  if ( *this )
  {
    *this = 0LL;
    (*(void (__fastcall **)(char *))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
