/*
 * XREFs of ?PmCreateSnapshotPartition@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x1C0027CF8
 * Callers:
 *     PmSetSnapshotInfo @ 0x1C00283E0 (PmSetSnapshotInfo.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002BEC (PmGetDriveLayoutEx.c)
 *     PmInvalidatePartitionTableCache @ 0x1C000783C (PmInvalidatePartitionTableCache.c)
 *     __security_check_cookie @ 0x1C000B940 (__security_check_cookie.c)
 *     memmove @ 0x1C000BC00 (memmove.c)
 *     memset @ 0x1C000BEC0 (memset.c)
 *     PmWritePartitionTable @ 0x1C001F000 (PmWritePartitionTable.c)
 *     PmGetDriveGeometry @ 0x1C0021740 (PmGetDriveGeometry.c)
 */

__int64 __fastcall PmCreateSnapshotPartition(struct _DEVICE_EXTENSION *a1)
{
  int DriveLayout; // eax
  unsigned int *v3; // rsi
  signed int DriveGeometry; // ebx
  unsigned int v5; // r8d
  unsigned int v6; // ecx
  __int64 v7; // rax
  unsigned int v8; // ebp
  unsigned __int64 v9; // rcx
  __int64 v10; // r14
  struct SC_DISK_LAYOUT *PoolWithTag; // rax
  struct SC_DISK_LAYOUT *v12; // rdi
  unsigned int v13; // r8d
  unsigned int v14; // edx
  _DWORD *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rax
  __int64 v20; // rbp
  __int64 v21; // rcx
  char *v22; // rdx
  signed __int64 v23; // r8
  __int16 v24; // ax
  char *v25; // rax
  void *Src; // [rsp+20h] [rbp-58h] BYREF
  __int128 v28; // [rsp+28h] [rbp-50h] BYREF
  __int64 v29; // [rsp+38h] [rbp-40h]

  v28 = 0LL;
  v29 = 0LL;
  Src = 0LL;
  DriveLayout = PmGetDriveLayoutEx((KSPIN_LOCK *)a1, &Src);
  v3 = (unsigned int *)Src;
  DriveGeometry = DriveLayout;
  if ( DriveLayout >= 0 && *(_DWORD *)Src == 1 )
  {
    v5 = *((_DWORD *)Src + 1);
    v6 = 0;
    if ( v5 )
    {
      while ( 1 )
      {
        v7 = *((_QWORD *)Src + 18 * v6 + 10) - *(_QWORD *)&PARTITION_MSFT_SNAPSHOT_GUID.Data1;
        if ( !v7 )
          v7 = *((_QWORD *)Src + 18 * v6 + 11) - *(_QWORD *)PARTITION_MSFT_SNAPSHOT_GUID.Data4;
        if ( !v7 )
          break;
        if ( ++v6 >= v5 )
          goto LABEL_8;
      }
    }
    else
    {
LABEL_8:
      DriveGeometry = PmGetDriveGeometry(*((_DEVICE_OBJECT **)a1 + 1), &v28);
      if ( DriveGeometry >= 0 )
      {
        v8 = -1;
        v9 = 144LL * v3[1];
        if ( v9 > 0xFFFFFFFF || (v10 = (unsigned int)(v9 + 48), (unsigned int)v9 >= 0xFFFFFFD0) )
        {
          DriveGeometry = -1073741675;
        }
        else
        {
          if ( (unsigned int)v10 < 0xFFFFFF70 )
            v8 = v9 + 192;
          DriveGeometry = (unsigned int)v10 >= 0xFFFFFF70 ? 0xC0000095 : 0;
          if ( (unsigned int)(v9 + 192) >= 0x90 )
          {
            PoolWithTag = (struct SC_DISK_LAYOUT *)ExAllocatePoolWithTag((POOL_TYPE)512, v8, 0x54506D50u);
            v12 = PoolWithTag;
            if ( PoolWithTag )
            {
              memmove(PoolWithTag, v3, (unsigned int)v10);
              memset((char *)v12 + v10, 0, v8 - (unsigned int)v10);
              v13 = *((_DWORD *)v12 + 1);
              v14 = 0;
              if ( v13 )
              {
                while ( 1 )
                {
                  v15 = (_DWORD *)((char *)v12 + 144 * v14);
                  v16 = *((_QWORD *)v15 + 10) - *(_QWORD *)&PARTITION_MSFT_RESERVED_GUID.Data1;
                  if ( !v16 )
                    v16 = *((_QWORD *)v15 + 11) - *(_QWORD *)PARTITION_MSFT_RESERVED_GUID.Data4;
                  if ( !v16 )
                    break;
                  if ( ++v14 >= v13 )
                    goto LABEL_21;
                }
                v17 = *((_QWORD *)v15 + 8);
                v18 = *((_QWORD *)v15 + 7);
                v19 = (unsigned int)(HIDWORD(v29) << 9);
                if ( v17 >= v19 )
                {
                  *((_BYTE *)v15 + 76) = 1;
                  *((_QWORD *)v15 + 7) = v18 + v19;
                  *((_QWORD *)v15 + 8) = v17 - v19;
                  v20 = 144LL * *((unsigned int *)v12 + 1);
                  *(_DWORD *)((char *)v12 + v20 + 48) = 1;
                  *(_QWORD *)((char *)v12 + v20 + 56) = v18;
                  *(_QWORD *)((char *)v12 + v20 + 64) = v19;
                  *((_BYTE *)v12 + v20 + 76) = 1;
                  *(GUID *)((char *)v12 + v20 + 80) = PARTITION_MSFT_SNAPSHOT_GUID;
                  DriveGeometry = ExUuidCreate((UUID *)((char *)v12 + v20 + 96));
                  if ( DriveGeometry >= 0 )
                  {
                    v21 = 36LL;
                    v22 = (char *)v12 + v20 + 120;
                    v23 = (char *)L"Microsoft shadow copy partition" - v22;
                    do
                    {
                      if ( v21 == -2147483610 )
                        break;
                      v24 = *(_WORD *)&v22[v23];
                      if ( !v24 )
                        break;
                      *(_WORD *)v22 = v24;
                      v22 += 2;
                      --v21;
                    }
                    while ( v21 );
                    v25 = v22 - 2;
                    if ( v21 )
                      v25 = v22;
                    *(_WORD *)v25 = 0;
                    ++*((_DWORD *)v12 + 1);
                    DriveGeometry = PmWritePartitionTable(*((_QWORD *)a1 + 1), v12);
                    if ( DriveGeometry >= 0 )
                    {
                      PmInvalidatePartitionTableCache((__int64)a1);
                      DriveGeometry = PmGetDriveLayoutEx((KSPIN_LOCK *)a1, 0LL);
                    }
                  }
                }
                else
                {
                  DriveGeometry = -1073741670;
                }
              }
              else
              {
LABEL_21:
                DriveGeometry = -1073741275;
              }
              ExFreePoolWithTag(v12, 0);
            }
            else
            {
              DriveGeometry = -1073741670;
            }
          }
        }
      }
    }
  }
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
  return (unsigned int)DriveGeometry;
}
