/*
 * XREFs of IPsecInsertInSaList @ 0x1C024E9FC
 * Callers:
 *     IPSecPlumbSa @ 0x1C024DEB4 (IPSecPlumbSa.c)
 * Callees:
 *     AleReleaseEndpointLock @ 0x1C0045764 (AleReleaseEndpointLock.c)
 *     WfpPoolAllocNonPaged @ 0x1C0049208 (WfpPoolAllocNonPaged.c)
 *     WfpReportErrorIPSec @ 0x1C014AC7C (WfpReportErrorIPSec.c)
 *     IPSecAcquireLockItomIf @ 0x1C0182324 (IPSecAcquireLockItomIf.c)
 */

__int64 __fastcall IPsecInsertInSaList(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rax
  __int64 v7; // rbx
  _QWORD *v8; // rax
  _QWORD *v9; // rcx
  struct _KLOCK_QUEUE_HANDLE v11; // [rsp+20h] [rbp-28h] BYREF

  memset(&v11, 0, sizeof(v11));
  v6 = WfpPoolAllocNonPaged(0x18uLL, 0x654C5349u, a3);
  v7 = v6;
  if ( v6 )
  {
    WfpReportErrorIPSec(v6, "IPsecInsertInSaList");
  }
  else
  {
    IPSecAcquireLockItomIf(a1, &v11);
    *(_QWORD *)*a3 = a2;
    v8 = *(_QWORD **)(a1 + 40);
    v9 = (_QWORD *)(*a3 + 8LL);
    if ( *v8 != a1 + 32 )
      __fastfail(3u);
    *v9 = a1 + 32;
    v9[1] = v8;
    *v8 = v9;
    *(_QWORD *)(a1 + 40) = v9;
    AleReleaseEndpointLock((__int64)v9, &v11);
  }
  return v7;
}
