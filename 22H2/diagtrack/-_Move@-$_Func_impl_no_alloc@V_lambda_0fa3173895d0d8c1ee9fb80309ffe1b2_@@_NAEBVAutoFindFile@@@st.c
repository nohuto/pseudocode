/*
 * XREFs of ?_Move@?$_Func_impl_no_alloc@V_lambda_0fa3173895d0d8c1ee9fb80309ffe1b2_@@_NAEBVAutoFindFile@@@std@@EEAAPEAV?$_Func_base@_NAEBVAutoFindFile@@@2@PEAX@Z @ 0x18021BDE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Func_impl_no_alloc<_lambda_0fa3173895d0d8c1ee9fb80309ffe1b2_,bool,AutoFindFile const &>::_Move(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)a2 = &std::_Func_impl_no_alloc<_lambda_0fa3173895d0d8c1ee9fb80309ffe1b2_,bool,AutoFindFile const &>::`vftable';
  result = a2;
  *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
  *(_OWORD *)(a2 + 24) = *(_OWORD *)(a1 + 24);
  return result;
}
