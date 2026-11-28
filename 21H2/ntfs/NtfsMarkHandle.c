/*
 * XREFs of NtfsMarkHandle @ 0x1C01A959C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FAA30 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000A320 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000F680 (NtfsReleaseVcb.c)
 *     NtfsGetNextChildScb @ 0x1C0016BD4 (NtfsGetNextChildScb.c)
 *     NtfsDecodeFileObject @ 0x1C0018160 (NtfsDecodeFileObject.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C00229EC (TxfIsCurrentHandleInTransaction.c)
 *     NtfsTelemetryGuard @ 0x1C0022F74 (NtfsTelemetryGuard.c)
 *     NtfsAcquireSharedVcb @ 0x1C00FE720 (NtfsAcquireSharedVcb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0140488 (NtfsCacheCoherencyFlush.c)
 *     TxfUnmarkObjectAsClfsLog @ 0x1C01856B4 (TxfUnmarkObjectAsClfsLog.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C01AAB20 (TxfMarkObjectAsClfsLog.c)
 *     NtfsIsFrsConsolidationAllowedOnFile @ 0x1C01F2250 (NtfsIsFrsConsolidationAllowedOnFile.c)
 *     NtfsTelemetryPinFile @ 0x1C0259148 (NtfsTelemetryPinFile.c)
 */

__int64 __fastcall NtfsMarkHandle(_DWORD *Context, _IRP *Irp)
{
  int v4; // r14d
  __int64 v5; // r13
  int v6; // eax
  __int64 v7; // r9
  int v8; // esi
  __int64 v9; // r8
  BOOLEAN v10; // al
  __int64 v11; // r9
  unsigned int v12; // ecx
  unsigned int v13; // esi
  __int64 v14; // r8
  _DWORD *v15; // rcx
  __int128 *v16; // r12
  int v18; // edx
  unsigned int v19; // eax
  void *v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // r9
  int v24; // edx
  __int64 v25; // r14
  __int64 v26; // r9
  int v27; // r8d
  signed int v28; // ecx
  __int64 v29; // rsi
  int v30; // edx
  __int64 v31; // r8
  int v32; // eax
  int v33; // ecx
  __int64 v34; // rsi
  _QWORD *NextChildScb; // rax
  unsigned int v36; // r10d
  unsigned int v37; // r11d
  int v38; // r8d
  int v39; // r9d
  _QWORD *v40; // rcx
  _QWORD *v41; // rdx
  _QWORD *v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // r14
  __int64 v45; // rsi
  __int64 v46; // r14
  __int64 v47; // r15
  __int64 v48; // rdx
  __int64 v49; // r8
  __int64 i; // rax
  __int64 v51; // rcx
  NTSTATUS v52; // eax
  __int64 j; // rcx
  __int64 k; // rcx
  int v55; // eax
  __int64 v56; // rcx
  __int64 v57; // rcx
  NTSTATUS v58; // [rsp+40h] [rbp-A8h]
  int v59; // [rsp+40h] [rbp-A8h]
  char v60; // [rsp+44h] [rbp-A4h]
  char v61; // [rsp+45h] [rbp-A3h]
  char v62; // [rsp+46h] [rbp-A2h]
  __int64 v63; // [rsp+48h] [rbp-A0h] BYREF
  int v64; // [rsp+50h] [rbp-98h]
  int v65; // [rsp+54h] [rbp-94h]
  int v66; // [rsp+58h] [rbp-90h]
  int v67; // [rsp+5Ch] [rbp-8Ch]
  int v68; // [rsp+60h] [rbp-88h]
  int v69; // [rsp+64h] [rbp-84h]
  int v70; // [rsp+68h] [rbp-80h]
  PVOID Object; // [rsp+70h] [rbp-78h] BYREF
  __int64 v72; // [rsp+78h] [rbp-70h] BYREF
  __int64 v73; // [rsp+80h] [rbp-68h] BYREF
  __int64 v74; // [rsp+88h] [rbp-60h]
  __int128 v75; // [rsp+90h] [rbp-58h] BYREF
  __int64 v76; // [rsp+A0h] [rbp-48h]
  __int64 v77[8]; // [rsp+A8h] [rbp-40h] BYREF
  __int64 v78; // [rsp+F8h] [rbp+10h] BYREF
  __int64 v79; // [rsp+100h] [rbp+18h] BYREF
  __int64 v80; // [rsp+108h] [rbp+20h] BYREF

  v4 = 0;
  v80 = 0LL;
  Object = 0LL;
  v63 = 0LL;
  v73 = 0LL;
  v79 = 0LL;
  v72 = 0LL;
  v78 = 0LL;
  v61 = 0;
  v62 = 0;
  v75 = 0LL;
  v76 = 0LL;
  Context[3] |= 1u;
  v5 = *((_QWORD *)Irp + 23);
  v74 = v5;
  v6 = NtfsDecodeFileObject(
         (__int64)Context,
         *(_QWORD *)(v5 + 48),
         (__int64)&v80,
         &v63,
         (__int64)&v79,
         (__int64)&v78,
         1);
  v8 = v6;
  if ( (unsigned int)(v6 - 2) > 2 && v6 != 6 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1203482LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v9 = 1203483LL;
LABEL_342:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v9);
    return 3221225485LL;
  }
  v10 = IoIs32bitProcess(Irp);
  v12 = *(_DWORD *)(v5 + 16);
  if ( v10 )
  {
    if ( v12 < 0xC )
    {
      v13 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225507LL, 1203498LL);
      LOBYTE(v11) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741789, v11, 0);
      if ( !NtfsStatusDebugFlags )
        return v13;
      v14 = 1203499LL;
