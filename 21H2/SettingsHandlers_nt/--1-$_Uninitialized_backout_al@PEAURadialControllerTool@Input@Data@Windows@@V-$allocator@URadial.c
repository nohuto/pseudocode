/*
 * XREFs of ??1?$_Uninitialized_backout_al@PEAURadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAA@XZ @ 0x18018F1B8
 * Callers:
 *     _std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool___::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool____::_1_::dtor$1 @ 0x18023F065 (_std--vector_Windows--Data--Input--RadialControllerTool_std--allocator_Windows--Dat_ea_18023F065.c)
 *     _std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool___::_Emplace_reallocate_Windows::Data::Input::RadialControllerTool_const_&__::_1_::dtor$0 @ 0x18023FB97 (_std--vector_Windows--Data--Input--RadialControllerTool_std--allocator_Windows--Dat_ea_18023FB97.c)
 *     _bond::DeserializeElements_std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool____bond::value_Windows::Data::Input::RadialControllerTool_bond::CompactBinaryReader_bond::InputBuffer__&_void____::_1_::dtor$5 @ 0x180240974 (_bond--DeserializeElements_std--vector_Windows--Data--Input--RadialControllerTool_s_ea_180240974.c)
 *     _std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool___::_Resize_reallocate_Windows::Data::Input::RadialControllerTool__::_1_::dtor$3 @ 0x1802409CE (_std--vector_Windows--Data--Input--RadialControllerTool_std--allocator_Windows--Dat_ea_1802409CE.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??1?$vector@_NV?$allocator@_N@std@@@std@@QEAA@XZ @ 0x180031084 (--1-$vector@_NV-$allocator@_N@std@@@std@@QEAA@XZ.c)
 */

void __fastcall std::_Uninitialized_backout_al<Windows::Data::Input::RadialControllerTool *>::~_Uninitialized_backout_al<Windows::Data::Input::RadialControllerTool *>(
        __int64 *a1)
{
  __int64 v1; // rsi
  __int64 v2; // rbx
  __int64 v3; // rdi

  v1 = a1[1];
  v2 = *a1;
  if ( *a1 != v1 )
  {
    v3 = v2 + 96;
    do
    {
      std::vector<bool>::~vector<bool>(v3 + 24);
      std::vector<bool>::~vector<bool>(v3);
      std::vector<bool>::~vector<bool>(v3 - 24);
      std::wstring::~wstring((char **)(v3 - 56));
      std::wstring::~wstring((char **)(v3 - 88));
      v2 += 144LL;
      v3 += 144LL;
    }
    while ( v2 != v1 );
  }
}
