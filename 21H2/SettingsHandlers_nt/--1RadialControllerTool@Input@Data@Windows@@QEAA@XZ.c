/*
 * XREFs of ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x18018F16C
 * Callers:
 *     _SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry::InitializeNewToolEntry_::_1_::dtor$1 @ 0x18023F963 (_SystemSettings--RadialControllerSettings--RadialControllerNewCustomAppToolEntry--InitializeNewT.c)
 *     _bond::DeserializeElements_std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool____bond::value_Windows::Data::Input::RadialControllerTool_bond::CompactBinaryReader_bond::InputBuffer__&_void____::_1_::dtor$0 @ 0x180240962 (_bond--DeserializeElements_std--vector_Windows--Data--Input--RadialControllerTool_std--allocator.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??1?$vector@_NV?$allocator@_N@std@@@std@@QEAA@XZ @ 0x180031084 (--1-$vector@_NV-$allocator@_N@std@@@std@@QEAA@XZ.c)
 */

void __fastcall Windows::Data::Input::RadialControllerTool::~RadialControllerTool(char **this)
{
  std::vector<bool>::~vector<bool>((__int64)(this + 15));
  std::vector<bool>::~vector<bool>((__int64)(this + 12));
  std::vector<bool>::~vector<bool>((__int64)(this + 9));
  std::wstring::~wstring(this + 5);
  std::wstring::~wstring(this + 1);
}
