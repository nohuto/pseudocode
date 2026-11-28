/*
 * XREFs of PartitionIoctlQueryProperty @ 0x1C001DA94
 * Callers:
 *     ?PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0002940 (-PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PartitionOffset @ 0x1C000A62C (PartitionOffset.c)
 */

__int64 __fastcall PartitionIoctlQueryProperty(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rbp
  int v5; // edi
  __int64 v7; // rsi
  __int64 v8; // r14
  char v9; // r11
  __int64 v10; // rax
  unsigned __int64 v11; // r10
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // r9

  v2 = *(_QWORD *)(a2 + 184);
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(v2 + 16) < 0xCu )
  {
    v5 = -1073741820;
LABEL_11:
    *(_DWORD *)(a2 + 48) = v5;
    IofCompleteRequest((PIRP)a2, 0);
    return (unsigned int)v5;
  }
  if ( **(_DWORD **)(a2 + 24) == 11 )
  {
    IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(v4 + 16), (PIRP)a2);
    v5 = *(_DWORD *)(a2 + 48);
    if ( v5 >= 0 && *(_DWORD *)(v2 + 8) >= 0x28u )
    {
      v7 = *(_QWORD *)(a2 + 24);
      if ( *(_QWORD *)(v7 + 16) )
      {
        KeWaitForSingleObject((PVOID)(*(_QWORD *)(v4 + 24) + 56LL), Executive, 0, 0, 0LL);
        PartitionOffset(v4, 1);
        v8 = *(_QWORD *)(v7 + 16);
        PartitionOffset(v4, 1);
        *(_BYTE *)(v7 + 8) = v9 | 0x20;
        v10 = PartitionOffset(v4, 1);
        v12 = v8 + v11;
        if ( v11 >= v13 )
          v12 = v11;
        *(_QWORD *)(v7 + 24) = v12 - v10;
        KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v4 + 24) + 56LL), 0);
      }
    }
    goto LABEL_11;
  }
  ++*(_BYTE *)(a2 + 67);
  *(_QWORD *)(a2 + 184) = v2 + 72;
  return (unsigned int)IofCallDriver(*(PDEVICE_OBJECT *)(v4 + 16), (PIRP)a2);
}
