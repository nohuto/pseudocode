/*
 * XREFs of _lambda_66b878af23b185ddb1324942803a82d6_::_lambda_66b878af23b185ddb1324942803a82d6_ @ 0x102C9FB1
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_66b878af23b185ddb1324942803a82d6_____lambda_66b878af23b185ddb1324942803a82d6___ @ 0x102C9005 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_66b878af23b18.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_Reset@?$_Func_class@JPAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U56@U56@@std@@IAEXABV12@@Z @ 0x10255BDB (-_Reset@-$_Func_class@JPAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U5.c)
 */

int *__thiscall lambda_66b878af23b185ddb1324942803a82d6_::_lambda_66b878af23b185ddb1324942803a82d6_(int *this, int *a2)
{
  int *v3; // edi
  int *v4; // ebx
  int v5; // eax
  int v6; // ecx

  *this = 0;
  if ( this != a2 )
  {
    *this = *a2;
    *a2 = 0;
  }
  v3 = this + 1;
  v4 = a2 + 1;
  this[1] = 0;
  this[2] = 0;
  if ( this + 1 != a2 + 1 )
  {
    this[2] = a2[2];
    v5 = *v4;
    a2[2] = 0;
    v6 = *v3;
    *v3 = v5;
    *v4 = v6;
  }
  this[8] = 0;
  std::_Func_class<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Reset(
    this + 4,
    (int)(a2 + 4));
  return this;
}
