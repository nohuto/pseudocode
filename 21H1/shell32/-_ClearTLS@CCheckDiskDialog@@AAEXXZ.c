/*
 * XREFs of ?_ClearTLS@CCheckDiskDialog@@AAEXXZ @ 0x69A6B420
 * Callers:
 *     ?Show@CCheckDiskDialog@@UAGJPAUHWND__@@PBG@Z @ 0x69A6A840 (-Show@CCheckDiskDialog@@UAGJPAUHWND__@@PBG@Z.c)
 *     ?_Callback@CCheckDiskDialog@@AAEEW4_FMIFS_PACKET_TYPE@@KPAX@Z @ 0x69A6B060 (-_Callback@CCheckDiskDialog@@AAEEW4_FMIFS_PACKET_TYPE@@KPAX@Z.c)
 *     ?_ThreadProc@CCheckDiskDialog@@AAEKXZ @ 0x69A6C524 (-_ThreadProc@CCheckDiskDialog@@AAEKXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall CCheckDiskDialog::_ClearTLS(CCheckDiskDialog *this)
{
  AcquireSRWLockExclusive(&g_srwTLSChkDskThreadData);
  if ( !--g_cTLSChkDskThreadData )
  {
    TlsFree(g_iTLSChkDskThreadData);
    g_iTLSChkDskThreadData = 0;
  }
  ReleaseSRWLockExclusive(&g_srwTLSChkDskThreadData);
}
