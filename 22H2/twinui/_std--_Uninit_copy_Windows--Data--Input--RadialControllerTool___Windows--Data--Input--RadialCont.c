/*
 * XREFs of _std::_Uninit_copy_Windows::Data::Input::RadialControllerTool___Windows::Data::Input::RadialControllerTool___std::allocator_Windows::Data::Input::RadialControllerTool____::_1_::catch$0 @ 0x1802852D7
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800BA4D3 (_CxxThrowException_0.c)
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x180273214 (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::_Uninit_copy_Windows::Data::Input::RadialControllerTool___Windows::Data::Input::RadialControllerTool___std::allocator_Windows::Data::Input::RadialControllerTool____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  void **i; // rbx

  for ( i = *(void ***)(a2 + 88); i != *(void ***)(a2 + 80); i += 18 )
    Windows::Data::Input::RadialControllerTool::~RadialControllerTool(i);
  throw;
}
