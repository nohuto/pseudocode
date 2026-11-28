/*
 * XREFs of PciPtmControlInterface_Enable @ 0x1C006A2B0
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerDereference @ 0x1C0006B00 (PciBus_PowerDereference.c)
 *     PciWriteDeviceConfig @ 0x1C000B5C0 (PciWriteDeviceConfig.c)
 *     PciBus_PowerReference @ 0x1C000D0F0 (PciBus_PowerReference.c)
 *     PciWriteSlotConfig @ 0x1C000DB30 (PciWriteSlotConfig.c)
 *     PciPtmDeviceIsValidConfig @ 0x1C006A660 (PciPtmDeviceIsValidConfig.c)
 */

__int64 __fastcall PciPtmControlInterface_Enable(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax
  __int64 v3; // rbp
  int v4; // r8d
  int v5; // r9d
  __int64 v6; // rdi
  __int64 v7; // r13
  NTSTATUS v8; // ebx
  __int64 v9; // rbx
  char v10; // r12
  unsigned int v11; // r14d
  int v12; // eax
  int v13; // eax
  __int64 v14; // rax
  unsigned __int8 v15; // al
  unsigned __int8 *v16; // r8
  unsigned int v17; // eax

  v1 = 0LL;
  if ( !a1 )
    return 3221225485LL;
  v3 = *(_QWORD *)(a1 + 200);
  result = PciPtmDeviceIsValidConfig(v3);
  if ( (int)result >= 0 )
  {
    if ( (*(_DWORD *)(v3 + 292) & 1) != 0 )
    {
      return 0LL;
    }
    else
    {
      v6 = *(_QWORD *)(v3 + 32);
      if ( v6 )
      {
        v7 = **(_QWORD **)(v6 + 8);
        PciBus_PowerReference(v7, 9, v4, v5);
        v8 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v7 + 32), 0LL, File, 1u, 0x20u);
        if ( v8 >= 0 )
        {
          v9 = *(_QWORD *)(v3 + 24);
          KeEnterCriticalRegion();
          KeWaitForSingleObject((PVOID)(v9 + 1872), Executive, 0, 0, 0LL);
          v10 = 1;
          v11 = 0;
          *(_QWORD *)(v6 + 1496) = 0LL;
          while ( *(_WORD *)(v6 + 1480) )
          {
            v12 = *(_DWORD *)(v6 + 1488);
            if ( (v12 & 4) != 0 )
            {
              if ( (v12 & 2) == 0 )
                goto LABEL_13;
            }
            else if ( (v12 & 3) != 3 )
            {
LABEL_13:
              v8 = -1073741438;
              goto LABEL_27;
            }
            v13 = *(_DWORD *)(v6 + 1492);
            if ( (v13 & 1) != 0 )
            {
              v1 = *(_QWORD *)(v6 + 1496);
              v10 = 0;
              if ( (v13 & 2) != 0 )
                v15 = *(_BYTE *)(v6 + 1489);
              else
                v15 = *(_BYTE *)(v6 + 1493);
              ++*(_DWORD *)(v6 + 1504);
              v11 = v15;
              goto LABEL_39;
            }
            if ( (*(_DWORD *)(v6 + 1488) & 4) != 0 )
            {
              v11 = *(unsigned __int8 *)(v6 + 1489);
              v1 = v6;
            }
            v14 = *(_QWORD *)(v6 + 24);
            if ( v14 )
            {
              *(_QWORD *)(v14 + 1496) = v6;
              v14 = *(_QWORD *)(v6 + 24);
            }
            v6 = v14;
            if ( !v14 )
              goto LABEL_28;
          }
          v8 = -1073741808;
LABEL_27:
          if ( !*(_QWORD *)(v6 + 1496) )
            goto LABEL_41;
LABEL_28:
          if ( v1 )
          {
            do
            {
              v16 = (unsigned __int8 *)(v1 + 1492);
              *(_DWORD *)(v1 + 1492) |= 1u;
              ++*(_DWORD *)(v1 + 1504);
              v17 = *(unsigned __int8 *)(v1 + 1489);
              if ( v11 )
              {
                if ( v17 <= v11 )
                  v11 &= -(v17 != 0);
                else
                  v11 = *(unsigned __int8 *)(v1 + 1489);
              }
              if ( (*(_DWORD *)(v1 + 1488) & 1) != 0 )
                *(_BYTE *)(v1 + 1493) = v11;
              if ( v10 )
              {
                *(_DWORD *)v16 |= 2u;
                v10 = 0;
              }
              PciWriteSlotConfig(
                *(_QWORD *)(**(_QWORD **)(v1 + 8) + 104LL),
                *(_DWORD *)(*(_QWORD *)(v1 + 8) + 8LL),
                v16,
                *(unsigned __int16 *)(v1 + 1480) + 8,
                4u);
              v1 = *(_QWORD *)(v1 + 1496);
LABEL_39:
              ;
            }
            while ( v1 );
            *(_DWORD *)(v3 + 292) |= 1u;
            *(_BYTE *)(v3 + 293) = v11;
            PciWriteDeviceConfig(
              *(_QWORD *)(v3 + 8),
              (unsigned __int8 *)(v3 + 292),
              *(unsigned __int16 *)(v3 + 282) + 8,
              4u);
            v8 = 0;
          }
          else
          {
            v8 = -1073741637;
          }
LABEL_41:
          KeSetEvent((PRKEVENT)(*(_QWORD *)(v3 + 24) + 1872LL), 0, 0);
          KeLeaveCriticalRegion();
          IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v7 + 32), 0LL, 0x20u);
        }
        PciBus_PowerDereference((volatile signed __int32 *)v7, 9);
        return (unsigned int)v8;
      }
      else
      {
        return 3221225858LL;
      }
    }
  }
  return result;
}
