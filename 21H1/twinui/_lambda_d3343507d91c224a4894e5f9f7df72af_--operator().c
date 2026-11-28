/*
 * XREFs of _lambda_d3343507d91c224a4894e5f9f7df72af_::operator() @ 0x101433D7
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_d3343507d91c224a4894e5f9f7df72af__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x10143F20 (std--_Func_impl_std--_Callable_obj__lambda_d3343507d91c224a4894e5f9f7df72af__0__std-_ea_10143F20.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ActivateExtensionForExperienceWithPropertySetAndPlugin@@YGJPBG0U_GUID@@PAUIInspectable@@0PAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PAK@Z @ 0x1025A8E3 (-ActivateExtensionForExperienceWithPropertySetAndPlugin@@YGJPBG0U_GUID@@PAUIInspectable@@0PAUIPr.c)
 */

void *__thiscall lambda_d3343507d91c224a4894e5f9f7df72af_::operator()(_DWORD *this, int a2)
{
  int *v2; // edx
  int v3; // eax
  int v4; // ebx
  int *v5; // edx
  void *v6; // eax
  void *v7; // esi
  unsigned int v9; // [esp+0h] [ebp-10h]
  const char *v10; // [esp+4h] [ebp-Ch]
  int v11; // [esp+8h] [ebp-8h]
  int retaddr; // [esp+14h] [ebp+4h]

  v2 = (int *)this[3];
  v3 = 0;
  if ( v2 )
    v4 = *v2;
  else
    v4 = 0;
  v5 = (int *)this[1];
  if ( v5 )
    v3 = *v5;
  v6 = (void *)ActivateExtensionForExperienceWithPropertySetAndPlugin(
                 v3,
                 v4,
                 this[9],
                 *(_DWORD *)(*this + 120),
                 a2,
                 this,
                 this,
                 this[5],
                 this[6],
                 this[7],
                 this[8]);
  v7 = v6;
  if ( (int)v6 < 0 )
    wil::details::in1diag3::Return_Hr(
      929,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v6,
      v9,
      v10,
      v11);
  return v7;
}
