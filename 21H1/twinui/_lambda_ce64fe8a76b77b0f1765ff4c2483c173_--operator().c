/*
 * XREFs of _lambda_ce64fe8a76b77b0f1765ff4c2483c173_::operator() @ 0x103C5AA7
 * Callers:
 *     CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_ce64fe8a76b77b0f1765ff4c2483c173___ @ 0x103C5679 (CPrivacyUIController--_TryAcquireLockAndExecuteOrRunLater__lambda_ce64fe8a76b77b0f1765ff4c2483c1.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6c8d9a749700708c55c978b8f03dea06___::Run @ 0x103C6030 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6c8d9a749700708c55c978b8f03dea06___--Run.c)
 * Callees:
 *     <none>
 */

char __thiscall lambda_ce64fe8a76b77b0f1765ff4c2483c173_::operator()(_BYTE *this)
{
  char result; // al
  CPrivacyUIController *v2; // ecx

  result = this[4];
  *(_BYTE *)(*(_DWORD *)this + 68) = result;
  v2 = *(CPrivacyUIController **)this;
  if ( *((_BYTE *)v2 + 68) || *((_BYTE *)v2 + 56) )
    return CPrivacyUIController::_ShowCameraStateWithLock(v2);
  return result;
}
