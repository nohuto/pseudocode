/*
 * XREFs of StRtlFindBestStorageDeviceId @ 0x1C000AC08
 * Callers:
 *     ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C0021DF4 (-PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 *     PmSetSnapshotInfo @ 0x1C0029640 (PmSetSnapshotInfo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StRtlFindBestStorageDeviceId(__int64 a1)
{
  unsigned int v1; // eax
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 i; // rdi
  int v5; // ecx
  int v6; // r9d
  int v8; // ebx
  int v9; // r10d
  unsigned int v10; // ecx
  _DWORD *v11; // rax
  unsigned int v12; // r10d
  _DWORD *v13; // rax

  v1 = *(_DWORD *)(a1 + 8);
  v2 = a1 + 12;
  v3 = 0LL;
  if ( v1 )
  {
    for ( i = v1; i; --i )
    {
      v5 = *(_DWORD *)(v2 + 12);
      if ( (v5 & 0xFFFFFFFD) == 0 )
      {
        v6 = *(_DWORD *)(v2 + 4);
        if ( (unsigned int)(v6 - 1) <= 2 || v6 == 8 )
        {
          if ( !v3 )
            goto LABEL_16;
          v8 = *(_DWORD *)(v3 + 12);
          if ( v5 != v8 )
          {
            v12 = 0;
            v13 = &unk_1C0014B20;
            while ( v8 != *v13 )
            {
              if ( v5 == *v13 )
                goto LABEL_16;
              ++v12;
              ++v13;
              if ( v12 >= 2 )
                goto LABEL_10;
            }
            goto LABEL_6;
          }
LABEL_10:
          v9 = *(_DWORD *)(v3 + 4);
          if ( v6 != v9 )
          {
            v10 = 0;
            v11 = &unk_1C0013D98;
            while ( v9 != *v11 )
            {
              if ( v6 == *v11 )
                goto LABEL_16;
              ++v10;
              ++v11;
              if ( v10 >= 4 )
                goto LABEL_22;
            }
            goto LABEL_6;
          }
LABEL_22:
          if ( *(_WORD *)(v2 + 8) > *(_WORD *)(v3 + 8) )
LABEL_16:
            v3 = v2;
        }
      }
LABEL_6:
      v2 += *(unsigned __int16 *)(v2 + 10);
    }
  }
  return v3;
}
