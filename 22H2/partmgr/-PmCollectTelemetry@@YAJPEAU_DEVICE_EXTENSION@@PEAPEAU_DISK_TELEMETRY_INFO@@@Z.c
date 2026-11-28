/*
 * XREFs of ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C0020C14
 * Callers:
 *     PmSendTelemetry @ 0x1C001F810 (PmSendTelemetry.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002BEC (PmGetDriveLayoutEx.c)
 *     ?ReadSectors@SC_DISK@@QEAAJK_KPEAX@Z @ 0x1C00095C8 (-ReadSectors@SC_DISK@@QEAAJK_KPEAX@Z.c)
 *     StRtlFindBestStorageDeviceId @ 0x1C000AB98 (StRtlFindBestStorageDeviceId.c)
 *     __security_check_cookie @ 0x1C000B940 (__security_check_cookie.c)
 *     memset @ 0x1C000BEC0 (memset.c)
 *     ??0PM_DISK@@QEAA@XZ @ 0x1C0020BA0 (--0PM_DISK@@QEAA@XZ.c)
 *     ??1PM_DISK@@UEAA@XZ @ 0x1C0020BD4 (--1PM_DISK@@UEAA@XZ.c)
 *     ?Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@E@Z @ 0x1C002146C (-Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@E@Z.c)
 *     PmSendDeviceControl @ 0x1C0021654 (PmSendDeviceControl.c)
 */

