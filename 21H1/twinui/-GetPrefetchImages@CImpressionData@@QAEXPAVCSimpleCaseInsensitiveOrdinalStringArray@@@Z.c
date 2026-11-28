/*
 * XREFs of ?GetPrefetchImages@CImpressionData@@QAEXPAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x10211003
 * Callers:
 *     ?_DownloadPrefetchImages@CConnectedSearchShellService@@AAEJXZ @ 0x101FDF5B (-_DownloadPrefetchImages@CConnectedSearchShellService@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall CImpressionData::GetPrefetchImages(RTL_SRWLOCK *this, RTL_SRWLOCK *a2)
{
  RTL_SRWLOCK *v3; // edi

  v3 = this + 3;
  AcquireSRWLockExclusive(this + 3);
  a2->Ptr = this[57].Ptr;
  a2[2].Ptr = this[59].Ptr;
  a2[1].Ptr = this[58].Ptr;
  a2[3].Ptr = this[60].Ptr;
  this[57].Ptr = 0;
  this[59].Ptr = 0;
  this[58].Ptr = 0;
  this[60].Ptr = 0;
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
}
