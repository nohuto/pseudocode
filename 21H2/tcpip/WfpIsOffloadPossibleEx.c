/*
 * XREFs of WfpIsOffloadPossibleEx @ 0x1C005F250
 * Callers:
 *     OlmQuerySegmentationOffloadSupport @ 0x1C005EF00 (OlmQuerySegmentationOffloadSupport.c)
 *     InetInspectOffload @ 0x1C00F0B80 (InetInspectOffload.c)
 * Callees:
 *     IpNlpDereferenceNextHop @ 0x1C0030770 (IpNlpDereferenceNextHop.c)
 *     IppDereferenceInterface @ 0x1C003AE8C (IppDereferenceInterface.c)
 *     WfpAleReauthorizeConnection @ 0x1C006EB18 (WfpAleReauthorizeConnection.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 *     IppInspectAcquireNexthopInterface @ 0x1C0091A14 (IppInspectAcquireNexthopInterface.c)
 *     IsALEReclassifyNeeded @ 0x1C012133C (IsALEReclassifyNeeded.c)
 *     WfpGetEpochContext @ 0x1C0125168 (WfpGetEpochContext.c)
 *     CanAbortOffloadProcessing @ 0x1C0128A18 (CanAbortOffloadProcessing.c)
 *     WfpIsLayerOffloadPossible @ 0x1C0128BE0 (WfpIsLayerOffloadPossible.c)
 *     IsAlePreclassifyRequired @ 0x1C01325C4 (IsAlePreclassifyRequired.c)
 *     IPsecSaOnConnectionOffloaded @ 0x1C017DCB0 (IPsecSaOnConnectionOffloaded.c)
 *     IPSecLsoOffloadDisabled @ 0x1C0183E34 (IPSecLsoOffloadDisabled.c)
 */

__int64 __fastcall WfpIsOffloadPossibleEx(
        PKSPIN_LOCK a1,
        unsigned __int16 a2,
        __int64 a3,
        unsigned __int16 a4,
        __int16 a5,
        __int64 *a6,
        __int64 a7,
        char a8,
        _BYTE *a9)
{
  __int64 v9; // r13
  __int64 IsLayerOffloadPossible; // rdi
  __int64 v12; // r14
  void *v13; // r15
  unsigned int *v14; // rsi
  _BYTE *v15; // rbx
  char IsLsoOffloadPossibleV4; // al
  __int64 v18; // rax
  __int64 v19; // rax
  char v20; // dl
  __int64 v21; // rcx
  char v22; // al
  char v23; // cl
  char v24; // cl
  BOOL v25; // ecx
  __int64 v26; // rdx
  int v27; // eax
  int v28; // eax
  unsigned __int16 v29; // ax
  int v30; // edx
  int v31; // eax
  unsigned __int16 v32; // ax
  char v33; // dl
  int v34; // edx
  char v35; // dl
  int v36; // edx
  int v37; // [rsp+48h] [rbp-81h]
  int v38; // [rsp+B0h] [rbp-19h] BYREF
  unsigned int *v39; // [rsp+B8h] [rbp-11h] BYREF
  _QWORD v40[8]; // [rsp+C0h] [rbp-9h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+110h] [rbp+47h]
  int v42; // [rsp+120h] [rbp+57h] BYREF
  unsigned __int16 v43; // [rsp+128h] [rbp+5Fh]

  v43 = a4;
  SpinLock = a1;
  v9 = a7;
  v40[0] = 0LL;
  v42 = 0;
  IsLayerOffloadPossible = 0LL;
  v39 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  if ( !a7 )
  {
    v18 = IppInspectAcquireNexthopInterface(a6, &v39);
    v14 = v39;
    v13 = (void *)v18;
    a1 = SpinLock;
    v9 = (__int64)v39;
  }
  v15 = a9;
  a9[3] = 0;
  v15[3] |= 9u;
  if ( *v15 )
  {
    if ( a2 == 2 )
    {
      IsLsoOffloadPossibleV4 = KfdIsLsoOffloadPossibleV4();
    }
    else
    {
      if ( a2 != 23 )
        goto LABEL_18;
      IsLsoOffloadPossibleV4 = KfdIsLsoOffloadPossibleV6();
    }
    if ( IsLsoOffloadPossibleV4 )
    {
      v15[3] |= 1u;
      goto LABEL_8;
    }
    a1 = SpinLock;
LABEL_18:
    if ( *v15 )
      goto LABEL_21;
  }
  if ( (*((_DWORD *)a1 + 9) & 0x200) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)a1 + 9, 0xFFFFFDFF);
    v19 = WfpReportSysErrorAsNtStatus(a1, "WfpIsOffloadPossible", 3221225473LL);
    v12 = v40[0];
    v14 = v39;
