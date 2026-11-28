/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_16798418e84b449425a709386e277013_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180013600
 * Callers:
 *     <none>
 * Callees:
 *     ??R_lambda_5abda6c8dded5ae2fe5793cc4ab149e3_@@QEBAJXZ @ 0x180013640 (--R_lambda_5abda6c8dded5ae2fe5793cc4ab149e3_@@QEBAJXZ.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_16798418e84b449425a709386e277013_>::Run(
        __int64 a1)
{
  __int64 result; // rax
  _QWORD v3[5]; // [rsp+20h] [rbp-28h] BYREF

  v3[0] = *(_QWORD *)(a1 + 24);
  v3[1] = *(_QWORD *)(a1 + 32);
  v3[2] = *(_QWORD *)(a1 + 40);
  result = _lambda_5abda6c8dded5ae2fe5793cc4ab149e3_::operator()(v3);
  **(_DWORD **)(a1 + 16) = result;
  return result;
}
