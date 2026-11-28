/*
 * XREFs of _lambda_6ea6d061c59d07ebdfb79f1dbdb09c82_::operator() @ 0x101430A2
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_6ea6d061c59d07ebdfb79f1dbdb09c82__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x10143EE0 (std--_Func_impl_std--_Callable_obj__lambda_6ea6d061c59d07ebdfb79f1dbdb09c82__0__std-_ea_10143EE0.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ActivateApplicationForExperienceWithPropertySet@@YGJPBG0PAUIInspectable@@0PAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PAK@Z @ 0x1025A773 (-ActivateApplicationForExperienceWithPropertySet@@YGJPBG0PAUIInspectable@@0PAUIPropertySet@Colle.c)
 */

void *__thiscall lambda_6ea6d061c59d07ebdfb79f1dbdb09c82_::operator()(_DWORD *this, int a2)
{
  int v2; // edi
  int v3; // esi
  int *v4; // eax
  int v5; // ecx
  void *v6; // eax
  void *v7; // esi
  unsigned int v9; // [esp+0h] [ebp-8h]
  const char *v10; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  v2 = this[5];
  v3 = *(_DWORD *)(*this + 120);
  v4 = (int *)this[1];
  if ( v4 )
    v5 = *v4;
  else
    v5 = 0;
  v6 = (void *)ActivateApplicationForExperienceWithPropertySet(v5, v2, v3, a2, 0, 0);
  v7 = v6;
  if ( (int)v6 < 0 )
    wil::details::in1diag3::Return_Hr(
      876,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v6,
      v9,
      v10,
      savedregs);
  return v7;
}