LABEL_19:
      NtfsStatusTraceAndDebugInternal(0LL, v13, v14);
      return v13;
    }
    v15 = (_DWORD *)*((_QWORD *)Irp + 3);
    LODWORD(v76) = v15[2];
    LODWORD(v75) = *v15;
    *((_QWORD *)&v75 + 1) = (int)v15[1];
    v16 = &v75;
  }
  else
  {
    if ( v12 < 0x18 )
    {
      v13 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225507LL, 1203520LL);
      LOBYTE(v11) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741789, v11, 0);
      if ( !NtfsStatusDebugFlags )
        return v13;
      v14 = 1203521LL;
      goto LABEL_19;
    }
    v16 = (__int128 *)*((_QWORD *)Irp + 3);
  }
  v18 = *((_DWORD *)v16 + 4);
  if ( (v18 & 0x80u) == 0 )
  {
    if ( (v18 & 0x100) != 0 )
    {
      if ( (v18 & 0xFFFFFEFF) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1203619LL);
        LOBYTE(v11) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, v11, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v9 = 1203620LL;
        goto LABEL_342;
      }
      if ( v8 == 3 )
      {
        v13 = -1073740676;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221226620LL, 1203631LL);
        LOBYTE(v11) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073740676, v11, 0);
        if ( !NtfsStatusDebugFlags )
          return v13;
        v14 = 1203632LL;
        goto LABEL_19;
      }
      if ( v8 != 2 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1203637LL);
        LOBYTE(v11) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, v11, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v9 = 1203638LL;
        goto LABEL_342;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(v5 + 48) + 80LL) & 8) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1203647LL);
        LOBYTE(v11) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, v11, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v9 = 1203648LL;
        goto LABEL_342;
      }
    }
    else if ( (v18 & 0x4000) != 0 )
    {
      if ( (v18 & 0xFFFFBFFF) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1203659LL);
        LOBYTE(v11) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, v11, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v9 = 1203660LL;
        goto LABEL_342;
      }
      if ( v8 != 2 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1203669LL);
        LOBYTE(v11) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, v11, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v9 = 1203670LL;
        goto LABEL_342;
      }
    }
    else if ( (v18 & 0x8000) != 0 )
    {
      if ( (v18 & 0xFFFF7FFF) != 0 || *(_DWORD *)v16 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1203682LL);
        LOBYTE(v11) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, v11, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v9 = 1203683LL;
        goto LABEL_342;
      }
      if ( v8 != 4 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1203692LL);
        LOBYTE(v11) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, v11, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v9 = 1203693LL;
        goto LABEL_342;
      }
    }
    else if ( (v18 & 0x10000000) != 0 )
    {
      if ( (v18 & 0xEFFFFFFF) != 0 || *(_DWORD *)v16 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1203706LL);
        LOBYTE(v11) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, v11, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v9 = 1203707LL;
        goto LABEL_342;
      }
      if ( v8 != 2 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1203716LL);
        LOBYTE(v11) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, v11, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v9 = 1203717LL;
        goto LABEL_342;
      }
      if ( byte_1C0096E7A == 1 )
      {
        v13 = -1073741637;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225659LL, 1203726LL);
        LOBYTE(v11) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741637, v11, 0);
        if ( !NtfsStatusDebugFlags )
          return v13;
        v14 = 1203727LL;
        goto LABEL_19;
      }
    }
    else
    {
      if ( v8 == 4 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1203740LL);
        LOBYTE(v11) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, v11, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v9 = 1203741LL;
        goto LABEL_342;
      }
      if ( (v18 & 0xFFFFC9F2) != 0
        || (v18 & 0x400) != 0 && v8 != 2
        || (v18 & 0xC) != 0 && *(_BYTE *)(v5 + 1) != 4
        || (*(_DWORD *)v16 & 0xFFFFFFF0) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1203767LL);
        LOBYTE(v11) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, v11, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v9 = 1203768LL;
        goto LABEL_342;
      }
      if ( *(_DWORD *)v16 && (*(_DWORD *)(v80 + 4) & 0x2000000) != 0 )
      {
        v13 = -1073741662;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225634LL, 1203778LL);
        LOBYTE(v11) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741662, v11, 0);
        if ( !NtfsStatusDebugFlags )
          return v13;
        v14 = 1203779LL;
        goto LABEL_19;
      }
      if ( (v18 & 0x1000) != 0 )
      {
        if ( !(unsigned __int8)NtfsIsFrsConsolidationAllowedOnFile(v63 + 8) )
        {
          v13 = -1073741637;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225659LL, 1203792LL);
          LOBYTE(v11) = 1;
          NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741637, v11, 0);
          if ( !NtfsStatusDebugFlags )
            return v13;
          v14 = 1203793LL;
          goto LABEL_19;
        }
        if ( (*(_WORD *)(v78 + 104) & 0x300) == 0 )
          v4 = 4096;
      }
    }
  }
  else
  {
    if ( (v18 & 0xFFFFFF7F) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1203555LL);
      LOBYTE(v11) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, v11, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v9 = 1203556LL;
      goto LABEL_342;
    }
    if ( v8 == 3 )
    {
      v13 = -1073740676;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221226620LL, 1203567LL);
      LOBYTE(v11) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073740676, v11, 0);
      if ( !NtfsStatusDebugFlags )
        return v13;
      v14 = 1203568LL;
      goto LABEL_19;
    }
    if ( v8 != 2 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1203573LL);
      LOBYTE(v11) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, v11, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v9 = 1203574LL;
      goto LABEL_342;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v5 + 48) + 80LL) & 8) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1203583LL);
      LOBYTE(v11) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, v11, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v9 = 1203584LL;
      goto LABEL_342;
    }
    v19 = *(_DWORD *)(v80 + 6844);
    if ( v19 < 2 )
    {
      v13 = -1073740679;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221226617LL, 1203595LL);
      LOBYTE(v11) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073740679, v11, 0);
      if ( !NtfsStatusDebugFlags )
        return v13;
      v14 = 1203596LL;
      goto LABEL_19;
    }
    if ( *(_DWORD *)v16 > v19 - 1 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1203606LL);
      LOBYTE(v11) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, v11, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v9 = 1203607LL;
      goto LABEL_342;
    }
  }
  if ( *((_BYTE *)Irp + 64)
    && *(_BYTE *)(v5 + 1) != 4
    && (*(_WORD *)(v78 + 104) & 0x200) == 0
    && (v18 & 0x8180) == 0
    && (((v4 | 0x2201) & v18) != 0 || *(_DWORD *)v16 && (*(_DWORD *)v16 & 0xF) != 8) )
  {
    v20 = (void *)*((_QWORD *)v16 + 1);
    if ( !v20 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225506LL, 1203840LL);
      LOBYTE(v11) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741790, v11, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225506LL;
      v21 = 1203841LL;
LABEL_171:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v21);
      return 3221225506LL;
    }
    v58 = ObReferenceObjectByHandle(v20, 0, (POBJECT_TYPE)IoFileObjectType, 1, &Object, 0LL);
    if ( v58 < 0 )
    {
      v13 = v58;
      if ( NtfsStatusDebugFlags
        && (unsigned int)v58 < 0xFFFFFFED
        && v58 != -1073741802
        && (unsigned int)(v58 + 2147483643) > 1
        && v58 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal((__int64)Context, (unsigned int)v58, 1203857LL);
      }
      LOBYTE(v22) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, v58, v22, 0);
      return v13;
    }
    if ( *((_QWORD *)Object + 2) != *(_QWORD *)(v80 + 248) )
    {
      ObfDereferenceObject(Object);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1203870LL);
      LOBYTE(v23) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, v23, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v9 = 1203871LL;
      goto LABEL_342;
    }
    NtfsDecodeFileObject((__int64)Context, (__int64)Object, (__int64)&v80, v77, (__int64)&v73, (__int64)&v72, 0);
    ObfDereferenceObject(Object);
    if ( !v72 || (*(_WORD *)(v72 + 104) & 0x200) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225506LL, 1203886LL);
      LOBYTE(v11) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741790, v11, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225506LL;
      v21 = 1203887LL;
      goto LABEL_171;
    }
  }
  v24 = *((_DWORD *)v16 + 4);
  if ( v24 == 0x10000000 && (*(_DWORD *)(v79 + 496) & 0x10000000) != 0 )
  {
    LOBYTE(v11) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, 0, v11, 1);
    return 0LL;
  }
  if ( (v24 & 0x20C) != 0 )
  {
    NtfsAcquireSharedVcb((__int64)Context, v80, 1);
    v62 = 1;
  }
  if ( *(_QWORD *)(v63 + 112) )
  {
    NtfsAcquirePagingResourceExclusive((__int64)Context, v63, 1u);
    v61 = 1;
  }
  v25 = v79;
  NtfsAcquireExclusiveScbEx((__int64)Context, v79, 0);
  v60 = 1;
  v27 = *(_DWORD *)(v25 + 496);
  if ( (v27 & 0x10000) != 0 )
    v28 = -1073741202;
  else
    v28 = (v27 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v59 = v28;
  if ( v28 < 0 )
  {
    if ( NtfsStatusDebugFlags && (unsigned int)(v28 + 2147483643) > 1 )
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v28, 1203946LL);
    goto LABEL_318;
  }
  v29 = v78;
  if ( (*(_DWORD *)(v78 + 4) & 0x8000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 1203958LL);
    v59 = -1073741816;
    goto LABEL_318;
  }
  v30 = *((_DWORD *)v16 + 4);
  if ( (v30 & 1) == 0 || (v27 & 2) == 0 )
  {
    if ( (v30 & 0x1000) != 0 && (*(_DWORD *)(v63 + 16) & 2) != 0 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_196;
      v31 = 1203992LL;
      goto LABEL_195;
    }
    if ( (v30 & 0x200) != 0 && ((*(_DWORD *)(v63 + 4) & 0x40000000) != 0 || *((_BYTE *)Irp + 64)) )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_196;
      v31 = 1204006LL;
      goto LABEL_195;
    }
    if ( (v30 & 4) != 0 )
    {
      TxfMarkObjectAsClfsLog(Context, v79, v78);
      v30 = *((_DWORD *)v16 + 4);
    }
    if ( (v30 & 8) != 0 )
    {
      TxfUnmarkObjectAsClfsLog(v79, v78);
      v30 = *((_DWORD *)v16 + 4);
    }
    if ( (v30 & 1) != 0 )
    {
      if ( (*(_DWORD *)(v29 + 4) & 0x8000000) == 0 )
        _InterlockedOr((volatile signed __int32 *)(v29 + 4), 0x8000000u);
      *(_DWORD *)(v25 + 496) |= 2u;
      if ( NtfsTelemetryGuard(0x200u) )
        NtfsTelemetryPinFile(v80);
    }
    if ( (v16[1] & 0x1000) != 0 )
    {
      *(_DWORD *)(v63 + 16) |= 2u;
      if ( (*(_DWORD *)(v78 + 8) & 0x1000) == 0 )
        _InterlockedOr((volatile signed __int32 *)(v78 + 8), 0x1000u);
    }
    v32 = *((_DWORD *)v16 + 4);
    if ( (v32 & 0x8000) != 0 )
    {
      if ( (*(_DWORD *)(v29 + 4) & 0x200) != 0 )
        _InterlockedAnd((volatile signed __int32 *)(v29 + 4), 0xFFFFFDFF);
      goto LABEL_318;
    }
    if ( (v32 & 0x2000) != 0 && (*(_DWORD *)(v78 + 8) & 0x2000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v78 + 8), 0x2000u);
    v33 = *((_DWORD *)v16 + 4);
    if ( (v33 & 0x200) != 0 )
    {
      v69 = 0;
      v64 = 0;
      v70 = 0;
      v65 = 0;
      v34 = 0LL;
      if ( (*(_DWORD *)(v78 + 8) & 0x200) == 0 )
        _InterlockedOr((volatile signed __int32 *)(v78 + 8), 0x200u);
      *(_DWORD *)(v63 + 4) |= 0x40000000u;
      _InterlockedIncrement((volatile signed __int32 *)(v80 + 272));
      while ( 1 )
      {
        NextChildScb = NtfsGetNextChildScb(v63, v34, 1);
        v34 = (__int64)NextChildScb;
        if ( !NextChildScb )
          break;
        v38 = 0;
        v64 = 0;
        v39 = 0;
        v65 = 0;
        v40 = (_QWORD *)NextChildScb[58];
        v41 = 0LL;
        if ( v40 != NextChildScb + 58 )
          v41 = v40 - 5;
        while ( v41 )
        {
          if ( (v41[1] & 4) == 0 )
            v64 = ++v38;
          if ( (*((_DWORD *)v41 + 1) & 0x80000) == 0 && !*(_WORD *)(v41[14] + 75LL) )
            v65 = --v39;
          v42 = (_QWORD *)v41[5];
          v41 = 0LL;
          if ( NextChildScb + 58 != v42 )
            v41 = v42 - 5;
        }
        v69 = v38 + v36;
        v70 = v39 + v37;
      }
      _InterlockedExchangeAdd((volatile signed __int32 *)(v80 + 268), v36);
      _InterlockedExchangeAdd((volatile signed __int32 *)(v80 + 264), v37);
      v33 = *((_DWORD *)v16 + 4);
    }
    if ( (v33 & 0x400) != 0 && (*(_DWORD *)(v78 + 8) & 0x400) == 0 )
    {
      v43 = v79;
      if ( *(_DWORD *)(v79 + 204) == -1 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1204138LL);
        v59 = -1073741811;
        goto LABEL_318;
      }
      if ( (*(_DWORD *)(v78 + 8) & 0x400) == 0 )
        _InterlockedOr((volatile signed __int32 *)(v78 + 8), 0x400u);
      ++*(_DWORD *)(v43 + 204);
      v33 = *((_DWORD *)v16 + 4);
    }
    if ( (v33 & 0x80u) == 0 )
    {
      if ( (v33 & 0x100) != 0 )
      {
        if ( (*(_DWORD *)(v78 + 8) & 0x80u) != 0 )
          _InterlockedAnd((volatile signed __int32 *)(v78 + 8), 0xFFFFFF7F);
      }
      else
      {
        *(_DWORD *)(v78 + 100) |= *(_DWORD *)v16;
      }
    }
    else
    {
      if ( TxfIsCurrentHandleInTransaction((__int64)Context, v78) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3222863962LL, 1204158LL);
        v59 = -1072103334;
        goto LABEL_318;
      }
      v44 = v79;
      if ( (*(_DWORD *)(v79 + 184) & 0x20) == 0 )
        NtfsUpdateScbFromAttribute((__int64)Context, v79, 0LL, v26);
      if ( *(_BYTE *)(v79 + 444) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226619LL, 1204182LL);
        v59 = -1073740677;
        goto LABEL_318;
      }
      if ( (*(_DWORD *)(v44 + 184) & 8) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226618LL, 1204192LL);
        v59 = -1073740678;
        goto LABEL_318;
      }
      if ( (*(_DWORD *)(v78 + 8) & 0x80u) == 0 )
        _InterlockedOr((volatile signed __int32 *)(v78 + 8), 0x80u);
      *(_DWORD *)(v78 + 120) = *(_DWORD *)v16;
    }
    if ( (v16[1] & 0x4000) != 0 )
    {
      v45 = v79;
      if ( *(_DWORD *)(v79 + 528) )
      {
        if ( (*(_DWORD *)(v78 + 8) & 0x8000) == 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(v78 + 8), 0x8000u);
          ++*(_DWORD *)(v45 + 528);
        }
        goto LABEL_318;
      }
      v46 = v79;
      if ( (*(_DWORD *)(*(_QWORD *)(v79 + 168) + 4LL) & 0x20100) != 0 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_196;
        v31 = 1204252LL;
        goto LABEL_195;
      }
      v47 = v79;
      if ( MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v79 + 272) + 16LL)) )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_284:
          v59 = -1073741757;
          goto LABEL_318;
        }
        v49 = 1204275LL;
