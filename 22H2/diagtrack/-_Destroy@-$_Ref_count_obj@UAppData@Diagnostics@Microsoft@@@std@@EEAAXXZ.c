/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@UAppData@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18012D530
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::AppData>::_Destroy(__int64 a1)
{
  char **v1; // rbx

  v1 = (char **)(a1 + 16);
  std::wstring::_Tidy_deallocate((char **)(a1 + 128));
  std::wstring::_Tidy_deallocate(v1 + 8);
  std::wstring::_Tidy_deallocate(v1 + 4);
  std::wstring::_Tidy_deallocate(v1);
}
