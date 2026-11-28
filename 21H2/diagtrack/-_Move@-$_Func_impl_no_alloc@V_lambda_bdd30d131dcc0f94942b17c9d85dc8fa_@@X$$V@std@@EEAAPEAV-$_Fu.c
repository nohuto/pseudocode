/*
 * XREFs of ?_Move@?$_Func_impl_no_alloc@V_lambda_bdd30d131dcc0f94942b17c9d85dc8fa_@@X$$V@std@@EEAAPEAV?$_Func_base@X$$V@2@PEAX@Z @ 0x18016DB80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Func_impl_no_alloc<_lambda_bdd30d131dcc0f94942b17c9d85dc8fa_,void,>::_Move(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)a2 = &std::_Func_impl_no_alloc<_lambda_bdd30d131dcc0f94942b17c9d85dc8fa_,void,>::`vftable';
  result = a2;
  *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
  *(_QWORD *)(a2 + 24) = *(_QWORD *)(a1 + 24);
  return result;
}
