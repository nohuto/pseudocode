/*
 * XREFs of _std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool___::_Emplace_reallocate_Windows::Data::Input::RadialControllerTool_const_&__::_1_::catch$3 @ 0x18023FBA9
 * Callers:
 *     <none>
 * Callees:
 *     ?_Destroy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAXPEAURadialControllerTool@Input@Data@Windows@@0@Z @ 0x18018EA34 (-_Destroy@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@.c)
 *     ?deallocate@?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@QEAAXQEAURadialControllerTool@Input@Data@Windows@@_K@Z @ 0x18018EA98 (-deallocate@-$allocator@URadialControllerTool@Input@Data@Windows@@@std@@QEAAXQEAURadialControlle.c)
 *     _CxxThrowException_0 @ 0x1802281A0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool___::_Emplace_reallocate_Windows::Data::Input::RadialControllerTool_const____::_1_::catch_3(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx

  std::vector<Windows::Data::Input::RadialControllerTool>::_Destroy(a1, *(_QWORD *)(a2 + 144), *(_QWORD *)(a2 + 168));
  std::allocator<Windows::Data::Input::RadialControllerTool>::deallocate(v3, *(void **)(a2 + 48), *(_QWORD *)(a2 + 32));
  throw;
}
