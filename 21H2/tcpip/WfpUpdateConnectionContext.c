/*
 * XREFs of WfpUpdateConnectionContext @ 0x1C0052D7C
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C004FEF0 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     WfpAleInitializeEpochContext @ 0x1C006C000 (WfpAleInitializeEpochContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 *     Feature_24352058__private_IsEnabledDeviceUsage @ 0x1C00A90F0 (Feature_24352058__private_IsEnabledDeviceUsage.c)
 *     memcmp @ 0x1C00AA510 (memcmp.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     WfpAleLookupPeerInformation @ 0x1C013E954 (WfpAleLookupPeerInformation.c)
 *     WPP_SF_sd @ 0x1C014C44C (WPP_SF_sd.c)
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
  volatile signed __int32 *v11; // r14
  int v12; // r13d
  volatile signed __int32 *v15; // r11
  volatile signed __int32 *v16; // r10
  int v17; // eax
  KSPIN_LOCK v18; // rbx
  unsigned __int16 v19; // r13
  KSPIN_LOCK *v20; // rax
  unsigned __int16 v21; // r15
  KSPIN_LOCK v22; // rcx
  unsigned __int8 *v23; // rdi
  int v24; // r9d
  __int64 v25; // rbx
  _LIST_ENTRY **v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rax
  __int64 v29; // rcx
  unsigned __int8 *v30; // rdx
  __int64 v31; // rax
  unsigned __int16 *v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rax
  ULONG_PTR v35; // rbx
  unsigned __int8 CurrentIrql; // di
  __int64 v37; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  KSPIN_LOCK p_Signature; // rbx
  size_t v40; // r8
  __int64 v41; // rdi
  _DWORD *v42; // rcx
  volatile signed __int32 **result; // rax
  __int64 v44; // rcx
  struct _LOCK_STATE_EX LockState; // [rsp+48h] [rbp-49h] BYREF
  unsigned __int16 v46; // [rsp+50h] [rbp-41h] BYREF
  int v47; // [rsp+58h] [rbp-39h]
  __int64 v48; // [rsp+60h] [rbp-31h] BYREF
  __int64 v49; // [rsp+68h] [rbp-29h] BYREF
  volatile signed __int32 *v50; // [rsp+70h] [rbp-21h]
  _LIST_ENTRY *v51; // [rsp+78h] [rbp-19h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+80h] [rbp-11h] BYREF

  v11 = (volatile signed __int32 *)a7;
  v12 = a2;
  v15 = *a8;
  v16 = *a8;
  if ( *a8 && (v15[125] & 2) != 0 )
  {
    v17 = *((_DWORD *)v15 + 94);
    *a8 = 0LL;
    v18 = *((_QWORD *)v15 + 9);
    v19 = *((_WORD *)v15 + 200);
    v47 = v17;
    v50 = v15 + 96;
    memset((void *)SpinLock, 0, 0x280uLL);
    KeInitializeSpinLock((PKSPIN_LOCK)SpinLock);
    *((_DWORD *)SpinLock + 2) = 0;
    *((_DWORD *)SpinLock + 6) = a2;
    *((_DWORD *)SpinLock + 8) |= 2u;
    *((_WORD *)SpinLock + 20) = a1;
    *((_BYTE *)SpinLock + 626) = 1;
    v20 = *(KSPIN_LOCK **)(a3 + 16);
    v21 = a6;
    v22 = *v20;
    *((_WORD *)SpinLock + 21) = a4;
    v23 = Buf1;
    *((_QWORD *)SpinLock + 61) = v22;
    *((_QWORD *)SpinLock + 2) = Buf1;
    *((_WORD *)SpinLock + 22) = a6;
    *((_QWORD *)SpinLock + 9) = v18;
    if ( ((__int64)a7[2].Flink & 0x10) != 0 )
      _InterlockedOr(SpinLock + 8, 0x10u);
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
    v24 = v19;
    v12 = a2;
    WfpAleInitializeEpochContext(
      a1,
      a2,
      (LODWORD(a7[2].Flink) >> 4) & 1,
      v24,
      v47,
      (__int64)v50,
      (__int64)(SpinLock + 82));
    _InterlockedOr(SpinLock + 8, 0x1000u);
    v16 = SpinLock;
    *a8 = SpinLock;
  }
  else
  {
    v23 = Buf1;
    v21 = a6;
  }
  if ( v12 != 6 )
    goto LABEL_14;
  if ( !a7 )
    goto LABEL_61;
  if ( ((__int64)a7[2].Flink & 0x10) != 0 )
  {
LABEL_14:
    if ( !v16 )
    {
      memset((void *)SpinLock, 0, 0x280uLL);
      KeInitializeSpinLock((PKSPIN_LOCK)SpinLock);
      *((_DWORD *)SpinLock + 2) = 0;
      *((_DWORD *)SpinLock + 8) |= 2u;
      *((_WORD *)SpinLock + 20) = a1;
      *((_DWORD *)SpinLock + 6) = v12;
      *((_BYTE *)SpinLock + 626) = 2;
      if ( ((__int64)a7[2].Flink & 0x10) != 0 )
        _InterlockedOr(SpinLock + 8, 0x10u);
      *((_DWORD *)SpinLock + 42) |= (__int64)a7[10].Blink & 0x1000814;
      if ( ((__int64)a7[15].Blink & 1) != 0 )
      {
        v49 = 0LL;
        if ( !WfpAleLookupPeerInformation((_DWORD)a7, a1, (_DWORD)v23, v21, (__int64)&v49) )
        {
          if ( *(_BYTE *)(v49 + 73) )
            _InterlockedOr(SpinLock + 62, 1u);
        }
      }
      WfpAleInitializeEpochContext(a1, v12, (LODWORD(a7[2].Flink) >> 4) & 1, 0, 0, 0LL, (__int64)(SpinLock + 82));
      _InterlockedOr(SpinLock + 8, 0x1000u);
      v46 = v21;
      *(_WORD *)&LockState.OldIrql = 0;
      v25 = 0LL;
      LockState.Flags = 0;
      v51 = a7;
      if ( (unsigned int)Feature_24352058__private_IsEnabledDeviceUsage() )
        *((_QWORD *)SpinLock + 28) = 0LL;
      v26 = &v51;
      v27 = 8LL;
      do
      {
        v28 = *(unsigned __int8 *)v26;
        v26 = (_LIST_ENTRY **)((char *)v26 + 1);
        v25 = v28 + 37 * v25;
        --v27;
      }
      while ( v27 );
      v29 = 4LL;
      v30 = v23;
      if ( a1 != 2 )
        v29 = 16LL;
      do
      {
        v31 = *v30++;
        v25 = v31 + 37 * v25;
        --v29;
      }
      while ( v29 );
      v32 = &v46;
      v33 = 2LL;
      do
      {
        v34 = *(unsigned __int8 *)v32;
        v32 = (unsigned __int16 *)((char *)v32 + 1);
        v25 = v34 + 37 * v25;
        --v33;
      }
      while ( v33 );
      v35 = (v25 << gAleNumHashEntryBits) | 2;
      CurrentIrql = KeGetCurrentIrql();
      NdisAcquireRWLockRead(gAleHashtableLock, &LockState, 0);
      if ( CurrentIrql != 2 && gWfpPerProContext )
      {
        v37 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        *(_QWORD *)(v37 + 8) = MEMORY[0xFFFFF78000000008];
        *(_DWORD *)v37 = 4;
      }
      memset(&Context, 0, sizeof(Context));
      if ( (unsigned int)Feature_24352058__private_IsEnabledDeviceUsage() )
        *((_QWORD *)SpinLock + 28) = 0LL;
      NextEntryHashTable = RtlLookupEntryHashTable(&gAleMasterHashTable, v35, &Context);
      if ( NextEntryHashTable )
      {
        while ( 1 )
        {
          p_Signature = (KSPIN_LOCK)&NextEntryHashTable[-4].Signature;
          if ( NextEntryHashTable[-2].Linkage.Flink == a7
            && *(_WORD *)(p_Signature + 40) == a1
            && *(_WORD *)(p_Signature + 56) == v21 )
          {
            v40 = 16LL;
            if ( a1 != 23 )
              v40 = 4LL;
            if ( !memcmp(Buf1, *(const void **)(p_Signature + 48), v40) )
              break;
          }
          NextEntryHashTable = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context);
          if ( !NextEntryHashTable )
            goto LABEL_43;
        }
        v41 = 0LL;
        *((_QWORD *)SpinLock + 28) = p_Signature;
        if ( *(_QWORD *)(p_Signature + 64) )
        {
          _InterlockedIncrement((volatile signed __int32 *)(p_Signature + 24));
        }
        else
        {
          if ( (unsigned int)Feature_24352058__private_IsEnabledDeviceUsage() )
            *((_QWORD *)SpinLock + 28) = 0LL;
          v41 = WfpReportSysErrorAsNtStatus(v44, "WfpAleAcquirePeerInformation", -1073741275LL);
        }
      }
      else
      {
LABEL_43:
        v41 = -1073741275LL;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
        {
          WPP_SF_sd(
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
          WPP_SF_sd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            15,
            (unsigned int)&WPP_60ff3558fd77341dbc1b4c23ea075221_Traceguids,
            (unsigned int)"WfpAlepLookupPeerInformation",
            37);
        }
      }
      if ( gWfpPerProContext )
      {
        v42 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v42 == 4 )
          *v42 = 0;
      }
      NdisReleaseRWLock(gAleHashtableLock, &LockState);
      if ( !v41 )
        _InterlockedOr(SpinLock + 8, 0x10000u);
      v16 = SpinLock;
      *a8 = SpinLock;
    }
    if ( v12 != 6 )
      goto LABEL_60;
  }
  if ( a7 && ((__int64)a7[2].Flink & 0x10) != 0 )
LABEL_60:
    v11 = v16;
LABEL_61:
  result = a10;
  *a10 = v11;
  return result;
}
