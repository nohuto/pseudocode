/*
 * XREFs of SelectPortFromRange @ 0x1C00F25F8
 * Callers:
 *     InetAcquirePortFromReservation @ 0x1C00F0750 (InetAcquirePortFromReservation.c)
 * Callees:
 *     InsertEndpointInAssignment @ 0x1C0047FE8 (InsertEndpointInAssignment.c)
 *     InitializeAssignmentArray @ 0x1C00877D0 (InitializeAssignmentArray.c)
 *     IsPortInExclusion @ 0x1C0087874 (IsPortInExclusion.c)
 *     IsEmptyAssignment @ 0x1C0099A30 (IsEmptyAssignment.c)
 *     RemoveEndpointFromAssignment @ 0x1C0099A54 (RemoveEndpointFromAssignment.c)
 *     IsReusableAssignment @ 0x1C009A174 (IsReusableAssignment.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     CleanupAssignmentPerProcEndpointTable @ 0x1C00F05AC (CleanupAssignmentPerProcEndpointTable.c)
 *     InitializeAssignmentPerProcEndpointTable @ 0x1C00F22E4 (InitializeAssignmentPerProcEndpointTable.c)
 *     PtClientReservePortRange @ 0x1C01B2DA8 (PtClientReservePortRange.c)
 */

__int64 __fastcall SelectPortFromRange(
        __int64 a1,
        int a2,
        struct _KPROCESS *a3,
        struct _KTHREAD *a4,
        unsigned __int16 a5,
        unsigned __int16 a6,
        volatile __int32 *a7,
        _WORD *a8,
        unsigned __int16 a9,
        __int64 a10,
        __int64 a11,
        unsigned __int8 a12)
{
  int v12; // esi
  __int16 v13; // ax
  unsigned int v14; // r13d
  volatile __int32 v15; // r12d
  unsigned __int32 v16; // r12d
  unsigned int v17; // r14d
  unsigned __int16 v18; // ax
  __int64 v19; // rdi
  __int64 v20; // rbx
  char v21; // al
  __int64 v22; // r11
  __int64 v24; // r8
  int v25; // edx
  char v26; // r9
  int *v27; // rdi
  char v28; // r10
  _DWORD *v29; // rcx
  char v30; // si
  _WORD *v31; // rdx
  __int64 v32; // rax
  int v33; // eax
  unsigned int v34; // edx
  char v35; // al
  __int64 v36; // r15
  __int64 v37; // rcx
  int v38; // eax
  char v39; // [rsp+50h] [rbp-99h]
  char v40; // [rsp+51h] [rbp-98h]
  int v41; // [rsp+54h] [rbp-95h]
  unsigned __int16 v42; // [rsp+58h] [rbp-91h] BYREF
  __int64 v43; // [rsp+60h] [rbp-89h]
  int v44; // [rsp+68h] [rbp-81h]
  __int16 v45; // [rsp+6Ch] [rbp-7Dh] BYREF
  unsigned int v46; // [rsp+70h] [rbp-79h]
  _WORD *v47; // [rsp+78h] [rbp-71h]
  __int64 v48; // [rsp+80h] [rbp-69h]
  __int64 v49; // [rsp+88h] [rbp-61h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-59h] BYREF
  __int64 v51; // [rsp+A8h] [rbp-41h] BYREF
  volatile __int32 *v52; // [rsp+B0h] [rbp-39h]
  struct _KTHREAD *v53; // [rsp+B8h] [rbp-31h]
  struct _KPROCESS *v54; // [rsp+C0h] [rbp-29h]
  unsigned __int64 v55; // [rsp+C8h] [rbp-21h]
  _WORD v56[2]; // [rsp+D0h] [rbp-19h] BYREF
  int v57; // [rsp+D4h] [rbp-15h]
  int v58; // [rsp+D8h] [rbp-11h]

  v12 = 0;
  v54 = a3;
  v49 = a10;
  v48 = a11;
  v47 = a8;
  v13 = *a8;
  v53 = a4;
  v44 = a2;
  v43 = a1;
  v52 = a7;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v13 )
  {
    v18 = __ROR2__(v13, 8);
    if ( v18 < a5 || v18 > a6 )
      return (unsigned int)-1073741811;
    v17 = v18;
    v14 = 1;
    v39 = 1;
    v16 = 0;
  }
  else
  {
    v14 = a6 - a5 + 1;
    if ( (a2 & 4) != 0 )
    {
      v42 = 0;
      SystemPrng(&v42, 2LL);
      a1 = v43;
      v15 = v42;
    }
    else
    {
      v15 = *a7;
    }
    v16 = v15 - a5;
    v39 = 0;
    v17 = a5 + v16 % v14;
  }
  v19 = (unsigned __int8)v17;
  v20 = *(_QWORD *)(a1 + 8 * ((unsigned __int64)v17 >> 8) + 224);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v20, &LockHandle);
  while ( *(_DWORD *)(v20 + 8) )
    ;
  v21 = InitializeAssignmentArray(v20);
  LODWORD(v22) = 0;
  if ( !v21 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return 3221225626LL;
  }
  v24 = v43;
  v25 = 0;
  v26 = v39;
  v41 = 0;
  v40 = 0;
  while ( 1 )
  {
    v27 = (int *)(*(_QWORD *)(v20 + 24) + 32 * v19);
    if ( !v26 && (unsigned int)*v27 >= 0x20 )
    {
      v28 = 1;
      v40 = 1;
      goto LABEL_32;
    }
    if ( IsEmptyAssignment((__int64)v27) )
    {
      v30 = v44;
      if ( (v44 & 8) != 0 )
      {
        *v27 = *v27 & 0xFFFFFFE0 | 2;
        InitializeAssignmentPerProcEndpointTable(v29);
      }
      InsertEndpointInAssignment(v43, (__int64)v27, v48, a12, a9, v49, v30);
      v31 = v47;
      LODWORD(v22) = 0;
      ++*(_WORD *)(v20 + 16);
      if ( !*v31 )
        _InterlockedExchange(v52, v17);
      *v31 = __ROR2__(v17, 8);
    }
    else
    {
      if ( *v47 == (_WORD)v22 )
        goto LABEL_33;
      if ( v49 )
        v32 = *(_QWORD *)(v49 + 16);
      else
        v32 = v22;
      v33 = IsReusableAssignment(v43, v20, v27, v17, v44, v54, v53, a9, v32, &LockHandle);
      LODWORD(v22) = 0;
      v12 = v33;
      if ( v33 < 0 )
        goto LABEL_31;
      InsertEndpointInAssignment(v43, (__int64)v27, v48, a12, a9, v49, v44);
      LODWORD(v22) = 0;
      *v47 = __ROR2__(v17, 8);
    }
    v12 = 0;
LABEL_31:
    v24 = v43;
    v25 = v41;
    v26 = v39;
    v28 = v40;
LABEL_32:
    if ( *v47 != (_WORD)v22 )
      goto LABEL_44;
LABEL_33:
    v34 = v25 + 1;
    v41 = v34;
    if ( v34 >= v14 )
    {
      if ( v26 || v28 != 1 )
      {
        v12 = -1073741303;
        goto LABEL_44;
      }
      v34 = v22;
      v39 = 1;
      v41 = v22;
      v26 = 1;
    }
    v17 = (v34 + v16) % v14 + a5;
    v25 = v41;
    v46 = (unsigned __int8)v17;
    v55 = (unsigned __int64)v17 >> 8;
    if ( v20 != *(_QWORD *)(v24 + 8 * v55 + 224) )
      break;
LABEL_14:
    v19 = v46;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v20 = *(_QWORD *)(v43 + 8 * v55 + 224);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v20, &LockHandle);
  while ( *(_DWORD *)(v20 + 8) )
    ;
  v35 = InitializeAssignmentArray(v20);
  LODWORD(v22) = 0;
  if ( v35 )
  {
    v24 = v43;
    v25 = v41;
    v26 = v39;
    goto LABEL_14;
  }
  v12 = -1073741670;
