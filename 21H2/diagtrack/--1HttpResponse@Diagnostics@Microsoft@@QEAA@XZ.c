/*
 * XREFs of ??1HttpResponse@Diagnostics@Microsoft@@QEAA@XZ @ 0x18013B8C8
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@UHttpResponse@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18013CFF0 (-_Destroy@-$_Ref_count_obj@UHttpResponse@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18002CB60 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::HttpResponse::~HttpResponse(char **this)
{
  std::wstring::_Tidy_deallocate(this + 16);
  std::wstring::_Tidy_deallocate(this + 9);
  std::string::_Tidy_deallocate(this + 4);
  std::wstring::_Tidy_deallocate(this);
}
