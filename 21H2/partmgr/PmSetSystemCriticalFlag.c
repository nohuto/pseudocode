/*
 * XREFs of PmSetSystemCriticalFlag @ 0x1C0024DE8
 * Callers:
 *     ?PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x1C0009884 (-PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002C2C (PmGetDriveLayoutEx.c)
 */

__int64 __fastcall PmSetSystemCriticalFlag(__int64 a1)
{
  __int64 v2; // rdi
  int DriveLayout; // r10d
  int v4; // edx
  unsigned int *v5; // rdx
  unsigned int v6; // r9d
  unsigned int *v7; // rcx
  __int64 v8; // r8
  __int64 v10; // rcx
  unsigned int *v11; // rdx
  unsigned int v12; // r9d
  __int64 v13; // r8
  unsigned int *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx

  v2 = *((_QWORD *)PmControlObject + 8);
  DriveLayout = PmGetDriveLayoutEx((KSPIN_LOCK *)a1, 0LL);
  if ( DriveLayout >= 0 )
  {
    v4 = *(_DWORD *)(a1 + 912);
    if ( v4 )
    {
      if ( v4 == 1 )
      {
        v11 = *(unsigned int **)(v2 + 184);
        v12 = 0;
        if ( *v11 )
        {
          do
          {
            v13 = 7LL * v12;
            v14 = v11;
            if ( (v11[v13 + 7] & 0x40) == 0 && v11[v13 + 1] == 1 )
            {
              v15 = *(_QWORD *)&v11[v13 + 3] - *(_QWORD *)(a1 + 920);
              if ( !v15 )
                v15 = *(_QWORD *)&v11[v13 + 5] - *(_QWORD *)(a1 + 928);
              if ( !v15 )
              {
                v16 = *(_QWORD *)(a1 + 8);
                *(_BYTE *)(a1 + 604) = 1;
                *(_DWORD *)(v16 + 48) |= v11[v13 + 7];
                v11[v13 + 7] |= 0x40u;
                v14 = *(unsigned int **)(v2 + 184);
              }
            }
            ++v12;
            v11 = v14;
          }
          while ( v12 < *v14 );
        }
      }
    }
    else
    {
      v5 = *(unsigned int **)(v2 + 184);
      v6 = 0;
      if ( *v5 )
      {
        do
        {
          v7 = v5;
          v8 = 7LL * v6;
          if ( (v5[v8 + 7] & 0x40) == 0 && !v5[v8 + 1] && v5[v8 + 3] == *(_DWORD *)(a1 + 920) )
          {
            v10 = *(_QWORD *)(a1 + 8);
            *(_BYTE *)(a1 + 604) = 1;
            *(_DWORD *)(v10 + 48) |= v5[v8 + 7];
            v5[v8 + 7] |= 0x40u;
            v7 = *(unsigned int **)(v2 + 184);
          }
          ++v6;
          v5 = v7;
        }
        while ( v6 < *v7 );
      }
    }
  }
  return (unsigned int)DriveLayout;
}
