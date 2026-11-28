/*
 * XREFs of PmGrowPartition @ 0x1C0010514
 * Callers:
 *     PmIoctlGrowPartition @ 0x1C0027070 (PmIoctlGrowPartition.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002C2C (PmGetDriveLayoutEx.c)
 *     PmWakeupNotificationWorkItem @ 0x1C00030D0 (PmWakeupNotificationWorkItem.c)
 *     PmInvalidatePartitionTableCache @ 0x1C000787C (PmInvalidatePartitionTableCache.c)
 *     PartitionOffset @ 0x1C000A62C (PartitionOffset.c)
 *     PmWritePartitionTable @ 0x1C00201E0 (PmWritePartitionTable.c)
 */

__int64 __fastcall PmGrowPartition(KSPIN_LOCK *a1, __int64 a2, int *a3, __int64 a4)
{
  __int64 v5; // rsi
  unsigned int v6; // edx
  int v9; // r8d
  int v10; // ebx
  __int64 v12; // rbp
  __int64 v13; // rdi
  KSPIN_LOCK *v14; // rdx
  bool i; // zf
  __int64 v16; // r15
  __int64 v17; // rax
  _QWORD *v18; // r9
  _QWORD *v19; // r10
  __int64 v20; // r11
  __int64 v21; // rdx
  __int64 v22; // rdi
  __int64 v23; // rcx
  __int64 v24; // rdi
  __int64 v25; // rax
  __int64 j; // rsi
  char v27; // cl
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // r9
  __int64 k; // rbp
  char v34; // al
  __int64 v35; // r8
  KIRQL v36; // al
  KIRQL v37; // bl
  __int64 v38; // [rsp+20h] [rbp-38h]
  KIRQL NewIrql; // [rsp+68h] [rbp+10h]

  v5 = 0LL;
  v6 = *(_DWORD *)(a2 + 4);
  if ( v6 )
  {
    v9 = *a3;
    while ( *(_DWORD *)(a2 + 144 * v5 + 72) != v9 )
    {
      v5 = (unsigned int)(v5 + 1);
      if ( (unsigned int)v5 >= v6 )
        return (unsigned int)-1073741810;
    }
    v38 = *((_QWORD *)a3 + 1);
    v12 = (unsigned int)v5;
    if ( *(_DWORD *)a2 != 1 || (v13 = *(_QWORD *)(a2 + 24) + *(_QWORD *)(a2 + 32), a4 < v13) )
      v13 = a4;
    NewIrql = KeAcquireSpinLockRaiseToDpc(a1 + 14);
    v14 = (KSPIN_LOCK *)a1[112];
    for ( i = v14 == a1 + 112; ; i = v14 == a1 + 112 )
    {
      if ( i )
      {
        v10 = -1073741810;
        goto LABEL_57;
      }
      v16 = (__int64)(v14 - 18);
      if ( (*(_DWORD *)(v14 - 13) & 4) == 0 && *(_DWORD *)(v16 + 192) == *a3 )
        break;
      v14 = (KSPIN_LOCK *)*v14;
    }
    v17 = PartitionOffset(v16, 1);
    if ( v17 != v20 )
    {
      v10 = -1073741637;
LABEL_57:
      KeReleaseSpinLock(a1 + 14, NewIrql);
      return (unsigned int)v10;
    }
    v21 = *(_QWORD *)(v16 + 184);
    v22 = v13 - v21 - v20;
    if ( v38 != 0x7FFFFFFFFFFFFFFFLL && *((_QWORD *)a3 + 1) > v22
      || (v23 = *((_QWORD *)a3 + 1), v23 < 0) && v21 + v23 <= 0 )
    {
LABEL_19:
      v10 = -1073741811;
      goto LABEL_57;
    }
    if ( v38 != 0x7FFFFFFFFFFFFFFFLL )
      v22 = *((_QWORD *)a3 + 1);
    v24 = v21 + v22;
    while ( 1 )
    {
      if ( (*(_DWORD *)(v18 - 13) & 4) == 0 )
      {
        v25 = v18[4];
        if ( v25 > v20 )
          break;
      }
      v18 = (_QWORD *)*v18;
      if ( v18 == v19 )
        goto LABEL_28;
    }
    v30 = v25 - v20;
    if ( v38 == 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v24 < v30 )
        v30 = v24;
      v24 = v30;
    }
    else if ( v24 > v30 )
    {
      goto LABEL_19;
    }
LABEL_28:
    if ( !*(_DWORD *)a2 )
    {
      for ( j = (unsigned int)v5 & 0xFFFFFFFC; (unsigned int)j < *(_DWORD *)(a2 + 4); j = (unsigned int)(j + 1) )
      {
        v27 = *(_BYTE *)(a2 + 144 * j + 80);
        if ( v27 == 5 || v27 == 15 )
        {
          v28 = *(_QWORD *)(a2 + 144 * j + 56);
          if ( v28 > v20 )
          {
            v29 = v28 - v20;
            if ( v38 == 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v24 < v29 )
                v29 = v24;
              v24 = v29;
            }
            else if ( v24 > v29 )
            {
              goto LABEL_19;
            }
          }
        }
      }
    }
    v31 = 18 * v12;
    *(_QWORD *)(a2 + 8 * v31 + 64) = v24;
    *(_BYTE *)(a2 + 8 * v31 + 76) = 1;
    if ( !*(_DWORD *)a2 && (unsigned int)v12 > 3 )
    {
      v32 = *(_QWORD *)(v16 + 176) + v24 - 1;
      for ( k = ((unsigned int)v12 & 0xFFFFFFFC) - 1; (int)k >= 0; k = (unsigned int)(k - 1) )
      {
        v34 = *(_BYTE *)(a2 + 144 * k + 80);
        if ( v34 == 5 || v34 == 15 )
        {
          v35 = *(_QWORD *)(a2 + 144 * k + 56);
          if ( v35 + *(_QWORD *)(a2 + 144 * k + 64) - 1LL > v32 )
            break;
          *(_BYTE *)(a2 + 144 * k + 76) = 1;
          *(_QWORD *)(a2 + 144 * k + 64) = v32 - v35 + 1;
        }
      }
    }
    KeReleaseSpinLock(a1 + 14, NewIrql);
    v10 = PmWritePartitionTable(a1[1], a2);
    if ( v10 >= 0 )
    {
      PmInvalidatePartitionTableCache((__int64)a1);
      v36 = KeAcquireSpinLockRaiseToDpc(a1 + 14);
      *(_DWORD *)(v16 + 40) |= 0x10u;
      v37 = v36;
      *(_QWORD *)(v16 + 184) = v24;
      PmWakeupNotificationWorkItem((__int64)a1);
      KeReleaseSpinLock(a1 + 14, v37);
      return (unsigned int)PmGetDriveLayoutEx(a1, 0LL);
    }
  }
  else
  {
    return (unsigned int)-1073741810;
  }
  return (unsigned int)v10;
}
