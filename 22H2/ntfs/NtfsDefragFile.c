/*
 * XREFs of NtfsDefragFile @ 0x1C00CD004
 * Callers:
 *     NtfsUserFsRequest @ 0x1C010E5B0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001B4D0 (NtfsDecodeFileObject.c)
 *     NtfsDefragFileInternal @ 0x1C00CD284 (NtfsDefragFileInternal.c)
 */

__int64 __fastcall NtfsDefragFile(__int64 a1, unsigned __int64 Irp)
{
  int v4; // ebx
  __int64 v5; // r15
  __int64 v6; // r9
  __int64 v7; // rsi
  BOOLEAN v8; // al
  __int64 v9; // r9
  unsigned int v10; // ecx
  __int128 *v11; // r15
  void *v12; // r10
  __int64 v13; // r9
  __int64 v14; // r10
  __int64 v15; // r9
  __int64 v16; // rdx
  int v17; // ecx
  unsigned int v18; // ecx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rax
  unsigned int v22; // esi
  bool v23; // sf
  __int64 v25; // r8
  int *v26; // rcx
  __int64 v27; // r9
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // r9
  __int64 v31; // r9
  __int64 v32; // [rsp+40h] [rbp-58h] BYREF
  __int64 v33; // [rsp+48h] [rbp-50h] BYREF
  __int128 v34; // [rsp+50h] [rbp-48h] BYREF
  __int128 v35; // [rsp+60h] [rbp-38h]
  NTSTATUS v36; // [rsp+A0h] [rbp+8h]
  int v37; // [rsp+A0h] [rbp+8h]
  PVOID Object; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v39; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v40; // [rsp+B8h] [rbp+20h] BYREF

  v4 = 0;
  Object = 0LL;
  v40 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v39 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  *(_DWORD *)(a1 + 12) |= 0x401u;
  v5 = *(_QWORD *)(Irp + 184);
  NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v40, &v32, (__int64)&v33, (__int64)&v39, 1);
  if ( !v39 || (*(_WORD *)(v39 + 104) & 0x200) == 0 )
  {
    v22 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 806939LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741790, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v22;
    v25 = 806940LL;
    goto LABEL_84;
  }
  v7 = v40;
  if ( (*(_DWORD *)(v40 + 24) & 0x40000) != 0 )
  {
    v22 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226650LL, 806949LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073740646, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v22;
    v25 = 806950LL;
    goto LABEL_84;
  }
  v8 = IoIs32bitProcess((PIRP)Irp);
  v10 = *(_DWORD *)(v5 + 16);
  if ( v8 )
  {
    if ( v10 < 0x20 )
    {
      v22 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 806965LL);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741789, v9, 0);
      if ( !NtfsStatusDebugFlags )
        return v22;
      v25 = 806966LL;
      goto LABEL_84;
    }
    v26 = *(int **)(Irp + 24);
    DWORD2(v35) = v26[6];
    v12 = (void *)*v26;
    *(_QWORD *)&v34 = v12;
    *(_QWORD *)&v35 = *((_QWORD *)v26 + 2);
    *((_QWORD *)&v34 + 1) = *((_QWORD *)v26 + 1);
    v11 = &v34;
  }
  else
  {
    if ( v10 < 0x20 )
    {
      v22 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 806985LL);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741789, v9, 0);
      if ( !NtfsStatusDebugFlags )
        return v22;
      v25 = 806986LL;
      goto LABEL_84;
    }
    v11 = *(__int128 **)(Irp + 24);
    v12 = *(void **)v11;
  }
  v36 = ObReferenceObjectByHandle(v12, 0, (POBJECT_TYPE)IoFileObjectType, *(_BYTE *)(Irp + 64), &Object, 0LL);
  if ( v36 < 0 )
  {
    v22 = v36;
    if ( NtfsStatusDebugFlags
      && (unsigned int)v36 < 0xFFFFFFED
      && v36 != -1073741802
      && (unsigned int)(v36 + 2147483643) > 1
      && v36 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v36, 807014LL);
    }
    goto LABEL_27;
  }
  if ( *((_QWORD *)Object + 2) != *(_QWORD *)(v7 + 248) )
  {
    ObfDereferenceObject(Object);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 807026LL);
    LOBYTE(v27) = 1;
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, v27, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v28 = 807027LL;
    goto LABEL_62;
  }
  v14 = *((_QWORD *)Object + 3);
  if ( !v14 )
  {
    v17 = 1;
    v16 = v32;
LABEL_12:
    if ( ((v17 - 2) & 0xFFFFFFFA) != 0 )
      goto LABEL_58;
    if ( v17 == 7 )
      goto LABEL_58;
    if ( (*(_DWORD *)(v16 + 4) & 4) != 0 )
      goto LABEL_58;
    v18 = *(_DWORD *)(v16 + 8);
    if ( v18 - 1 <= 2
      || v18 - 6 <= 2
      || v18 < 4
      && *(_DWORD *)(v14 + 240) == 128
      && *((_QWORD *)v11 + 1) < (__int64)(*(unsigned int *)(v7 + 480)
                                        + (unsigned __int64)(unsigned int)(16 * *(_DWORD *)(v7 + 360))) >> *(_BYTE *)(v7 + 488) )
    {
      goto LABEL_58;
    }
    if ( (*(_DWORD *)(v7 + 4) & 0x2000000) == 0 )
    {
      v19 = *((_QWORD *)v11 + 1);
      if ( v19 < 0
        || (v20 = *((unsigned int *)v11 + 6), v20 + v19 < v20)
        || *(_QWORD *)(v7 + 4824) < v20 + v19
        || (v21 = *((_QWORD *)v11 + 2), v21 < 0)
        || v21 >= *(_QWORD *)(v7 + 296) )
      {
        ObfDereferenceObject(Object);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 807079LL);
        LOBYTE(v31) = 1;
        NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, v31, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v28 = 807080LL;
        goto LABEL_62;
      }
      v37 = NtfsDefragFileInternal(a1, (__int64)v11);
      ObfDereferenceObject(Object);
      v22 = v37;
      if ( NtfsStatusDebugFlags )
      {
        v23 = v37 < 0;
        if ( !v37 )
        {
LABEL_26:
          LOBYTE(v4) = !v23;
LABEL_27:
          LOBYTE(v13) = 1;
          NtfsExtendedCompleteRequestInternal(a1, Irp, v22, v13, v4);
          return v22;
        }
        if ( v37 != 294
          && (unsigned int)(v37 - 298) > 1
          && (unsigned int)v37 < 0xFFFFFFED
          && v37 != -1073741608
          && v37 != -1073741802
          && (unsigned int)(v37 + 2147483643) > 1
          && v37 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v37, 807099LL);
        }
      }
      v23 = v37 < 0;
      goto LABEL_26;
    }
    ObfDereferenceObject(Object);
    v22 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 807064LL);
    LOBYTE(v30) = 1;
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741662, v30, 0);
    if ( !NtfsStatusDebugFlags )
      return v22;
    v25 = 807065LL;
LABEL_84:
    NtfsStatusTraceAndDebugInternal(0LL, v22, v25);
    return v22;
  }
  v7 = *(_QWORD *)(v14 + 176);
  v15 = *((_QWORD *)Object + 4);
  v16 = *(_QWORD *)(v14 + 168);
  if ( v15 )
  {
    v17 = *(unsigned __int8 *)(v15 + 88);
    goto LABEL_12;
  }
LABEL_58:
  ObfDereferenceObject(Object);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 807052LL);
  LOBYTE(v29) = 1;
  NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, v29, 0);
  if ( !NtfsStatusDebugFlags )
    return 3221225485LL;
  v28 = 807054LL;
LABEL_62:
  NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v28);
  return 3221225485LL;
}
