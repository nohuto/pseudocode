/*
 * XREFs of PartitionIoctlDsm @ 0x1C001EB0C
 * Callers:
 *     ?PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0002940 (-PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PartitionLength @ 0x1C0002BF8 (PartitionLength.c)
 *     RtlULongAdd @ 0x1C00045D8 (RtlULongAdd.c)
 *     PmEnumerateOverlaps @ 0x1C00045F8 (PmEnumerateOverlaps.c)
 *     Feature_692474171__private_IsEnabledDeviceUsage @ 0x1C000BAB8 (Feature_692474171__private_IsEnabledDeviceUsage.c)
 *     QuadAlignOffset @ 0x1C000BB0C (QuadAlignOffset.c)
 *     memmove @ 0x1C000CC40 (memmove.c)
 *     RtlULongMult @ 0x1C000F134 (RtlULongMult.c)
 */

__int64 __fastcall PartitionIoctlDsm(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  ULONG v3; // r10d
  ULONG v4; // r15d
  __int64 v6; // r13
  ULONG v7; // esi
  int v8; // ebx
  _DWORD *v9; // rdi
  ULONG v10; // r14d
  unsigned int v11; // ecx
  ULONG v12; // r11d
  unsigned int v13; // r9d
  ULONG v14; // ecx
  ULONG v15; // eax
  unsigned __int64 v17; // rax
  unsigned int v19; // r14d
  unsigned __int64 *v20; // rsi
  _QWORD **v21; // rax
  ULONG v22; // ecx
  ULONG v23; // r14d
  ULONG v24; // esi
  NTSTATUS v25; // eax
  ULONG v26; // r15d
  unsigned int *PoolWithTag; // rax
  unsigned int *v28; // rbx
  unsigned int v29; // eax
  unsigned __int64 v30; // rax
  unsigned int v31; // eax
  unsigned __int64 *v32; // rsi
  unsigned __int64 v33; // rdi
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rdx
  __int64 v37; // rax
  char *v38; // [rsp+30h] [rbp-38h] BYREF
  __int64 v39; // [rsp+38h] [rbp-30h]
  __int128 v40; // [rsp+40h] [rbp-28h] BYREF
  ULONG ulMultiplicand[6]; // [rsp+50h] [rbp-18h]
  ULONG pulResult; // [rsp+B0h] [rbp+48h] BYREF
  ULONG ulAddend; // [rsp+B8h] [rbp+50h] BYREF
  ULONG v44; // [rsp+C0h] [rbp+58h] BYREF
  ULONG v45; // [rsp+C8h] [rbp+60h] BYREF

  v2 = *(_QWORD *)(a2 + 184);
  v3 = 0;
  v38 = 0LL;
  v44 = 0;
  v4 = 0;
  ulAddend = 0;
  v6 = *(_QWORD *)(a1 + 64);
  v40 = 0LL;
  v45 = 0;
  *(_OWORD *)ulMultiplicand = 0LL;
  v7 = *(_DWORD *)(v2 + 16);
  v39 = v2;
  pulResult = 0;
  if ( v7 < 0x1C )
    goto LABEL_2;
  v9 = *(_DWORD **)(a2 + 24);
  v10 = v9[4];
  if ( v10 )
  {
    v8 = RtlULongAdd(v9[3], v10, &pulResult);
    if ( v8 < 0 )
      goto LABEL_23;
    if ( v11 < 0x1C )
      goto LABEL_2;
    v4 = pulResult;
    if ( v7 < pulResult )
      goto LABEL_2;
  }
  v12 = v9[6];
  if ( v12 )
  {
    if ( (v9[2] & 1) != 0 )
      goto LABEL_2;
    v8 = RtlULongAdd(v9[5], v12, &v45);
    if ( v8 < 0 )
      goto LABEL_23;
    if ( !v13 )
      goto LABEL_2;
    if ( (v12 & 0xF) != 0 )
      goto LABEL_2;
    if ( v13 < 0x1C )
      goto LABEL_2;
    v3 = v45;
    if ( v7 < v45 || (((_BYTE)v9 + (_BYTE)v13) & 7) != 0 )
      goto LABEL_2;
  }
  if ( v10 && v12 )
  {
    v14 = v9[3];
    v15 = v9[5];
    if ( !(v14 >= v15 ? v3 <= v14 : v4 <= v15) )
    {
LABEL_2:
      v8 = -1073741811;
LABEL_23:
      *(_DWORD *)(a2 + 48) = v8;
      IofCompleteRequest((PIRP)a2, 0);
      return (unsigned int)v8;
    }
  }
  KeWaitForSingleObject((PVOID)(*(_QWORD *)(v6 + 24) + 56LL), Executive, 0, 0, 0LL);
  if ( (v9[2] & 1) != 0 )
  {
    v17 = PartitionLength(v6, 1);
    v8 = PmEnumerateOverlaps(
           (_QWORD **)(v6 + 312),
           0LL,
           v17,
           (__int64 (__fastcall *)(__int64, _QWORD *, unsigned __int64, unsigned __int64, __int64))PartitionOverlapCount,
           (__int64)&v40);
    if ( v8 < 0 )
    {
LABEL_22:
      KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v6 + 24) + 56LL), 0);
      goto LABEL_23;
    }
  }
  else
  {
    v19 = v9[6];
    v20 = (unsigned __int64 *)((char *)v9 + (unsigned int)v9[5]);
    if ( v19 >= 0x10 )
    {
      v21 = (_QWORD **)(v6 + 312);
      do
      {
        v8 = PmEnumerateOverlaps(
               v21,
               *v20,
               v20[1],
               (__int64 (__fastcall *)(__int64, _QWORD *, unsigned __int64, unsigned __int64, __int64))PartitionOverlapCount,
               (__int64)&v40);
        if ( v8 < 0 )
          goto LABEL_22;
        v19 -= 16;
        v21 = (_QWORD **)(v6 + 312);
        v20 += 2;
      }
      while ( v19 >= 0x10 );
    }
  }
  if ( !ulMultiplicand[0] )
  {
    v8 = -1073741811;
    goto LABEL_22;
  }
  v22 = 28;
  if ( v9[4] )
    v22 = v4;
  pulResult = v22;
  v8 = QuadAlignOffset(v22, &pulResult);
  if ( v8 < 0 )
    goto LABEL_22;
  if ( (unsigned int)Feature_692474171__private_IsEnabledDeviceUsage() )
  {
    v8 = RtlULongMult(ulMultiplicand[0], 0x10u, &ulAddend);
    if ( v8 < 0 )
      goto LABEL_22;
    v23 = ulAddend;
    v24 = pulResult;
    v25 = RtlULongAdd(pulResult, ulAddend, &v44);
  }
  else
  {
    v24 = pulResult;
    v25 = RtlULongAdd(pulResult, 16 * ulMultiplicand[0], &v44);
    v23 = ulAddend;
  }
  v8 = v25;
  if ( v25 < 0 )
    goto LABEL_22;
  v26 = v44;
  if ( v44 < *(_DWORD *)(v39 + 8) )
    v26 = *(_DWORD *)(v39 + 8);
  PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)516, v26, 0x42496D50u);
  v28 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v8 = -1073741670;
    goto LABEL_22;
  }
  *PoolWithTag = 28;
  PoolWithTag[1] = v9[1];
  PoolWithTag[2] = v9[2] & 0xFFFFFFFE;
  PoolWithTag[3] = v9[3];
  PoolWithTag[4] = v9[4];
  PoolWithTag[5] = v24;
  if ( (unsigned int)Feature_692474171__private_IsEnabledDeviceUsage() )
    v28[6] = v23;
  else
    v28[6] = 16 * ulMultiplicand[0];
  v29 = v9[4];
  if ( v29 )
    memmove((char *)v28 + v28[3], (char *)v9 + (unsigned int)v9[3], v29);
  v38 = (char *)v28 + v28[5];
  if ( (v9[2] & 1) != 0 )
  {
    v30 = PartitionLength(v6, 1);
    PmEnumerateOverlaps(
      (_QWORD **)(v6 + 312),
      0LL,
      v30,
      (__int64 (__fastcall *)(__int64, _QWORD *, unsigned __int64, unsigned __int64, __int64))PartitionOverlapDsm,
      (__int64)&v38);
  }
  else
  {
    v31 = v9[6];
    v32 = (unsigned __int64 *)((char *)v9 + (unsigned int)v9[5]);
    if ( v31 >= 0x10 )
    {
      v33 = (unsigned __int64)v31 >> 4;
      do
      {
        PmEnumerateOverlaps(
          (_QWORD **)(v6 + 312),
          *v32,
          v32[1],
          (__int64 (__fastcall *)(__int64, _QWORD *, unsigned __int64, unsigned __int64, __int64))PartitionOverlapDsm,
          (__int64)&v38);
        v32 += 2;
        --v33;
      }
      while ( v33 );
    }
  }
  KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v6 + 24) + 56LL), 0);
  v34 = *(_QWORD *)(a2 + 184);
  *(_OWORD *)(v34 - 72) = *(_OWORD *)v34;
  *(_OWORD *)(v34 - 56) = *(_OWORD *)(v34 + 16);
  *(_OWORD *)(v34 - 40) = *(_OWORD *)(v34 + 32);
  *(_QWORD *)(v34 - 24) = *(_QWORD *)(v34 + 48);
  *(_BYTE *)(v34 - 69) = 0;
  v35 = *(_QWORD *)(a2 + 184);
  *(_BYTE *)(v35 - 70) |= 0x12u;
  *(_DWORD *)(v35 - 56) = v26;
  v36 = *(_QWORD *)(a2 + 24);
  v37 = *(_QWORD *)(a2 + 184);
  *(_QWORD *)(a2 + 24) = v28;
  *(_QWORD *)(v37 - 8) = v36;
  *(_QWORD *)(v37 - 16) = PartitionIoctlDsmCompletion;
  *(_BYTE *)(v37 - 69) = -32;
  return (unsigned int)IofCallDriver(*(PDEVICE_OBJECT *)(v6 + 16), (PIRP)a2);
}
