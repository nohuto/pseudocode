/*
 * XREFs of IPSecFindAndRefUpInterface @ 0x1C0244A40
 * Callers:
 *     IPsecFindAndDeleteSaFromSaList @ 0x1C0186ADC (IPsecFindAndDeleteSaFromSaList.c)
 *     IPsecIsChecksumOffloadCoexistenceSupported @ 0x1C0186BB8 (IPsecIsChecksumOffloadCoexistenceSupported.c)
 *     IPSecAttemptOffload @ 0x1C024E318 (IPSecAttemptOffload.c)
 *     IPSecIsOffloadStateValid @ 0x1C024EA68 (IPSecIsOffloadStateValid.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C024F220 (IPSecRebalanceOffloadedSas.c)
 *     IPsecIsOptionsOffloadableOnInterface @ 0x1C024FB40 (IPsecIsOptionsOffloadableOnInterface.c)
 *     IPsecOffloadIfCapacity @ 0x1C024FBC4 (IPsecOffloadIfCapacity.c)
 * Callees:
 *     WfpReportAppErrorAsNtStatus @ 0x1C014C4D0 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014C4E8 (WfpReportErrorIPSec.c)
 *     IPSecAcquireReadLockItomIfdb @ 0x1C0183DA4 (IPSecAcquireReadLockItomIfdb.c)
 *     IPSecRefItomIf @ 0x1C0184000 (IPSecRefItomIf.c)
 *     IPSecReleaseReadLockItomIfdb @ 0x1C018400C (IPSecReleaseReadLockItomIfdb.c)
 *     IPSecSearchItomInterfaceOnLuid @ 0x1C0184074 (IPSecSearchItomInterfaceOnLuid.c)
 */

__int64 __fastcall IPSecFindAndRefUpInterface(__int64 *a1, int a2, __int64 **a3)
{
  __int64 v5; // rdi
  __int64 *v6; // rax
  __int64 v7; // rcx
  struct _LOCK_STATE_EX v9; // [rsp+48h] [rbp+10h] BYREF
  char v10; // [rsp+4Bh] [rbp+13h]

  v10 = HIBYTE(a2);
  *a3 = 0LL;
  *(_WORD *)&v9.OldIrql = 0;
  v9.Flags = 0;
  v5 = 0LL;
  IPSecAcquireReadLockItomIfdb(&v9);
  v6 = IPSecSearchItomInterfaceOnLuid(a1);
  *a3 = v6;
  if ( !v6 || *((_DWORD *)v6 + 28) )
  {
    *a3 = 0LL;
    v5 = WfpReportAppErrorAsNtStatus(v7, (int)"IPSecFindAndRefUpInterface", -1073741275);
  }
  else
  {
    IPSecRefItomIf(v7, (__int64)v6);
  }
  IPSecReleaseReadLockItomIfdb(&v9);
  if ( v5 )
    WfpReportErrorIPSec(v5, "IPSecFindAndRefUpInterface");
  return v5;
}
