/*
 * XREFs of IpFlcDeleteInterface @ 0x1C014E0A0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C0029FDC (IppDereferenceInterface.c)
 *     _tlgKeywordOn @ 0x1C0049AAC (_tlgKeywordOn.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C0085474 (IppNotifyInterfaceChangeToNlClients.c)
 *     IppNotifyInterfaceChange @ 0x1C008C8A0 (IppNotifyInterfaceChange.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x1C00F9724 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00FBC64 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     IppDeleteOffloadEncapsulation @ 0x1C01508F0 (IppDeleteOffloadEncapsulation.c)
 *     IppDeleteSitePrefixes @ 0x1C0155990 (IppDeleteSitePrefixes.c)
 *     IppGarbageCollectPaths @ 0x1C0156600 (IppGarbageCollectPaths.c)
 *     IppGarbageCollectRoutes @ 0x1C0156960 (IppGarbageCollectRoutes.c)
 *     IppFlushDropQueue @ 0x1C01605A0 (IppFlushDropQueue.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C01656BC (IppUnAddressInterfaceUnderLock.c)
 *     IppRemoveCompartment @ 0x1C0167D9C (IppRemoveCompartment.c)
 *     IppCleanupIpsServiceChain @ 0x1C016E88C (IppCleanupIpsServiceChain.c)
 *     IppResetAllMulticastGroups @ 0x1C01733AC (IppResetAllMulticastGroups.c)
 *     IppDeleteMfes @ 0x1C0174078 (IppDeleteMfes.c)
 *     IppReassemblyInterfaceCleanup @ 0x1C0177240 (IppReassemblyInterfaceCleanup.c)
 */

__int64 __fastcall IpFlcDeleteInterface(__int64 *a1)
{
  __int64 *v1; // rbx
  KSPIN_LOCK *v3; // rdi
  __int64 v4; // rsi
  __int64 v5; // rcx
  __int64 **v6; // rdx
  __int64 v7; // rdx
  __int64 **v8; // rcx
  __int64 v10; // rdx
  int v11; // eax
  int *v12; // rax
  int v13; // edx
  int v15; // [rsp+40h] [rbp-69h] BYREF
  int v16; // [rsp+44h] [rbp-65h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-61h] BYREF
  struct _KLOCK_QUEUE_HANDLE v18; // [rsp+60h] [rbp-49h] BYREF
  struct _KLOCK_QUEUE_HANDLE v19; // [rsp+78h] [rbp-31h] BYREF
  _BYTE v20[32]; // [rsp+90h] [rbp-19h] BYREF
  char *v21; // [rsp+B0h] [rbp+7h]
  int v22; // [rsp+B8h] [rbp+Fh]
  int v23; // [rsp+BCh] [rbp+13h]
  int *v24; // [rsp+C0h] [rbp+17h]
  int v25; // [rsp+C8h] [rbp+1Fh]
  int v26; // [rsp+CCh] [rbp+23h]
  int *v27; // [rsp+D0h] [rbp+27h]
  int v28; // [rsp+D8h] [rbp+2Fh]
  int v29; // [rsp+DCh] [rbp+33h]

  v1 = (__int64 *)a1[1];
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v19, 0, sizeof(v19));
  v3 = (KSPIN_LOCK *)*v1;
  v4 = *(_QWORD *)(v1[15] + 64);
  if ( dword_1C01FED64 == 1 && (byte_1C0206DA1 & 0x40) != 0 )
    McTemplateK0qqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &IP_INTERFACE_DELETION,
      &MICROSOFT_TCPIP_PROVIDER,
      *((_DWORD *)v1 + 2),
      *(_DWORD *)v3,
      *(_WORD *)(v4 + 28),
      0,
      0);
  v1[17] = *a1;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 19856), &LockHandle);
  while ( *(_DWORD *)(v4 + 19864) )
    ;
  v5 = v1[20];
  if ( *(__int64 **)(v5 + 8) != v1 + 20 )
    goto LABEL_24;
  v6 = (__int64 **)v1[21];
  if ( *v6 != v1 + 20 )
    goto LABEL_24;
  *v6 = (__int64 *)v5;
  *(_QWORD *)(v5 + 8) = v6;
  --*(_DWORD *)(v4 + 19888);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 19840), &v19);
  while ( *(_DWORD *)(v4 + 19848) )
    ;
  KeAcquireInStackQueuedSpinLock(v3 + 18, &LockHandle);
  while ( *((_DWORD *)v3 + 38) )
    ;
  memset(&v18, 0, sizeof(v18));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v1 + 49, &v18);
  while ( *((_DWORD *)v1 + 100) )
    ;
  *((_BYTE *)v1 + 408) |= 1u;
  IppResetAllMulticastGroups(v1);
  IppUnAddressInterfaceUnderLock(v1);
  IppCleanupIpsServiceChain(v1);
  KeReleaseInStackQueuedSpinLock(&v18);
  v7 = v1[22];
  if ( *(__int64 **)(v7 + 8) != v1 + 22 || (v8 = (__int64 **)v1[23], *v8 != v1 + 22) )
LABEL_24:
    __fastfail(3u);
  *v8 = (__int64 *)v7;
  *(_QWORD *)(v7 + 8) = v8;
  if ( (*((_DWORD *)v3 + 44))-- == 1 )
    IppRemoveCompartment(v3);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeReleaseInStackQueuedSpinLock(&v19);
  IppDeleteMfes(v3, v1, 0LL);
  v10 = v1[41];
  v1[41] = 0LL;
  if ( v10 )
    IppFlushDropQueue(*(_QWORD *)(*v1 + 40), v10, 0LL);
  IppGarbageCollectRoutes(v3);
  IppGarbageCollectPaths(v3);
  IppDeleteSitePrefixes(v3, v1, 2LL);
  IppReassemblyInterfaceCleanup(v1);
  IppDeleteOffloadEncapsulation(v1);
  IppNotifyInterfaceChangeToNlClients(v1, 2);
  IppNotifyInterfaceChange((__int64)v1, 0, 2, 0LL, 1);
  if ( (unsigned int)dword_1C01FED90 > 5 && tlgKeywordOn((__int64)&dword_1C01FED90, 0x200000000000LL) )
  {
    v23 = 0;
    v22 = 16;
    v21 = (char *)v1 + 60;
    v11 = *(unsigned __int16 *)(*(_QWORD *)(*v1 + 40) + 28LL);
    v26 = 0;
    v15 = v11;
    v24 = &v15;
    v12 = (int *)v1[6];
    v25 = 4;
    v13 = *v12;
    v29 = 0;
    v27 = &v16;
    v16 = v13;
    v28 = 4;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_1C01FED90,
      (unsigned __int8 *)dword_1C01CEAC0,
      0LL,
      0LL,
      5u,
      (PEVENT_DATA_DESCRIPTOR)v20);
  }
  IppDereferenceInterface(v1);
  return 259LL;
}