LABEL_79:
    IsLayerOffloadPossible = v19;
    goto LABEL_8;
  }
LABEL_21:
  WfpGetEpochContext((_DWORD)a1, a2, 6, 0, (__int64)v40);
  v12 = v40[0];
  if ( v40[0] )
  {
    KfdGetOffloadEpoch(&v42);
    if ( *v15 )
    {
      if ( *(_DWORD *)(v12 + 76) == v42 )
      {
        v20 = *(_BYTE *)(v12 + 84);
        v15[3] = v20;
        if ( SpinLock && (SpinLock[21] & 0x800) != 0 && (*(_BYTE *)(v12 + 84) & 8) != 0 )
        {
          v15[3] = v20 | 1;
        }
        else if ( (*(_BYTE *)(v12 + 84) & 2) != 0 )
        {
          if ( !v15[2] || (unsigned __int8)IPSecLsoOffloadDisabled() )
          {
            v15[3] = v20 & 0xFA;
          }
          else
          {
            v22 = IPsecSaOnConnectionOffloaded(
                    a2,
                    (_DWORD)a6,
                    (unsigned int)&a8,
                    v43,
                    a5,
                    v21,
                    *(_QWORD *)(v12 + 88),
                    *(_QWORD *)(v12 + 96));
            v23 = v15[3];
            if ( v22 )
              v15[3] = v23 | 5;
            else
              v15[3] = v23 & 0xFA;
          }
        }
        goto LABEL_8;
      }
      goto LABEL_52;
    }
    if ( *(_DWORD *)(v12 + 80) == v42 )
    {
      v24 = *(_BYTE *)(v12 + 85);
      v15[3] = v24;
      if ( SpinLock && (SpinLock[21] & 0x800) != 0 && (*(_BYTE *)(v12 + 85) & 8) != 0 )
        v15[3] = v24 | 1;
      goto LABEL_8;
    }
  }
  if ( *v15 || v15[1] || (SpinLock[4] & 0x20) == 0 )
  {
LABEL_52:
    v26 = (__int64)SpinLock;
    goto LABEL_53;
  }
  v38 = 0;
  LODWORD(a7) = 0;
  LODWORD(a9) = 0x10000;
  if ( (unsigned int)IsAlePreclassifyRequired(SpinLock) )
  {
    LODWORD(a7) = 1;
    LODWORD(a9) = 98304;
  }
  v25 = (unsigned __int8)IsALEReclassifyNeeded(v12, &v38) != 0;
  if ( (_DWORD)a7 || v25 )
  {
    if ( !v13 )
      v13 = (void *)IppInspectAcquireNexthopInterface(a6, 0LL);
    v27 = WfpAleReauthorizeConnection(
            SpinLock,
            *a6,
            v43,
            6,
            a6[2],
            a5,
            v37,
            0LL,
            0,
            0,
            (__int64)v13,
            0,
            (int)a9,
            0,
            v9,
            0LL,
            0LL,
            0LL,
            0LL);
    v26 = (__int64)SpinLock;
    *((_DWORD *)SpinLock + 94) = v38;
    if ( v27 < 0 )
    {
      v15[3] &= 0xF0u;
      goto LABEL_8;
    }
  }
  else
  {
    v26 = (__int64)SpinLock;
  }
