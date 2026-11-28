/*
 * XREFs of IppFindAlternateRoutesForPathAtDpc @ 0x1C0047654
 * Callers:
 *     IpNlpSuspectPathReachability @ 0x1C004B330 (IpNlpSuspectPathReachability.c)
 * Callees:
 *     IppComputeBaseHash @ 0x1C00477C8 (IppComputeBaseHash.c)
 *     IppGetNeighborReachability @ 0x1C00477F4 (IppGetNeighborReachability.c)
 *     IppIsOffLinkRoute @ 0x1C004B49C (IppIsOffLinkRoute.c)
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C005D7D8 (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     IppCompareRoutes @ 0x1C0154E80 (IppCompareRoutes.c)
 */

__int64 __fastcall IppFindAlternateRoutesForPathAtDpc(__int64 a1, __int64 *a2, _QWORD *a3, __int64 *a4)
{
  unsigned int LockArray_high; // ebp
  __int64 v6; // rbx
  char v10; // r13
  int NeighborReachability; // r12d
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // r9
  int v15; // ecx
  __int64 v16; // r11
  __int64 v17; // rdx
  __int64 Data; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  _QWORD *v21; // r12
  __int64 result; // rax
  _QWORD *v23; // rdi
  int v24; // eax
  int v25; // ebp
  int v26; // esi
  int v27; // eax
  __int64 v28; // rcx
  _QWORD *v29; // rax
  int v30; // [rsp+40h] [rbp-78h]
  int v31; // [rsp+44h] [rbp-74h]
  int v32; // [rsp+48h] [rbp-70h]
  int v33; // [rsp+4Ch] [rbp-6Ch]
  int v34; // [rsp+50h] [rbp-68h]
  int v35; // [rsp+54h] [rbp-64h]
  unsigned int v36; // [rsp+58h] [rbp-60h]
  __int64 v37; // [rsp+60h] [rbp-58h]
  __int64 v38; // [rsp+68h] [rbp-50h]
  int v39; // [rsp+C0h] [rbp+8h]
  int v40; // [rsp+C8h] [rbp+10h]
  int v42; // [rsp+D8h] [rbp+20h]

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v6 = *(_QWORD *)(a1 + 160);
  v36 = LockArray_high;
  v10 = 0;
  NeighborReachability = IppGetNeighborReachability(*(_QWORD *)(v6 + 144));
  v35 = NeighborReachability;
  if ( (*(_BYTE *)(a1 + 41) & 8) != 0 )
    v12 = **(_QWORD **)(*(_QWORD *)a1 + 16LL);
  else
    v12 = 0LL;
  v13 = IppComputeBaseHash(
          *(_QWORD *)(a1 + 16),
          v12,
          *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v6 + 48) + 40LL) + 16LL) + 6LL));
  v15 = *(_DWORD *)(v14 + v6 + 156);
  *a3 = 0LL;
  v32 = 0;
  v31 = 0;
  *a2 = 0LL;
  v30 = 0;
  v42 = 0;
  v33 = v13;
  v37 = v14;
  *a4 = v6;
  v40 = NeighborReachability;
  v34 = (12345 - 1043968403 * (v13 ^ v15)) & 0x7FFFFFFF;
  v39 = v34;
  RtlAcquireScalableReadLockAtDpcLevel((PKSPIN_LOCK)(v16 + 192));
  if ( *(char *)(v6 + 28) < 0 )
  {
    Data = PtGetData(v6);
    v38 = Data;
    v21 = *(_QWORD **)(v6 + 8);
    if ( v21 != (_QWORD *)(v6 + 8) )
    {
      while ( 1 )
      {
        v23 = v21 - 1;
        if ( v21 - 1 == (_QWORD *)Data )
          v10 = 1;
        if ( !(unsigned __int8)IppIsOffLinkRoute(v21 - 1, v17, v19, v20) )
          goto LABEL_29;
        v24 = IppGetNeighborReachability(v23[18]);
        v25 = v24;
        v26 = (12345 - 1043968403 * (v33 ^ *(_DWORD *)((char *)v23 + v37 + 156))) & 0x7FFFFFFF;
        if ( !*a4 || (int)IppCompareRoutes((int)v21 - 8, v24, v26, *a4, v40, v39, 0LL) > 0 )
        {
          *a4 = (__int64)v23;
          v39 = v26;
          v40 = v25;
        }
        v27 = IppCompareRoutes((int)v21 - 8, v25, v26, v6, v35, v34, 0LL);
        if ( v27 > 0 || !v27 && v10 )
          goto LABEL_29;
        v20 = *a2;
        if ( !*a2 || (int)IppCompareRoutes((int)v21 - 8, v25, v26, v20, v30, v42, 0LL) > 0 )
        {
          *a2 = (__int64)v23;
          v42 = v26;
          v30 = v25;
        }
        v28 = *(_QWORD *)(v6 + 48);
        if ( (*(_BYTE *)(v28 + 408) & 0x30) == 0 && v28 != v23[6] )
          goto LABEL_29;
        v29 = a3;
        v20 = *a3;
        if ( !*a3 )
          goto LABEL_28;
        if ( (int)IppCompareRoutes((int)v21 - 8, v25, v26, v20, v32, v31, 0LL) > 0 )
          break;
LABEL_29:
        v21 = (_QWORD *)*v21;
        Data = v38;
        if ( v21 == (_QWORD *)(v6 + 8) )
        {
          LockArray_high = v36;
          goto LABEL_5;
        }
      }
      v29 = a3;
LABEL_28:
      *v29 = v23;
      v31 = v26;
      v32 = v25;
      goto LABEL_29;
    }
  }
LABEL_5:
  if ( *a2 )
  {
    _InterlockedAdd((volatile signed __int32 *)(*a2 + 32), 1u);
  }
  else if ( *a4 != v6 )
  {
    _InterlockedAdd((volatile signed __int32 *)(*a4 + 32), 1u);
    *a2 = *a4;
  }
  result = LockArray_high;
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(**(_QWORD **)(v6 + 48) + 200LL))
                                                    + 1LL) << 6)
                                                  + **(_QWORD **)(v6 + 48)
                                                  + 192));
  return result;
}
