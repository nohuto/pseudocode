/*
 * XREFs of PartitionIoctlSetPartitionAttributes @ 0x1C001F618
 * Callers:
 *     ?PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0002900 (-PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002BEC (PmGetDriveLayoutEx.c)
 *     PmSetPartitionAttributesMbr @ 0x1C000DB44 (PmSetPartitionAttributesMbr.c)
 *     PmSetPartitionInformationEx @ 0x1C001F488 (PmSetPartitionInformationEx.c)
 */

__int64 __fastcall PartitionIoctlSetPartitionAttributes(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v3; // rsi
  int DriveLayout; // ebx
  unsigned int v5; // r8d
  int v6; // ecx
  __int128 v7; // xmm0
  __int64 v8; // rax
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  int v15; // eax
  _DWORD v17[2]; // [rsp+30h] [rbp-88h] BYREF
  __int128 v18; // [rsp+38h] [rbp-80h]
  __int128 v19; // [rsp+48h] [rbp-70h]
  __int64 v20; // [rsp+58h] [rbp-60h]
  __int64 v21; // [rsp+60h] [rbp-58h]
  __int128 v22; // [rsp+68h] [rbp-50h]
  __int128 v23; // [rsp+78h] [rbp-40h]
  __int128 v24; // [rsp+88h] [rbp-30h]
  __int128 v25; // [rsp+98h] [rbp-20h]

  v2 = *(_QWORD *)(a1 + 64);
  v17[1] = 0;
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL) < 0x18u )
    return (unsigned int)-1073741820;
  v3 = *(_QWORD *)(a2 + 24);
  if ( *(_DWORD *)v3 != 24 || *(_BYTE *)(v3 + 5) || *(_BYTE *)(v3 + 6) || *(_BYTE *)(v3 + 7) )
    return (unsigned int)-1073741811;
  KeWaitForSingleObject((PVOID)(*(_QWORD *)(v2 + 24) + 56LL), Executive, 0, 0, 0LL);
  DriveLayout = PmGetDriveLayoutEx(*(KSPIN_LOCK **)(v2 + 24), 0LL);
  if ( DriveLayout >= 0 )
  {
    v6 = *(_DWORD *)(v2 + 168);
    if ( v6 )
    {
      if ( v6 != 1 )
      {
        DriveLayout = -1073741808;
        goto LABEL_11;
      }
      v7 = *(_OWORD *)(v2 + 200);
      v8 = *(_QWORD *)(v3 + 8);
      v9 = *(_OWORD *)(v2 + 216);
      v17[0] = 1;
      v18 = v7;
      v10 = *(_OWORD *)(v2 + 232);
      v19 = v9;
      v11 = *(_OWORD *)(v2 + 248);
      v21 = *((_QWORD *)&v10 + 1);
      v20 = v8;
      v12 = *(_OWORD *)(v2 + 264);
      v22 = v11;
      v13 = *(_OWORD *)(v2 + 280);
      v23 = v12;
      v14 = *(_OWORD *)(v2 + 296);
      v24 = v13;
      v25 = v14;
      v15 = PmSetPartitionInformationEx(v2, (__int64)v17);
    }
    else
    {
      v15 = PmSetPartitionAttributesMbr(*(_QWORD *)(v2 + 24), *(_QWORD *)(v3 + 8), v5);
    }
    DriveLayout = v15;
  }
LABEL_11:
  KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v2 + 24) + 56LL), 0);
  return (unsigned int)DriveLayout;
}
