/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_38fb362900a5e4a3e95c30ff3db7b3bb_@@@ComTaskPool@Internal@Windows@@UAGXXZ @ 0x699894C0
 * Callers:
 *     <none>
 * Callees:
 *     ??R_lambda_e136b45ebc9464b6de8c6ab731fb6f33_@@QBEJXZ @ 0x69988A4D (--R_lambda_e136b45ebc9464b6de8c6ab731fb6f33_@@QBEJXZ.c)
 */

int __stdcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_38fb362900a5e4a3e95c30ff3db7b3bb_>::Run(int a1)
{
  int result; // eax
  _DWORD v2[3]; // [esp+4h] [ebp-Ch] BYREF

  v2[0] = *(_DWORD *)(a1 + 16);
  v2[1] = *(_DWORD *)(a1 + 20);
  v2[2] = *(_DWORD *)(a1 + 24);
  result = _lambda_e136b45ebc9464b6de8c6ab731fb6f33_::operator()((int)v2);
  **(_DWORD **)(a1 + 12) = result;
  return result;
}
