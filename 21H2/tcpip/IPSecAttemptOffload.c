/*
 * XREFs of IPSecAttemptOffload @ 0x1C024E318
 * Callers:
 *     IPsecStartOffloadWorker @ 0x1C0182880 (IPsecStartOffloadWorker.c)
 *     IPSecCheckSaForOffloadProcessing @ 0x1C024E478 (IPSecCheckSaForOffloadProcessing.c)
 * Callees:
 *     AleReleaseEndpointLock @ 0x1C0056740 (AleReleaseEndpointLock.c)
 *     WfpReportErrorIPSec @ 0x1C014C4E8 (WfpReportErrorIPSec.c)
 *     IPSecAcquireLockItomIf @ 0x1C0183D84 (IPSecAcquireLockItomIf.c)
 *     IPSecDeRefItomIf @ 0x1C0183DE4 (IPSecDeRefItomIf.c)
 *     IPSecFindAndRefUpInterface @ 0x1C0244A40 (IPSecFindAndRefUpInterface.c)
 *     IPSecCanOffloadSa @ 0x1C024E410 (IPSecCanOffloadSa.c)
 *     IPSecConfirmAndSetOffloadState @ 0x1C024E578 (IPSecConfirmAndSetOffloadState.c)
 *     IPSecPlumbSa @ 0x1C024EF44 (IPSecPlumbSa.c)
 *     IPsecStartOffloadHeurestics @ 0x1C024FCC8 (IPsecStartOffloadHeurestics.c)
 */

__int64 __fastcall IPSecAttemptOffload(__int64 a1, __int64 *a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 *v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rcx
  char CanOffloadSa; // r15
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 *v12; // [rsp+30h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v13; // [rsp+38h] [rbp-18h] BYREF
  char v14; // [rsp+80h] [rbp+30h] BYREF
  unsigned int v15; // [rsp+88h] [rbp+38h] BYREF

  v12 = 0LL;
  v15 = 0;
  v14 = 0;
  memset(&v13, 0, sizeof(v13));
  v3 = IPSecFindAndRefUpInterface(a2, (int)a2, &v12);
  v5 = v12;
  v6 = v3;
  if ( !v3 )
  {
    IPSecAcquireLockItomIf((__int64)v12, &v13);
    CanOffloadSa = IPSecCanOffloadSa(a1, v5, &v15, &v14);
    if ( v14 )
      IPsecStartOffloadHeurestics(v5);
    AleReleaseEndpointLock(v7, &v13);
    if ( CanOffloadSa )
    {
      v6 = IPSecPlumbSa(a1, v5, v15);
    }
    else
    {
      v10 = 3LL;
      if ( !v14 )
        v10 = 4LL;
      IPSecConfirmAndSetOffloadState(a1, v9, v10, v5 + 6);
    }
  }
  if ( v5 )
    IPSecDeRefItomIf(v4, (PVOID *)&v12);
  if ( v6 )
    WfpReportErrorIPSec(v6, "IPSecAttemptOffload");
  return v6;
}
