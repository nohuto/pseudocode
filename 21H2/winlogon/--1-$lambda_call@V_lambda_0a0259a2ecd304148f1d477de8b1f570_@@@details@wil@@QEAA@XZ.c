/*
 * XREFs of ??1?$lambda_call@V_lambda_0a0259a2ecd304148f1d477de8b1f570_@@@details@wil@@QEAA@XZ @ 0x140046E1C
 * Callers:
 *     ?Initialize@UtcWrapperBase@Diagnostics@Microsoft@@QEAAJXZ @ 0x140021EF0 (-Initialize@UtcWrapperBase@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::lambda_call<_lambda_0a0259a2ecd304148f1d477de8b1f570_>::~lambda_call<_lambda_0a0259a2ecd304148f1d477de8b1f570_>(
        _BYTE *a1)
{
  __int64 result; // rax

  if ( a1[8] )
  {
    a1[8] = 0;
    RpcBindingFree((RPC_BINDING_HANDLE *)(*(_QWORD *)a1 + 8LL));
    result = *(_QWORD *)a1;
    *(_QWORD *)(*(_QWORD *)a1 + 8LL) = 0LL;
  }
  return result;
}
