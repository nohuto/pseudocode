/*
 * XREFs of QimInspectBindEndpoint @ 0x1C0066B9C
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0065310 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C00658E0 (UdpBindEndpointRequestInspectComplete.c)
 *     InetInspectBindEndpoint @ 0x1C00F0714 (InetInspectBindEndpoint.c)
 * Callees:
 *     memset @ 0x1C009C840 (memset.c)
 *     EQoSDereferenceQoSProfile @ 0x1C0142084 (EQoSDereferenceQoSProfile.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1C01420A8 (QimAttachEQoSProfileToQimContext.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C0142124 (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     QimClearEQoSProfileFromQimContext @ 0x1C01421AC (QimClearEQoSProfileFromQimContext.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0149AC4 (EQoSDereferenceQoSFlow.c)
 *     EQoSPolicyUDPPartialMatch @ 0x1C014B5C4 (EQoSPolicyUDPPartialMatch.c)
 */

__int64 __fastcall QimInspectBindEndpoint(__int64 a1, __int16 a2, __int16 a3)
{
  int v6; // ecx
  __int64 result; // rax
  unsigned int v8; // r14d
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rdi
  __int64 v12; // [rsp+20h] [rbp-69h] BYREF
  __int128 v13; // [rsp+28h] [rbp-61h] BYREF
  __int128 v14; // [rsp+38h] [rbp-51h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-41h] BYREF
  _QWORD v16[16]; // [rsp+60h] [rbp-29h] BYREF
  __int64 v17; // [rsp+F0h] [rbp+67h] BYREF
  __int64 v18; // [rsp+108h] [rbp+7Fh] BYREF

  v12 = 0LL;
  v18 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v16, 0, 0x48uLL);
  v6 = *(_DWORD *)(a1 + 656);
  v17 = 0LL;
  result = v6 & 2;
  v13 = 0LL;
  v14 = 0LL;
  if ( (_BYTE)result )
  {
    v8 = 8;
    if ( (v6 & 0x80u) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(a1 + 656), 0xFFFFFF7F);
      if ( (*(_DWORD *)(a1 + 656) & 8) != 0 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 640), &LockHandle);
        while ( *(_DWORD *)(a1 + 648) )
          ;
        v9 = *(_QWORD *)(a1 + 664);
        v10 = *(_QWORD *)(v9 + 8);
        v11 = *(_QWORD *)(v9 + 16);
        QimClearEQoSProfileFromQimContext(a1 + 640);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        EQoSDereferenceQoSProfile(v10);
        EQoSDereferenceQoSFlow(v11);
        _InterlockedAnd((volatile signed __int32 *)(a1 + 656), 0xFFFFFFF7);
      }
      _InterlockedAnd((volatile signed __int32 *)(a1 + 656), 0xFFFFFFDF);
      _InterlockedAnd((volatile signed __int32 *)(a1 + 656), 0xFFFFFFEF);
      _InterlockedAnd((volatile signed __int32 *)(a1 + 656), 0xFFFFFFBF);
      *(_DWORD *)(a1 + 660) = 0;
    }
    if ( !a2 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 656), 0x40u);
    result = (unsigned int)EQoSPolicyEpoch;
    if ( *(_DWORD *)(a1 + 660) == EQoSPolicyEpoch )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 656), 0x10u);
LABEL_7:
      _InterlockedOr((volatile signed __int32 *)(a1 + 656), 0x80u);
      return result;
    }
    QimCaptureSecurityInfoFromAleEndpoint(a1, &v12, &v18, &v17);
    v16[8] = v17;
    LOWORD(v16[0]) = 71;
    if ( a2 )
    {
      WORD2(v16[2]) = a2;
      LOWORD(v16[0]) = 199;
    }
    v16[6] = v18;
    v16[7] = v12;
    HIWORD(v16[2]) = a3;
    HIDWORD(v16[3]) = 17;
    EQoSPolicyUDPPartialMatch(v16, 0LL, &v13);
    if ( (v13 & 3) != 0 )
    {
      if ( (v13 & 2) != 0 )
      {
        v8 = 32;
LABEL_24:
        _InterlockedOr((volatile signed __int32 *)(a1 + 656), v8);
        result = DWORD2(v14);
        *(_DWORD *)(a1 + 660) = DWORD2(v14);
        goto LABEL_7;
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 640), &LockHandle);
      while ( *(_DWORD *)(a1 + 648) )
        ;
      if ( (unsigned __int8)QimAttachEQoSProfileToQimContext(a1 + 640, *((_QWORD *)&v13 + 1), v14) )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        goto LABEL_24;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      EQoSDereferenceQoSProfile(*((_QWORD *)&v13 + 1));
      EQoSDereferenceQoSFlow(v14);
    }
    v8 = 16;
    goto LABEL_24;
  }
  return result;
}