LABEL_53:
  v28 = 14;
  if ( a2 == 2 )
    LOWORD(v28) = 12;
  LODWORD(a7) = v28;
  v29 = 18;
  if ( a2 == 2 )
    v29 = 16;
  IsLayerOffloadPossible = WfpIsLayerOffloadPossible(
                             a2,
                             v29,
                             16,
                             6,
                             v43,
                             a5,
                             (__int64)a6,
                             v9,
                             (__int64)&a8,
                             v26,
                             0,
                             (__int64)v15);
  if ( !IsLayerOffloadPossible
    && !(unsigned int)CanAbortOffloadProcessing(v15, 1LL)
    && (*v15
     || (IsLayerOffloadPossible = WfpIsLayerOffloadPossible(
                                    a2,
                                    (unsigned __int16)a7,
                                    15,
                                    6,
                                    v43,
                                    a5,
                                    (__int64)a6,
                                    v9,
                                    (__int64)&a8,
                                    (__int64)SpinLock,
                                    v30,
                                    (__int64)v15)) == 0
     && !(unsigned int)CanAbortOffloadProcessing(v15, 1LL)) )
  {
    v31 = 2;
    if ( a2 == 2 )
      LOWORD(v31) = 0;
    LODWORD(a7) = v31;
    v32 = 6;
    if ( a2 == 2 )
      v32 = 4;
    IsLayerOffloadPossible = WfpIsLayerOffloadPossible(
                               a2,
                               v32,
                               10,
                               6,
                               v43,
                               a5,
                               (__int64)a6,
                               v9,
                               (__int64)&a8,
                               (__int64)SpinLock,
                               0,
                               (__int64)v15);
    if ( !IsLayerOffloadPossible
      && !(unsigned int)CanAbortOffloadProcessing(v15, 0LL)
      && (*v15 != v33
       || (IsLayerOffloadPossible = WfpIsLayerOffloadPossible(
                                      a2,
                                      (unsigned __int16)a7,
                                      10,
                                      6,
                                      v43,
                                      a5,
                                      (__int64)a6,
                                      v9,
                                      (__int64)&a8,
                                      (__int64)SpinLock,
                                      1,
                                      (__int64)v15)) == 0
       && !(unsigned int)CanAbortOffloadProcessing(v15, 0LL)) )
    {
      v34 = 71;
      if ( a2 == 2 )
        LOWORD(v34) = 70;
      IsLayerOffloadPossible = WfpIsLayerOffloadPossible(
                                 a2,
                                 v34,
                                 12,
                                 6,
                                 v43,
                                 a5,
                                 (__int64)a6,
                                 v9,
                                 (__int64)&a8,
                                 (__int64)SpinLock,
                                 0,
                                 (__int64)v15);
      if ( !IsLayerOffloadPossible && !(unsigned int)CanAbortOffloadProcessing(v15, 0LL) && *v15 == v35 )
      {
        v36 = 71;
        if ( a2 == 2 )
          LOWORD(v36) = 70;
        v19 = WfpIsLayerOffloadPossible(
                a2,
                v36,
                12,
                6,
                v43,
                a5,
                (__int64)a6,
                v9,
                (__int64)&a8,
                (__int64)SpinLock,
                1,
                (__int64)v15);
        goto LABEL_79;
      }
    }
  }
LABEL_8:
  if ( v13 )
    IppDereferenceInterface(v13);
  if ( v14 )
    IpNlpDereferenceNextHop(v14);
  if ( !IsLayerOffloadPossible && v12 )
  {
    if ( *v15 )
    {
      *(_DWORD *)(v12 + 76) = v42;
      *(_BYTE *)(v12 + 84) = v15[3];
    }
    else
    {
      *(_DWORD *)(v12 + 80) = v42;
      *(_BYTE *)(v12 + 85) = v15[3];
    }
  }
  return (unsigned int)IsLayerOffloadPossible;
}
