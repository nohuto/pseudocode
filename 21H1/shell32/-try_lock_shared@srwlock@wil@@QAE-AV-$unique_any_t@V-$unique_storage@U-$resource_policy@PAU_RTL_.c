/*
 * XREFs of ?try_lock_shared@srwlock@wil@@QAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockShared@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x69C7278B
 * Callers:
 *     ??R_lambda_a110e1d16c41f32bcf9b48c2988819c4_@@QBEJXZ @ 0x699A2F97 (--R_lambda_a110e1d16c41f32bcf9b48c2988819c4_@@QBEJXZ.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall wil::srwlock::try_lock_shared(PSRWLOCK SRWLock, _DWORD *a2)
{
  int v3; // edx
  _DWORD *result; // eax

  v3 = TryAcquireSRWLockShared(SRWLock);
  result = a2;
  *a2 = v3 != 0 ? SRWLock : 0;
  return result;
}
