/*
 * XREFs of ?_Destroy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAXPEAURadialControllerTool@Input@Data@Windows@@0@Z @ 0x18018EA34
 * Callers:
 *     _std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool___::_Emplace_reallocate_Windows::Data::Input::RadialControllerTool_const_&__::_1_::catch$3 @ 0x18023FBA9 (_std--vector_Windows--Data--Input--RadialControllerTool_std--allocator_Windows--Dat_ea_18023FBA9.c)
 *     _std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool___::_Resize_reallocate_Windows::Data::Input::RadialControllerTool__::_1_::catch$6 @ 0x1802409E0 (_std--vector_Windows--Data--Input--RadialControllerTool_std--allocator_Windows--Dat_ea_1802409E0.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??1?$vector@_NV?$allocator@_N@std@@@std@@QEAA@XZ @ 0x180031084 (--1-$vector@_NV-$allocator@_N@std@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall std::vector<Windows::Data::Input::RadialControllerTool>::_Destroy(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rbx
  __int64 result; // rax

  if ( a2 != a3 )
  {
    v4 = a2 + 96;
    do
    {
      std::vector<bool>::~vector<bool>(v4 + 24);
      std::vector<bool>::~vector<bool>(v4);
      std::vector<bool>::~vector<bool>(v4 - 24);
      std::wstring::~wstring((char **)(v4 - 56));
      std::wstring::~wstring((char **)(v4 - 88));
      v4 += 144LL;
      result = v4 - 96;
    }
    while ( v4 - 96 != a3 );
  }
  return result;
}