LABEL_283:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, v49);
        goto LABEL_284;
      }
      if ( *(_DWORD *)(v79 + 220) )
      {
        v66 = 0;
        for ( i = 0LL; ; i = (unsigned int)(i + 1) )
        {
          v66 = i;
          if ( (unsigned int)i >= 2 )
            break;
          v51 = *(_QWORD *)&Context[2 * i + 10];
          if ( !v51 || v51 == *(_QWORD *)(v46 + 168) )
          {
            *(_QWORD *)&Context[2 * (unsigned int)i + 10] = *(_QWORD *)(v46 + 168);
            break;
          }
        }
        v52 = FsRtlCheckOplock(
                (POPLOCK)(v79 + 88),
                Irp,
                Context,
                NtfsOplockComplete,
                (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
        v59 = v52;
        if ( v52 )
        {
          if ( v52 == 259 )
          {
            v60 = 0;
            v61 = 0;
          }
          else if ( Context )
          {
            v67 = 0;
            for ( j = 0LL; ; j = (unsigned int)(j + 1) )
            {
              v67 = j;
              if ( (unsigned int)j >= 2 )
                break;
              if ( *(_QWORD *)&Context[2 * j + 10] == *(_QWORD *)(v46 + 168) )
                *(_QWORD *)&Context[2 * j + 10] = 0LL;
            }
          }
          goto LABEL_318;
        }
        if ( Context )
        {
          v68 = 0;
          for ( k = 0LL; ; k = (unsigned int)(k + 1) )
          {
            v68 = k;
            if ( (unsigned int)k >= 2 )
              break;
            if ( *(_QWORD *)&Context[2 * k + 10] == *(_QWORD *)(v46 + 168) )
              *(_QWORD *)&Context[2 * k + 10] = 0LL;
          }
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_284;
        v49 = 1204362LL;
        goto LABEL_283;
      }
      if ( !*(_DWORD *)(v45 + 528) )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v47 + 272) + 16LL) )
        {
          v59 = NtfsCacheCoherencyFlush((__int64)Context, v48, v79, 0LL, *(_QWORD *)(v79 + 32), 0, 0);
          if ( v59 < 0 )
            goto LABEL_318;
        }
      }
      if ( (*(_DWORD *)(v78 + 8) & 0x8000) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(v78 + 8), 0x8000u);
        ++*(_DWORD *)(v45 + 528);
      }
    }
    if ( (v16[1] & 0x10000000) != 0 )
    {
      v55 = *(_DWORD *)(v79 + 496);
      if ( (v55 & 0x10000000) == 0 )
      {
        *(_DWORD *)(v79 + 496) = v55 | 0x10000000;
        v56 = *(_QWORD *)(v74 + 48);
        if ( *(_QWORD *)(v56 + 48) )
          CcSetAdditionalCacheAttributesEx(v56);
      }
    }
    goto LABEL_318;
  }
  if ( NtfsStatusDebugFlags )
  {
    v31 = 1203978LL;
LABEL_195:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v31);
  }
LABEL_196:
  v59 = -1073741790;
LABEL_318:
  if ( v60 )
    NtfsReleaseFcbEx((__int64)Context, *(_QWORD *)(v79 + 168), 0);
  if ( v61 )
  {
    v57 = v63;
    if ( *(_WORD *)v63 != 1794 )
      v57 = *(_QWORD *)(v63 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v57 + 112));
  }
  if ( v62 )
    NtfsReleaseVcb((__int64)Context, v80);
  if ( v59 != 259 )
  {
    if ( NtfsStatusDebugFlags
      && v59
      && v59 != 294
      && (unsigned int)(v59 - 298) > 1
      && (unsigned int)v59 < 0xFFFFFFED
      && v59 != -1073741802
      && (unsigned int)(v59 + 2147483643) > 1
      && v59 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal((__int64)Context, (unsigned int)v59, 1204477LL);
    }
    LOBYTE(v26) = Irp != 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, v59, v26, v59 >= 0);
  }
  return (unsigned int)v59;
}
