/*
 * XREFs of _lambda_d3524814ae0668ade5e82b2c6dc87eb4_::operator() @ 0x103C5AC3
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d3524814ae0668ade5e82b2c6dc87eb4___::Run @ 0x103C60B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d3524814ae0668ade5e82b2c6dc87eb4___--Run.c)
 * Callees:
 *     ?_OnCameraStateChangeWithLock@CPrivacyUIController@@AAEXPBXK@Z @ 0x103C66EB (-_OnCameraStateChangeWithLock@CPrivacyUIController@@AAEXPBXK@Z.c)
 */

void __thiscall lambda_d3524814ae0668ade5e82b2c6dc87eb4_::operator()(RTL_SRWLOCK **this)
{
  RTL_SRWLOCK *v2; // edi

  v2 = *this + 13;
  AcquireSRWLockExclusive(v2);
  CPrivacyUIController::_OnCameraStateChangeWithLock(
    (CPrivacyUIController *)*this,
    (struct _WNF_KSCAMERA_STREAMSTATE_INFO *)this[1],
    (unsigned int)this[2]);
  CoTaskMemFree(this[1]);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
