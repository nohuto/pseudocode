/*
 * XREFs of WfpAleFindPeerInformationForPeerName @ 0x1C006345C
 * Callers:
 *     WfpAlepAuthorizeSend @ 0x1C002E058 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0061808 (WfpAlepAuthorizeConnect.c)
 * Callees:
 *     WfpFindPeerNameFromCache @ 0x1C0086234 (WfpFindPeerNameFromCache.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpDetermineShortnameExpansion @ 0x1C0089468 (WfpDetermineShortnameExpansion.c)
 *     WfpAleDerefPeerInformationFromEndpoint @ 0x1C00897F0 (WfpAleDerefPeerInformationFromEndpoint.c)
 *     Feature_24352058__private_IsEnabledDeviceUsage @ 0x1C00A90F0 (Feature_24352058__private_IsEnabledDeviceUsage.c)
 *     memcmp @ 0x1C00AA510 (memcmp.c)
 *     WfpAleCreatePeerInformation @ 0x1C0133E78 (WfpAleCreatePeerInformation.c)
 *     WfpIsShortnameExpansionValid @ 0x1C01351B0 (WfpIsShortnameExpansionValid.c)
 *     WPP_SF_sd @ 0x1C014C44C (WPP_SF_sd.c)
 */

__int64 __fastcall WfpAleFindPeerInformationForPeerName(
        __int64 a1,
        unsigned __int16 a2,
        void *a3,
        __int16 a4,
        ULONG_PTR **a5)
{
  ULONG_PTR **v5; // rsi
  unsigned __int16 v7; // di
  ULONG_PTR *v9; // r14
  __int16 v10; // r12
  __int64 v11; // rax
  __int64 v12; // rbx
  unsigned __int8 *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rax
  unsigned __int8 *v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  unsigned __int8 *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rax
  ULONG_PTR v22; // rbx
  unsigned __int8 CurrentIrql; // di
  __int64 v24; // rdx
  __int64 v25; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  unsigned __int16 v27; // bx
  ULONG_PTR *p_Signature; // rdi
  size_t v29; // r8
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 PeerNameFromCache; // rbx
  _DWORD *v33; // rcx
  __int64 v34; // rax
  int v35; // ecx
  __int64 v36; // rcx
  int v38; // [rsp+30h] [rbp-50h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+34h] [rbp-4Ch] BYREF
  int v40; // [rsp+38h] [rbp-48h]
  ULONG_PTR *v41; // [rsp+40h] [rbp-40h] BYREF
  int v42; // [rsp+48h] [rbp-38h] BYREF
  int v43; // [rsp+4Ch] [rbp-34h] BYREF
  __int64 v44; // [rsp+50h] [rbp-30h] BYREF
  __int64 v45; // [rsp+58h] [rbp-28h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+60h] [rbp-20h] BYREF
  __int16 v47; // [rsp+C0h] [rbp+40h] BYREF
  unsigned __int16 v48; // [rsp+C8h] [rbp+48h]
  void *Buf1; // [rsp+D0h] [rbp+50h]

  Buf1 = a3;
  v48 = a2;
  v5 = a5;
  v7 = a2;
  v44 = 0LL;
  v38 = 0;
  v43 = 0;
  v9 = 0LL;
  v41 = 0LL;
  v10 = 2;
  v42 = 0;
  if ( a2 != 48 )
    v10 = 23;
  v40 = 0;
  if ( *(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
  {
    v47 = a4;
    *(_WORD *)&LockState.OldIrql = 0;
    v12 = 0LL;
    LockState.Flags = 0;
    v45 = a1;
    if ( (unsigned int)Feature_24352058__private_IsEnabledDeviceUsage(0LL, 16LL) )
      *v5 = 0LL;
    v13 = (unsigned __int8 *)&v45;
    v14 = 8LL;
    do
    {
      v15 = *v13++;
      v12 = v15 + 37 * v12;
      --v14;
    }
    while ( v14 );
    v16 = (unsigned __int8 *)Buf1;
    v17 = 4LL;
    if ( v7 != 48 )
      v17 = 16LL;
    do
    {
      v18 = *v16++;
      v12 = v18 + 37 * v12;
      --v17;
    }
    while ( v17 );
    v19 = (unsigned __int8 *)&v47;
    v20 = 2LL;
    do
    {
      v21 = *v19++;
      v12 = v21 + 37 * v12;
      --v20;
    }
    while ( v20 );
    v22 = (v12 << gAleNumHashEntryBits) | 2;
    CurrentIrql = KeGetCurrentIrql();
    NdisAcquireRWLockRead(gAleHashtableLock, &LockState, 0);
    if ( CurrentIrql != 2 && gWfpPerProContext )
    {
      v25 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      v9 = v41;
      *(_QWORD *)(v25 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v25 = 4;
    }
    memset(&Context, 0, sizeof(Context));
    if ( (unsigned int)Feature_24352058__private_IsEnabledDeviceUsage(v25, v24) )
      *v5 = 0LL;
    NextEntryHashTable = RtlLookupEntryHashTable(&gAleMasterHashTable, v22, &Context);
    if ( NextEntryHashTable )
    {
      v27 = v48;
      while ( 1 )
      {
        p_Signature = &NextEntryHashTable[-4].Signature;
        if ( NextEntryHashTable[-2].Linkage.Flink == (_LIST_ENTRY *)a1
          && *((_WORD *)p_Signature + 20) == v10
          && *((_WORD *)p_Signature + 28) == a4 )
        {
          v29 = 16LL;
          if ( v27 == 48 )
            v29 = 4LL;
          if ( !memcmp(Buf1, (const void *)p_Signature[6], v29) )
            break;
        }
        NextEntryHashTable = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context);
        if ( !NextEntryHashTable )
          goto LABEL_31;
      }
      *v5 = p_Signature;
      PeerNameFromCache = 0LL;
      if ( p_Signature[8] )
      {
        _InterlockedIncrement((volatile signed __int32 *)p_Signature + 6);
        v9 = v41;
      }
      else
      {
        if ( (unsigned int)Feature_24352058__private_IsEnabledDeviceUsage(v31, v30) )
          *v5 = 0LL;
        PeerNameFromCache = WfpReportSysErrorAsNtStatus(v36, "WfpAleAcquirePeerInformation", -1073741275LL);
      }
    }
    else
    {
LABEL_31:
      PeerNameFromCache = -1073741275LL;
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
      v33 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( *v33 == 4 )
        *v33 = 0;
    }
    NdisReleaseRWLock(gAleHashtableLock, &LockState);
    if ( PeerNameFromCache )
      goto LABEL_71;
    v7 = v48;
  }
  else
  {
    v11 = *(_QWORD *)(a1 + 224);
    if ( v11 && *(_QWORD *)(v11 + 64) )
    {
      *a5 = (ULONG_PTR *)v11;
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 24));
      v9 = v41;
    }
  }
  if ( *v5 )
  {
    PeerNameFromCache = WfpDetermineShortnameExpansion(*v5, &v38, &v43);
    if ( PeerNameFromCache )
      goto LABEL_71;
    if ( *v5 && !v38 )
      goto LABEL_61;
  }
  PeerNameFromCache = WfpFindPeerNameFromCache(a1, v7, Buf1, &v44);
  if ( !PeerNameFromCache )
  {
    if ( !v44 )
      goto LABEL_54;
    v34 = WfpAleCreatePeerInformation(v44, &v41);
    v9 = v41;
    PeerNameFromCache = v34;
    if ( !v34 )
    {
      if ( !v38 )
        goto LABEL_61;
      PeerNameFromCache = WfpIsShortnameExpansionValid(*v5, v41, &v42);
      if ( !PeerNameFromCache )
      {
LABEL_54:
        if ( v38 && v42 )
        {
          WfpAleDerefPeerInformationFromEndpoint(a1);
          *v5 = v9;
          v35 = 1;
          v9 = 0LL;
LABEL_62:
          if ( *v5 )
            *((_BYTE *)*v5 + 2) = 1;
          else
            *v5 = v9;
          if ( !v43 && *v5 && (!v38 || v35) )
            *((_BYTE *)*v5 + 1) = 1;
          return PeerNameFromCache;
        }
LABEL_61:
        v35 = v40;
        goto LABEL_62;
      }
    }
  }
LABEL_71:
  if ( *v5 )
  {
    WfpAleDerefPeerInformationFromEndpoint(a1);
    *v5 = 0LL;
  }
  if ( v9 )
    WfpAleDerefPeerInformationFromEndpoint(a1);
  if ( PeerNameFromCache
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      15,
      (unsigned int)&WPP_60ff3558fd77341dbc1b4c23ea075221_Traceguids,
      (unsigned int)"WfpAleFindPeerInformationForPeerName",
      PeerNameFromCache);
  }
  return PeerNameFromCache;
}
