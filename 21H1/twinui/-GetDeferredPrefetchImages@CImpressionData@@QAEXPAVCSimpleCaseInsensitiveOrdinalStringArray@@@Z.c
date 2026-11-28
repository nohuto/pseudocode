/*
 * XREFs of ?GetDeferredPrefetchImages@CImpressionData@@QAEXPAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x10210B9A
 * Callers:
 *     ?_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AAEJXZ @ 0x101FDEAE (-_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall CImpressionData::GetDeferredPrefetchImages(RTL_SRWLOCK *this, RTL_SRWLOCK *a2)
{
  RTL_SRWLOCK *v3; // edi

  v3 = this + 3;
  AcquireSRWLockExclusive(this + 3);
  a2->Ptr = this[61].Ptr;
  a2[2].Ptr = this[63].Ptr;
  a2[1].Ptr = this[62].Ptr;
  a2[3].Ptr = this[64].Ptr;
  this[61].Ptr = 0;
  this[63].Ptr = 0;
  this[62].Ptr = 0;
  this[64].Ptr = 0;
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
}
