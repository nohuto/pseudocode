/*
 * XREFs of WfpUpdateConnectionContext @ 0x1C003DD8C
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C003AF20 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     WfpAleInitializeEpochContext @ 0x1C0046D90 (WfpAleInitializeEpochContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C007E998 (WfpReportSysErrorAsNtStatus.c)
 *     memcmp @ 0x1C009C2F0 (memcmp.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     WfpAleLookupPeerInformation @ 0x1C013EAF4 (WfpAleLookupPeerInformation.c)
 *     WPP_SF_sD @ 0x1C014C490 (WPP_SF_sD.c)
 */

volatile signed __int32 **__fastcall WfpUpdateConnectionContext(
        unsigned __int16 a1,
        int a2,
        __int64 a3,
        __int16 a4,
        unsigned __int8 *Buf1,
        unsigned __int16 a6,
        _LIST_ENTRY *a7,
        volatile signed __int32 **a8,
        volatile signed __int32 *SpinLock,
        volatile signed __int32 **a10)
{
  int v11; // r13d
  volatile signed __int32 *v12; // r14
  __int64 v13; // rbx
  volatile signed __int32 *v16; // r11
  volatile signed __int32 *v17; // r10
  unsigned __int8 *v18; // rdi
  unsigned __int16 v19; // r15
  volatile signed __int32 **result; // rax
  _LIST_ENTRY **v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rcx
  unsigned __int8 *v25; // rdx
  __int64 v26; // rax
  unsigned __int16 *v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rax
  ULONG_PTR v30; // rbx
  unsigned __int8 CurrentIrql; // di
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  __int64 v33; // rdi
  _DWORD *v34; // rcx
  int v35; // eax
  KSPIN_LOCK v36; // rbx
  unsigned __int16 v37; // r13
  KSPIN_LOCK *v38; // rax
  KSPIN_LOCK v39; // rcx
  int v40; // r9d
  __int64 v41; // rcx
  KSPIN_LOCK p_Signature; // rbx
  size_t v43; // r8
  __int64 v44; // rcx
  struct _LOCK_STATE_EX LockState; // [rsp+48h] [rbp-49h] BYREF
  unsigned __int16 v46; // [rsp+50h] [rbp-41h] BYREF
  int v47; // [rsp+58h] [rbp-39h]
  __int64 v48; // [rsp+60h] [rbp-31h] BYREF
  __int64 v49; // [rsp+68h] [rbp-29h] BYREF
  volatile signed __int32 *v50; // [rsp+70h] [rbp-21h]
  _LIST_ENTRY *v51; // [rsp+78h] [rbp-19h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+80h] [rbp-11h] BYREF

  v11 = a2;
  v12 = (volatile signed __int32 *)a7;
  v13 = 0LL;
  v16 = *a8;
  v17 = *a8;
  if ( *a8 && (v16[125] & 2) != 0 )
  {
    v35 = *((_DWORD *)v16 + 94);
    *a8 = 0LL;
    v36 = *((_QWORD *)v16 + 9);
    v37 = *((_WORD *)v16 + 200);
    v47 = v35;
    v50 = v16 + 96;
    memset((void *)SpinLock, 0, 0x278uLL);
    KeInitializeSpinLock((PKSPIN_LOCK)SpinLock);
    *((_DWORD *)SpinLock + 2) = 0;
    *((_DWORD *)SpinLock + 6) = a2;
    *((_DWORD *)SpinLock + 8) |= 2u;
    *((_WORD *)SpinLock + 20) = a1;
    *((_BYTE *)SpinLock + 618) = 1;
    v38 = *(KSPIN_LOCK **)(a3 + 16);
    v19 = a6;
    v39 = *v38;
    *((_WORD *)SpinLock + 21) = a4;
    v18 = Buf1;
    *((_QWORD *)SpinLock + 61) = v39;
    *((_QWORD *)SpinLock + 2) = Buf1;
    *((_WORD *)SpinLock + 22) = a6;
    *((_QWORD *)SpinLock + 9) = v36;
    if ( ((__int64)a7[2].Flink & 0x10) != 0 )
      _InterlockedOr(SpinLock + 8, 0x10u);
    v13 = 0LL;
    *((_DWORD *)SpinLock + 42) |= (__int64)a7[10].Blink & 0x1000814;
    if ( ((__int64)a7[15].Blink & 1) != 0 )
    {
      v48 = 0LL;
      if ( !WfpAleLookupPeerInformation((_DWORD)a7, a1, (_DWORD)Buf1, a6, (__int64)&v48) )
      {
        if ( *(_BYTE *)(v48 + 73) )
          _InterlockedOr(SpinLock + 62, 1u);
      }
    }
    v40 = v37;
    v11 = a2;
    WfpAleInitializeEpochContext(
      a1,
      a2,
      (LODWORD(a7[2].Flink) >> 4) & 1,
      v40,
      v47,
      (__int64)v50,
      (__int64)(SpinLock + 82));
    _InterlockedOr(SpinLock + 8, 0x1000u);
    v17 = SpinLock;
    *a8 = SpinLock;
  }
  else
  {
    v18 = Buf1;
    v19 = a6;
  }
  if ( v11 != 6 )
    goto LABEL_6;
  if ( !a7 )
    goto LABEL_8;
  if ( ((__int64)a7[2].Flink & 0x10) != 0 )
  {
LABEL_6:
    if ( !v17 )
    {
      memset((void *)SpinLock, 0, 0x278uLL);
      KeInitializeSpinLock((PKSPIN_LOCK)SpinLock);
      *((_DWORD *)SpinLock + 2) = 0;
      *((_DWORD *)SpinLock + 8) |= 2u;
      *((_BYTE *)SpinLock + 618) = 2;
      *((_WORD *)SpinLock + 20) = a1;
      *((_DWORD *)SpinLock + 6) = v11;
      if ( ((__int64)a7[2].Flink & 0x10) != 0 )
        _InterlockedOr(SpinLock + 8, 0x10u);
      *((_DWORD *)SpinLock + 42) |= (__int64)a7[10].Blink & 0x1000814;
      if ( ((__int64)a7[15].Blink & 1) != 0 )
      {
        v49 = 0LL;
        if ( !WfpAleLookupPeerInformation((_DWORD)a7, a1, (_DWORD)v18, v19, (__int64)&v49) )
        {
          if ( *(_BYTE *)(v49 + 73) )
            _InterlockedOr(SpinLock + 62, 1u);
        }
      }
      WfpAleInitializeEpochContext(a1, v11, (LODWORD(a7[2].Flink) >> 4) & 1, 0, 0, 0LL, (__int64)(SpinLock + 82));
      _InterlockedOr(SpinLock + 8, 0x1000u);
      v46 = v19;
      v51 = a7;
      v21 = &v51;
      *(_WORD *)&LockState.OldIrql = 0;
      LockState.Flags = 0;
      v22 = 8LL;
      do
      {
        v23 = *(unsigned __int8 *)v21;
        v21 = (_LIST_ENTRY **)((char *)v21 + 1);
        v13 = v23 + 37 * v13;
        --v22;
      }
      while ( v22 );
      v24 = 4LL;
      v25 = v18;
      if ( a1 != 2 )
        v24 = 16LL;
      do
      {
        v26 = *v25++;
        v13 = v26 + 37 * v13;
        --v24;
      }
      while ( v24 );
      v27 = &v46;
      v28 = 2LL;
      do
      {
        v29 = *(unsigned __int8 *)v27;
        v27 = (unsigned __int16 *)((char *)v27 + 1);
        v13 = v29 + 37 * v13;
        --v28;
      }
      while ( v28 );
      v30 = (v13 << gAleNumHashEntryBits) | 2;
      CurrentIrql = KeGetCurrentIrql();
      NdisAcquireRWLockRead(gAleHashtableLock, &LockState, 0);
      if ( CurrentIrql != 2 && gWfpPerProContext )
      {
        v41 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        *(_QWORD *)(v41 + 8) = MEMORY[0xFFFFF78000000008];
        *(_DWORD *)v41 = 4;
      }
      memset(&Context, 0, sizeof(Context));
      NextEntryHashTable = RtlLookupEntryHashTable(&gAleMasterHashTable, v30, &Context);
      if ( NextEntryHashTable )
      {
        while ( 1 )
        {
          p_Signature = (KSPIN_LOCK)&NextEntryHashTable[-4].Signature;
          if ( NextEntryHashTable[-2].Linkage.Flink == a7
            && *(_WORD *)(p_Signature + 40) == a1
            && *(_WORD *)(p_Signature + 56) == v19 )
          {
            v43 = 16LL;
            if ( a1 != 23 )
              v43 = 4LL;
            if ( !memcmp(Buf1, *(const void **)(p_Signature + 48), v43) )
              break;
          }
          NextEntryHashTable = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context);
          if ( !NextEntryHashTable )
            goto LABEL_21;
        }
        v33 = 0LL;
        *((_QWORD *)SpinLock + 28) = p_Signature;
        if ( *(_QWORD *)(p_Signature + 64) )
          _InterlockedIncrement((volatile signed __int32 *)(p_Signature + 24));
        else
          v33 = WfpReportSysErrorAsNtStatus(v44, "WfpAleAcquirePeerInformation", -1073741275LL);
      }
      else
      {
LABEL_21:
        v33 = -1073741275LL;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
        {
          WPP_SF_sD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            10,
            (unsigned int)&WPP_60ff3558fd77341dbc1b4c23ea075221_Traceguids,
            (unsigned int)"WfpAlepLookupPeerInformation",
            37);
        }
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
        {
          WPP_SF_sD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            15,
            (unsigned int)&WPP_60ff3558fd77341dbc1b4c23ea075221_Traceguids,
            (unsigned int)"WfpAlepLookupPeerInformation",
            37);
        }
      }
      if ( gWfpPerProContext )
      {
        v34 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v34 == 4 )
          *v34 = 0;
      }
      NdisReleaseRWLock(gAleHashtableLock, &LockState);
      if ( !v33 )
        _InterlockedOr(SpinLock + 8, 0x10000u);
      v17 = SpinLock;
      *a8 = SpinLock;
    }
    if ( v11 != 6 )
      goto LABEL_7;
  }
  if ( a7 && ((__int64)a7[2].Flink & 0x10) != 0 )
LABEL_7:
    v12 = v17;
LABEL_8:
  result = a10;
  *a10 = v12;
  return result;
}