__int64 __fastcall PmCollectTelemetry(struct _DEVICE_EXTENSION *a1, struct _DISK_TELEMETRY_INFO **a2)
{
  __int64 v4; // r14
  const wchar_t *v5; // rcx
  char *PoolWithTag; // rax
  char *v7; // rbx
  _DWORD **v8; // rsi
  _DWORD *v9; // rcx
  __int64 v10; // rdx
  _QWORD *v11; // rax
  char *v12; // rcx
  char *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  bool v18; // zf
  __int64 v19; // rcx
  int Sectors; // edi
  _OWORD *v22; // rax
  _OWORD *v23; // rcx
  __int64 v24; // rdx
  __int128 v25; // xmm1
  __int64 v26; // rax
  unsigned int i; // esi
  __int64 v28; // rax
  _OWORD *v29; // rax
  _OWORD *v30; // rcx
  __int64 v31; // rdx
  __int128 v32; // xmm1
  __int64 v33; // rsi
  __int64 BestStorageDeviceId; // rcx
  unsigned __int64 v35; // rdx
  __int64 v36; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v37[228]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v38; // [rsp+134h] [rbp+34h]
  int v39; // [rsp+138h] [rbp+38h]
  __int64 v40; // [rsp+140h] [rbp+40h]
  _OWORD *v41; // [rsp+150h] [rbp+50h]

  PM_DISK::PM_DISK((PM_DISK *)v37);
  v4 = *((_QWORD *)PmControlObject + 8);
  *a2 = 0LL;
  v5 = (const wchar_t *)*((_QWORD *)a1 + 44);
  v36 = 0LL;
  if ( v5
    && *((_QWORD *)a1 + 46)
    && !wcsncmp(v5, L"MSFT", 4uLL)
    && !wcsncmp(*((const wchar_t **)a1 + 46), L"XVSC", 4uLL) )
  {
    Sectors = -1073741637;
  }
  else
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x1C8uLL, 0x42546D50u);
    v7 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x1C8uLL);
      if ( (*((_DWORD *)a1 + 128) & 0x10) != 0 )
      {
        *((_QWORD *)v7 + 18) |= 0x10000uLL;
      }
      else
      {
        v8 = (_DWORD **)(v7 + 384);
        if ( (int)PmGetDriveLayoutEx((KSPIN_LOCK *)a1, (_QWORD *)v7 + 48) < 0 )
        {
          *((_DWORD *)v7 + 92) = *((_DWORD *)a1 + 228);
          *((_DWORD *)v7 + 93) = *((_DWORD *)a1 + 229);
        }
        else
        {
          v9 = *v8;
          *((_DWORD *)v7 + 92) = **v8;
          *((_DWORD *)v7 + 93) = v9[1];
          LODWORD(v9) = 144 * v9[1] + 48;
          *((_QWORD *)v7 + 18) |= 0x8000uLL;
          *((_DWORD *)v7 + 94) = (_DWORD)v9;
        }
      }
      *(_DWORD *)v7 = *((_DWORD *)a1 + 42);
      *((_DWORD *)v7 + 1) = *(_DWORD *)(*((_QWORD *)a1 + 1) + 48LL);
      *((_DWORD *)v7 + 2) = *(_DWORD *)(*((_QWORD *)a1 + 1) + 52LL);
      v7[12] = *((_BYTE *)a1 + 604);
      *((_DWORD *)v7 + 4) = *((_DWORD *)a1 + 148);
      *((_DWORD *)v7 + 5) = *((_DWORD *)a1 + 149);
      *((_DWORD *)v7 + 6) = *((_DWORD *)a1 + 150);
      if ( (int)PM_DISK::Initialize((PM_DISK *)v37, *((PDEVICE_OBJECT *)a1 + 1), *(_BYTE *)(v4 + 165) == 0) >= 0 )
      {
        *((_DWORD *)v7 + 7) = v38;
        *((_QWORD *)v7 + 4) = v40 << v39;
      }
      v10 = 4LL;
      v11 = v7 + 48;
      *((_DWORD *)v7 + 10) = *(_DWORD *)(*((_QWORD *)a1 + 29) + 28LL);
      v12 = (char *)a1 + 344;
      do
      {
        *v11 = v12;
        v12 += 16;
        ++v11;
        --v10;
      }
      while ( v10 );
      v13 = (char *)&NullString;
      *(_OWORD *)(v7 + 104) = *(_OWORD *)((char *)a1 + 408);
      *((_QWORD *)v7 + 15) = *((_QWORD *)a1 + 53);
      *((_DWORD *)v7 + 32) = *((_DWORD *)a1 + 108);
      *((_DWORD *)v7 + 33) = *((_DWORD *)a1 + 109);
      *((_DWORD *)v7 + 34) = *((_DWORD *)a1 + 110);
      *((_QWORD *)v7 + 10) = (char *)a1 + 448;
      if ( *(_DWORD *)(*((_QWORD *)a1 + 29) + 28LL) != 15 )
        v13 = (char *)a1 + 448;
      *((_QWORD *)v7 + 11) = v13;
      *((_QWORD *)v7 + 12) = (char *)a1 + 464;
      *((_DWORD *)v7 + 38) = *((_DWORD *)a1 + 43);
      v14 = *(_QWORD *)&GUID_NULL.Data1;
      v15 = *(_QWORD *)GUID_NULL.Data4;
      v16 = *((_QWORD *)a1 + 23) - *(_QWORD *)&GUID_NULL.Data1;
      if ( !v16 )
        v16 = *((_QWORD *)a1 + 24) - *(_QWORD *)GUID_NULL.Data4;
      if ( v16 )
      {
        *((_QWORD *)v7 + 18) |= 1uLL;
        *(_OWORD *)(v7 + 156) = *(_OWORD *)((char *)a1 + 184);
        v15 = *(_QWORD *)GUID_NULL.Data4;
        v14 = *(_QWORD *)&GUID_NULL.Data1;
      }
      v17 = *((_QWORD *)a1 + 25) - v14;
      if ( !v17 )
        v17 = *((_QWORD *)a1 + 26) - v15;
      if ( v17 )
      {
        *((_QWORD *)v7 + 18) |= 2uLL;
        *(_OWORD *)(v7 + 172) = *(_OWORD *)((char *)a1 + 200);
      }
      v18 = *((_DWORD *)v7 + 10) == 16;
      *(_OWORD *)(v7 + 188) = *(_OWORD *)((char *)a1 + 216);
      if ( v18 )
        *(_OWORD *)(v7 + 204) = *(_OWORD *)(*((_QWORD *)a1 + 29) + 36LL);
      if ( *((_QWORD *)a1 + 30) )
      {
        *((_QWORD *)v7 + 18) |= 4uLL;
        v7[220] = *(_BYTE *)(*((_QWORD *)a1 + 30) + 8LL) & 1;
        v7[221] = *(_BYTE *)(*((_QWORD *)a1 + 30) + 9LL);
      }
      if ( *((_QWORD *)a1 + 31) )
      {
        *((_QWORD *)v7 + 18) |= 8uLL;
        v33 = *((_QWORD *)a1 + 31);
        BestStorageDeviceId = StRtlFindBestStorageDeviceId(v33);
        if ( BestStorageDeviceId || *(_DWORD *)(v33 + 8) && (BestStorageDeviceId = v33 + 12, v33 != -12) )
        {
          v35 = BestStorageDeviceId + *(unsigned __int16 *)(BestStorageDeviceId + 8) + 16LL;
          if ( v35 > v33 + (unsigned __int64)*(unsigned int *)(v33 + 4) || v35 < BestStorageDeviceId + 16 )
            BestStorageDeviceId = 0LL;
          if ( BestStorageDeviceId )
          {
            *((_DWORD *)v7 + 56) = *(_DWORD *)(v33 + 8);
            *((_DWORD *)v7 + 57) = *(_DWORD *)BestStorageDeviceId;
            *((_DWORD *)v7 + 58) = *(_DWORD *)(BestStorageDeviceId + 4);
            *((_DWORD *)v7 + 59) = *(_DWORD *)(BestStorageDeviceId + 12);
            *((_QWORD *)v7 + 30) = BestStorageDeviceId + 16;
            *((_DWORD *)v7 + 62) = *(unsigned __int16 *)(BestStorageDeviceId + 8);
          }
        }
      }
      if ( *((_QWORD *)a1 + 32) )
      {
        *((_QWORD *)v7 + 18) |= 0x10uLL;
        *((_DWORD *)v7 + 63) = *(_DWORD *)(*((_QWORD *)a1 + 32) + 8LL);
        *((_DWORD *)v7 + 64) = *(_DWORD *)(*((_QWORD *)a1 + 32) + 12LL);
        *((_DWORD *)v7 + 65) = *(_DWORD *)(*((_QWORD *)a1 + 32) + 16LL);
        *((_DWORD *)v7 + 66) = *(_DWORD *)(*((_QWORD *)a1 + 32) + 20LL);
        v7[268] = *(_BYTE *)(*((_QWORD *)a1 + 32) + 24LL);
        v7[269] = *(_BYTE *)(*((_QWORD *)a1 + 32) + 25LL);
        v7[270] = *(_BYTE *)(*((_QWORD *)a1 + 32) + 26LL);
      }
      if ( *((_QWORD *)a1 + 33) )
      {
        *((_QWORD *)v7 + 18) |= 0x20uLL;
        *((_DWORD *)v7 + 68) = *(_DWORD *)(*((_QWORD *)a1 + 33) + 16LL);
        *((_DWORD *)v7 + 69) = *(_DWORD *)(*((_QWORD *)a1 + 33) + 20LL);
        *((_DWORD *)v7 + 70) = *(_DWORD *)(*((_QWORD *)a1 + 33) + 24LL);
      }
      if ( *((_QWORD *)a1 + 34) )
      {
        *((_QWORD *)v7 + 18) |= 0x40uLL;
        v7[284] = *(_BYTE *)(*((_QWORD *)a1 + 34) + 8LL);
      }
      if ( *((_QWORD *)a1 + 35) )
      {
        *((_QWORD *)v7 + 18) |= 0x80uLL;
        v7[285] = *(_BYTE *)(*((_QWORD *)a1 + 35) + 8LL);
      }
      if ( *((_QWORD *)a1 + 36) )
      {
        *((_QWORD *)v7 + 18) |= 0x100uLL;
        v7[286] = *(_BYTE *)(*((_QWORD *)a1 + 36) + 8LL) & 1;
        *((_QWORD *)v7 + 36) = *(_QWORD *)(*((_QWORD *)a1 + 36) + 16LL);
        v19 = *((_QWORD *)a1 + 36);
        if ( (*(_BYTE *)(v19 + 8) & 0x20) != 0 )
          *((_QWORD *)v7 + 37) = *(_QWORD *)(v19 + 24);
      }
      if ( *((_QWORD *)a1 + 37) )
      {
        *((_QWORD *)v7 + 18) |= 0x200uLL;
        *((_DWORD *)v7 + 76) = *(_DWORD *)(*((_QWORD *)a1 + 37) + 12LL);
        *((_DWORD *)v7 + 77) = *(_DWORD *)(*((_QWORD *)a1 + 37) + 16LL);
        *((_DWORD *)v7 + 78) = *(_DWORD *)(*((_QWORD *)a1 + 37) + 20LL);
        *((_DWORD *)v7 + 79) = *(_DWORD *)(*((_QWORD *)a1 + 37) + 24LL);
        *((_DWORD *)v7 + 80) = *(_DWORD *)(*((_QWORD *)a1 + 37) + 28LL);
      }
      if ( *((_QWORD *)a1 + 39) )
      {
        *((_QWORD *)v7 + 18) |= 0x400uLL;
        v7[324] = *(_BYTE *)(*((_QWORD *)a1 + 39) + 72LL);
        *((_QWORD *)v7 + 41) = *(_QWORD *)(*((_QWORD *)a1 + 39) + 96LL) * *((unsigned int *)v7 + 7);
      }
      if ( *((_QWORD *)a1 + 40) )
      {
        *((_QWORD *)v7 + 18) |= 0x800uLL;
        *((_DWORD *)v7 + 84) = *(_DWORD *)(*((_QWORD *)a1 + 40) + 8LL);
        *((_DWORD *)v7 + 85) = *(_DWORD *)(*((_QWORD *)a1 + 40) + 12LL);
        *((_DWORD *)v7 + 86) = *(_DWORD *)(*((_QWORD *)a1 + 40) + 16LL);
      }
      if ( *((_QWORD *)a1 + 41) )
      {
        *((_QWORD *)v7 + 18) |= 0x1000uLL;
        *((_QWORD *)v7 + 44) = *((_QWORD *)a1 + 41) + 8LL;
      }
      if ( *((_QWORD *)a1 + 42) )
      {
        *((_QWORD *)v7 + 18) |= 0x2000uLL;
        *((_DWORD *)v7 + 90) = *(_DWORD *)(*((_QWORD *)a1 + 42) + 8LL);
      }
      Sectors = PmSendDeviceControl(*((PDEVICE_OBJECT *)a1 + 2), 0x2D0C14u, 0LL, 0, &v36, 8u, 0);
      if ( Sectors < 0 )
      {
        Sectors = 0;
      }
      else
      {
        *((_QWORD *)v7 + 18) |= 0x4000uLL;
        v7[364] = BYTE6(v36);
      }
      if ( !*((_DWORD *)v7 + 92) && *((_QWORD *)v7 + 48) && v41 )
      {
        v22 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x200uLL, 0x42546D50u);
        *((_QWORD *)v7 + 49) = v22;
        if ( v22 )
        {
          v23 = v41;
          v24 = 4LL;
          do
          {
            *v22 = *v23;
            v22[1] = v23[1];
            v22[2] = v23[2];
            v22[3] = v23[3];
            v22[4] = v23[4];
            v22[5] = v23[5];
            v22[6] = v23[6];
            v22 += 8;
            v25 = v23[7];
            v23 += 8;
            *(v22 - 1) = v25;
            --v24;
          }
          while ( v24 );
          *((_DWORD *)v7 + 100) = 512;
        }
        v26 = *((_QWORD *)v7 + 48);
        for ( i = 0; i < *(_DWORD *)(v26 + 4); ++i )
        {
          if ( i >= 4 )
            break;
          if ( *(_QWORD *)(v26 + 144LL * i + 64) )
          {
            v28 = *(_QWORD *)(v26 + 144LL * i + 56);
            if ( v38 )
              v28 /= (__int64)v38;
            Sectors = SC_DISK::ReadSectors((SC_DISK *)v37, 1, v28, 0LL);
            if ( Sectors >= 0 )
            {
              v29 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x200uLL, 0x42546D50u);
              *(_QWORD *)&v7[8 * i + 408] = v29;
              if ( v29 )
              {
                v30 = v41;
                v31 = 4LL;
                do
                {
                  *v29 = *v30;
                  v29[1] = v30[1];
                  v29[2] = v30[2];
                  v29[3] = v30[3];
                  v29[4] = v30[4];
                  v29[5] = v30[5];
                  v29[6] = v30[6];
                  v29 += 8;
                  v32 = v30[7];
                  v30 += 8;
                  *(v29 - 1) = v32;
                  --v31;
                }
                while ( v31 );
                *(_DWORD *)&v7[4 * i + 440] = 512;
              }
            }
          }
          v26 = *((_QWORD *)v7 + 48);
        }
      }
      *a2 = (struct _DISK_TELEMETRY_INFO *)v7;
    }
    else
    {
      Sectors = -1073741670;
    }
  }
  PM_DISK::~PM_DISK((PM_DISK *)v37);
  return (unsigned int)Sectors;
}