LABEL_44:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v12 >= 0 && PortTrackerEnabled )
  {
    v36 = v43;
    v45 = 0;
    v51 = 0LL;
    v56[0] = v17;
    v57 = *(_DWORD *)(v43 + 104);
    v56[1] = v17;
    v58 = (v44 & 0x10) != 0 ? 8 : 4;
    v12 = PtClientReservePortRange(v56, &v51, &v45);
    if ( v12 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v20, &LockHandle);
      while ( *(_DWORD *)(v20 + 8) )
        ;
      RemoveEndpointFromAssignment((__int64)v27, v48);
      if ( IsEmptyAssignment((__int64)v27) )
      {
        --*(_WORD *)(v20 + 16);
        v38 = *v27;
        if ( (*v27 & 2) != 0 )
        {
          CleanupAssignmentPerProcEndpointTable(v37);
          v38 = *v27;
        }
        *v27 = v38 & 0xFFFFFFE0;
        if ( !IsPortInExclusion(*(__int64 **)(v36 + 136), v17) )
          RtlClearBit((PRTL_BITMAP)(v36 + 208), v17);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v12 = -1073741670;
      *v47 = 0;
    }
    else
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v20, &LockHandle);
      while ( *(_DWORD *)(v20 + 8) )
        ;
      *(_QWORD *)(v48 + 8) = v51;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
  return (unsigned int)v12;
}
