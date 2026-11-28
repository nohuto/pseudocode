/*
 * XREFs of ?deallocate@?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@QEAAXQEAURadialControllerTool@Input@Data@Windows@@_K@Z @ 0x18018DCB8
 * Callers:
 *     _std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool___::_Emplace_reallocate_Windows::Data::Input::RadialControllerTool_const_&__::_1_::catch$3 @ 0x18023E51F (_std--vector_Windows--Data--Input--RadialControllerTool_std--allocator_Windows--Dat_ea_18023E51F.c)
 *     _std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool___::_Resize_reallocate_Windows::Data::Input::RadialControllerTool__::_1_::catch$6 @ 0x18023F356 (_std--vector_Windows--Data--Input--RadialControllerTool_std--allocator_Windows--Dat_ea_18023F356.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<Windows::Data::Input::RadialControllerTool>::deallocate(
        __int64 a1,
        void *a2,
        __int64 a3)
{
  void *v3; // rax
  __int64 v4; // rcx

  v3 = a2;
  if ( (unsigned __int64)(144 * a3) >= 0x1000 )
  {
    v4 = *((_QWORD *)a2 - 1);
    if ( (unsigned __int64)a2 - v4 - 8 > 0x1F )
    {
      _o__invalid_parameter_noinfo_noreturn(v4, 144 * a3 + 39);
      __debugbreak();
      JUMPOUT(0x18018DD01LL);
    }
    v3 = (void *)*((_QWORD *)a2 - 1);
  }
  operator delete(v3);
}
