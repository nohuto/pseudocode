/*
 * XREFs of IPSecSetOffloadInterfaceParams @ 0x1C0183F44
 * Callers:
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C0186FD0 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x1C0187340 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C01876EC (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     IPSecDestroyItomIfdb @ 0x1C024392C (IPSecDestroyItomIfdb.c)
 * Callees:
 *     IPSecNoteOffloadCapableInterfaces @ 0x1C0183D10 (IPSecNoteOffloadCapableInterfaces.c)
 *     IPSecNoteOptionsOffloadCapableInterfaces @ 0x1C0183E0C (IPSecNoteOptionsOffloadCapableInterfaces.c)
 *     IPsecItomModifyFlagsAtomic @ 0x1C01840CC (IPsecItomModifyFlagsAtomic.c)
 *     IPSecDeRefNlInterface @ 0x1C0186F10 (IPSecDeRefNlInterface.c)
 *     IPSecRefNlInterface @ 0x1C01875B4 (IPSecRefNlInterface.c)
 *     IPSecCapabilityHasIPsecOffloadV1 @ 0x1C01878BC (IPSecCapabilityHasIPsecOffloadV1.c)
 *     IPSecCapabilityHasIPsecOffloadV2 @ 0x1C0187CB0 (IPSecCapabilityHasIPsecOffloadV2.c)
 */

void __fastcall IPSecSetOffloadInterfaceParams(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        char a5,
        char a6,
        char a7,
        __int64 a8,
        __int64 a9)
{
  int v9; // ebx
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // edx
  __int64 v16; // r8
  __int64 v17; // r9
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v9 = gIPSecIfdbEpoch;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a9 + 16), &LockHandle);
  *(_DWORD *)(a9 + 108) = v9;
  *(_DWORD *)(a9 + 112) = a2;
  if ( a8 )
    *(_QWORD *)(a9 + 48) = *(_QWORD *)(a8 + 16);
  IPSecNoteOffloadCapableInterfaces(a9, a3);
  IPSecNoteOptionsOffloadCapableInterfaces(a9, a3, (_BYTE *)a4);
  if ( (unsigned __int8)IPSecCapabilityHasIPsecOffloadV1(a3) )
  {
    LOBYTE(v13) = 1;
    IPsecItomModifyFlagsAtomic(v14, 1LL, v13);
    *(_DWORD *)(a9 + 64) = v15;
    *(_OWORD *)(a9 + 72) = *(_OWORD *)a3;
    *(_QWORD *)(a9 + 88) = *(_QWORD *)(a3 + 16);
    *(_DWORD *)(a9 + 96) = *(_DWORD *)(a3 + 24);
  }
  else if ( (unsigned __int8)IPSecCapabilityHasIPsecOffloadV2(a4) )
  {
    LOBYTE(v16) = 1;
    IPsecItomModifyFlagsAtomic(v17, 1LL, v16);
    *(_DWORD *)(a9 + 64) = 2;
    *(_OWORD *)(a9 + 72) = *(_OWORD *)a4;
    *(_OWORD *)(a9 + 88) = *(_OWORD *)(a4 + 16);
  }
  else
  {
    IPsecItomModifyFlagsAtomic(v17, 1LL, 0LL);
    *(_OWORD *)(a9 + 72) = 0LL;
    *(_OWORD *)(a9 + 88) = 0LL;
  }
  *(_BYTE *)(a9 + 104) = a5;
  *(_BYTE *)(a9 + 105) = a6;
  if ( a7 )
  {
    if ( a8 )
      IPSecRefNlInterface(a8);
    if ( *(_QWORD *)(a9 + 56) )
    {
      IPSecDeRefNlInterface();
      *(_QWORD *)(a9 + 56) = 0LL;
    }
    if ( a8 )
      *(_QWORD *)(a9 + 56) = a8;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
