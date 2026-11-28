/*
 * XREFs of ?AreImagesPending@CImpressionData@@QAE_NXZ @ 0x10210B72
 * Callers:
 *     ?LogPerfRenderComplete@CConnectedSearchShellService@@UAGJXZ @ 0x101FA900 (-LogPerfRenderComplete@CConnectedSearchShellService@@UAGJXZ.c)
 * Callees:
 *     <none>
 */

char __thiscall CImpressionData::AreImagesPending(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // edi
  char v3; // bl

  v2 = this + 3;
  AcquireSRWLockShared(this + 3);
  v3 = BYTE2(this[36].Ptr);
  if ( v2 )
    ReleaseSRWLockShared(v2);
  return v3;
}
