/*
 * XREFs of AleProcessPreclassifyReauth @ 0x1C012ECD4
 * Callers:
 *     WfpAleReauthorizeConnection @ 0x1C001A5C8 (WfpAleReauthorizeConnection.c)
 * Callees:
 *     WfpReportError @ 0x1C0010E44 (WfpReportError.c)
 *     RtlAcquireReadLock @ 0x1C0025074 (RtlAcquireReadLock.c)
 *     AleSetFlowPreclassified @ 0x1C012FB74 (AleSetFlowPreclassified.c)
 *     WPP_SF_dqii @ 0x1C0130D60 (WPP_SF_dqii.c)
 *     WfpAlePreClassifyForLayer @ 0x1C013E1D8 (WfpAlePreClassifyForLayer.c)
 */

__int64 __fastcall AleProcessPreclassifyReauth(
        volatile signed __int32 *SpinLock,
        unsigned __int16 a2,
        __int64 a3,
        unsigned int *a4,
        char a5,
        char a6,
        _DWORD *a7)
{
  unsigned int **v7; // rax
  __int64 v8; // r12
  unsigned int *v10; // rcx
  unsigned int v11; // esi
  _DWORD *v12; // r14
  __int64 v13; // r13
  volatile signed __int32 v14; // edi
  KSPIN_LOCK v15; // rbx
  unsigned int v16; // eax
  __int64 v17; // rax
  __int64 v18; // r8
  __int64 v19; // r9
  PKSPIN_LOCK v20; // rcx
  __int64 v21; // r8
  KIRQL NewIrql[4]; // [rsp+48h] [rbp-31h] BYREF
  volatile signed __int32 v24; // [rsp+4Ch] [rbp-2Dh] BYREF
  int v25; // [rsp+50h] [rbp-29h]
  KSPIN_LOCK v26; // [rsp+58h] [rbp-21h] BYREF
  __int128 v27; // [rsp+60h] [rbp-19h] BYREF
  __int128 v28; // [rsp+70h] [rbp-9h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp+7h] BYREF

  v7 = *(unsigned int ***)(a3 + 16);
  v8 = 0LL;
  v28 = 0LL;
  v10 = *v7;
  v27 = 0LL;
  if ( a2 == 2 )
  {
    DWORD2(v28) = _byteswap_ulong(*v10);
    v11 = 82;
    DWORD2(v27) = _byteswap_ulong(*a4);
    v25 = 85;
    LODWORD(v28) = 3;
    LODWORD(v27) = 3;
  }
  else
  {
    v25 = 89;
    LODWORD(v28) = 11;
    *((_QWORD *)&v28 + 1) = v10;
    LODWORD(v27) = 11;
    v11 = 86;
    *((_QWORD *)&v27 + 1) = a4;
  }
  v12 = a7;
  while ( 1 )
  {
    v24 = 0;
    v26 = 0LL;
    NewIrql[0] = 0;
    memset(&LockHandle, 0, sizeof(LockHandle));
    KfdGetLayerPreclassifyEpoch((unsigned __int16)v11, &v24);
    RtlAcquireReadLock(SpinLock, NewIrql);
    v13 = (int)(v11 - 82) % 4;
    v14 = SpinLock[v13 + 96];
    v15 = *(_QWORD *)&SpinLock[2 * v13 + 112];
    _InterlockedDecrement(SpinLock + 2);
    KeLowerIrql(NewIrql[0]);
    if ( v14 == v24 )
      goto LABEL_37;
    if ( v11 != 82 )
    {
      switch ( v11 )
      {
        case 'S':
          goto LABEL_15;
        case 'T':
          goto LABEL_14;
        case 'U':
          goto LABEL_13;
      }
      if ( v11 != 86 )
      {
        if ( v11 != 87 )
        {
          if ( v11 != 88 )
          {
LABEL_13:
            v16 = -9;
            goto LABEL_17;
          }
LABEL_14:
          v16 = -3;
          goto LABEL_17;
        }
LABEL_15:
        v16 = -5;
        goto LABEL_17;
      }
    }
    v16 = -2;
LABEL_17:
    _InterlockedAnd(SpinLock + 111, v16);
    v17 = WfpAlePreClassifyForLayer(
            a2,
            (unsigned int)&v28,
            (unsigned int)&a5,
            (unsigned int)&v27,
            (__int64)&a6,
            v11,
            (__int64)&v26,
            0LL);
    v8 = v17;
    if ( v17 )
      break;
    AleSetFlowPreclassified(SpinLock, v11, v18, v19);
    KeAcquireInStackQueuedSpinLock(v20, &LockHandle);
    while ( *((_DWORD *)SpinLock + 2) )
      ;
    *(_QWORD *)&SpinLock[2 * v13 + 112] = v26;
    SpinLock[v13 + 96] = v24;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v15 == v26 )
      goto LABEL_37;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      WPP_SF_dqii(*((_QWORD *)WPP_GLOBAL_Control + 3), &WPP_GLOBAL_Control, v21, v11, SpinLock, v15, v26);
    }
    switch ( v11 )
    {
      case 'R':
LABEL_36:
        *v12 |= 0x400u;
        break;
      case 'S':
LABEL_35:
        *v12 |= 0x800u;
        break;
      case 'T':
LABEL_34:
        *v12 |= 0x1000u;
        break;
      case 'U':
        goto LABEL_33;
      case 'V':
        goto LABEL_36;
      case 'W':
        goto LABEL_35;
      case 'X':
        goto LABEL_34;
      case 'Y':
LABEL_33:
        *v12 |= 0x2000u;
        break;
    }
LABEL_37:
    if ( (int)++v11 > v25 )
      return v8;
  }
  WfpReportError(v17, (int)"AleProcessPreclassifyReauth");
  return v8;
}
