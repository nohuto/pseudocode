/*
 * XREFs of NtfsPostWriteProcessing @ 0x1C00175CC
 * Callers:
 *     NtfsCommonWrite @ 0x1C0018200 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsSetBothCacheSizes @ 0x1C0002C20 (NtfsSetBothCacheSizes.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C0016600 (NtfsUpdateScbFromFileObject.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     NtfsWriteFileSizes @ 0x1C00DDA20 (NtfsWriteFileSizes.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C0143968 (NtfsUpdateFileTimestampsForModification.c)
 */

__int64 __fastcall NtfsPostWriteProcessing(
        __int64 a1,
        _DWORD *a2,
        __int64 a3,
        __int64 a4,
        LARGE_INTEGER a5,
        __int64 a6,
        _BYTE *a7,
        char a8)
{
  __int64 v11; // rdi
  __int64 result; // rax
  char v13; // al
  int v14; // r9d
  __int64 QuadPart; // rax
  LARGE_INTEGER v16; // rdi
  LARGE_INTEGER v17; // rcx
  int v18; // ecx
  _FILE_OBJECT *v19; // rdx
  __int64 v20; // rax
  int v21; // r9d
  int v22; // r9d
  signed __int64 v23; // rdx
  __int64 v24; // rdx
  signed __int64 v25; // rcx
  signed __int64 v26; // r10
  signed __int64 v27; // r10
  bool v28; // zf
  signed __int64 v29; // rdx
  signed __int64 v30; // r9
  __int64 v31; // [rsp+30h] [rbp-68h]
  struct _CC_FILE_SIZES v32; // [rsp+40h] [rbp-58h] BYREF

  v11 = *(_QWORD *)(a3 + 184);
  v31 = v11;
  result = 0LL;
  memset(&v32, 0, sizeof(v32));
  if ( *(int *)(a3 + 48) >= 0 )
  {
    if ( (a7[1] & 1) == 0 )
      result = NtfsUpdateFileTimestampsForModification(
                 *(_QWORD *)(v11 + 48),
                 *(_QWORD *)(a4 + 168),
                 *(_QWORD *)(*(_QWORD *)(v11 + 48) + 32LL));
    if ( a8 )
    {
      if ( (*(_DWORD *)(a1 + 12) & 0x800) == 0 )
      {
        v13 = a7[1];
        if ( v13 < 0 )
        {
          if ( (v13 & 8) == 0 )
          {
            NtfsAcquireExclusiveScbEx(a1, a4, 0);
            a7[1] |= 8u;
          }
          if ( (*(_DWORD *)(a4 + 184) & 0x2000) == 0 )
          {
            NtfsUpdateScbFromFileObject(*(_QWORD *)(v11 + 48), a4, 0);
            v32 = *(struct _CC_FILE_SIZES *)(a4 + 24);
            if ( (*a2 & 2) == 0 )
            {
              QuadPart = v32.FileSize.QuadPart;
              if ( a6 > *(_QWORD *)(a4 + 32) )
                QuadPart = a6;
              v32.FileSize.QuadPart = QuadPart;
            }
            v16 = a5;
            v32.ValidDataLength = a5;
            LOBYTE(v14) = 1;
            NtfsWriteFileSizes(a1, a4, (unsigned int)&v32, v14, 1, 1);
            if ( (*(_DWORD *)(a4 + 184) & 4) != 0 )
              _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFFB);
LABEL_17:
            FsRtlAcquireHeaderMutex(a4 + 104, a4 + 144);
            if ( (*a2 & 2) != 0 || a6 <= *(_QWORD *)(a4 + 32) )
            {
LABEL_19:
              v17 = *(LARGE_INTEGER *)(a4 + 32);
              if ( v16.QuadPart <= v17.QuadPart )
              {
                if ( v16.QuadPart <= *(_QWORD *)(a4 + 40) )
                  goto LABEL_25;
                v18 = *(_DWORD *)(a4 + 184);
                if ( (v18 & 0x200) != 0 )
                  v18 = *(_DWORD *)(a4 + 184);
                if ( (v18 & 0x20000) == 0 )
                  goto LABEL_24;
                v29 = *(_QWORD *)(a4 + 448);
                if ( v29 >= v16.QuadPart )
                {
                  if ( *(_QWORD *)(a4 + 40) <= v16.QuadPart )
                  {
LABEL_24:
                    *(LARGE_INTEGER *)(a4 + 40) = v16;
                    goto LABEL_25;
                  }
                  if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v16.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
                  {
                    v30 = (v16.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v30 < v29 )
                      *(_QWORD *)(a4 + 448) = v30;
                    goto LABEL_24;
                  }
                }
                *(LARGE_INTEGER *)(a4 + 448) = v16;
                goto LABEL_24;
              }
              v22 = *(_DWORD *)(a4 + 184);
              v23 = *(_QWORD *)(a4 + 32);
              if ( (v22 & 0x200) != 0 )
              {
                v22 = *(_DWORD *)(a4 + 184);
                v17 = *(LARGE_INTEGER *)(a4 + 32);
                v23 = v17.QuadPart;
              }
              if ( (v22 & 0x20000) == 0 )
              {
LABEL_34:
                *(LARGE_INTEGER *)(a4 + 40) = v17;
LABEL_25:
                v32 = *(struct _CC_FILE_SIZES *)(a4 + 24);
                v19 = *(_FILE_OBJECT **)(v31 + 48);
                v20 = *((_QWORD *)v19 + 5);
                if ( v20 && *(_QWORD *)(v20 + 8) && (*a7 & 2) != 0 )
                  NtfsSetBothCacheSizes(a1, v19, &v32, a4);
                return FsRtlReleaseHeaderMutex(a4 + 104, a4 + 144);
              }
              v27 = *(_QWORD *)(a4 + 448);
              v17.QuadPart = v23;
              if ( v27 >= v23 )
              {
                if ( *(_QWORD *)(a4 + 40) <= v23 )
                  goto LABEL_34;
                if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v23 != 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( (__int64)((v23 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v27 )
                  {
                    if ( (v22 & 0x200) != 0 )
                      v17 = *(LARGE_INTEGER *)(a4 + 32);
                    *(_QWORD *)(a4 + 448) = (v17.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  }
                  goto LABEL_34;
                }
                if ( (v22 & 0x200) == 0 )
                {
LABEL_63:
                  *(LARGE_INTEGER *)(a4 + 448) = v17;
                  goto LABEL_34;
                }
                v28 = v27 == v23;
              }
              else
              {
                v28 = (v22 & 0x200) == 0;
              }
              if ( !v28 )
                v17 = *(LARGE_INTEGER *)(a4 + 32);
              goto LABEL_63;
            }
            v21 = *(_DWORD *)(a4 + 184);
            if ( (v21 & 0x20000) == 0 )
              goto LABEL_30;
            v24 = *(_QWORD *)(a4 + 448);
            if ( a6 < v24 )
              v24 = a6;
            if ( v24 <= *(_QWORD *)(a4 + 40) )
            {
LABEL_30:
              *(_QWORD *)(a4 + 32) = a6;
              goto LABEL_19;
            }
            if ( (v21 & 0x200) != 0 )
              v21 = *(_DWORD *)(a4 + 184);
            if ( (v21 & 0x20000) != 0 )
            {
              v25 = *(_QWORD *)(a4 + 448);
              if ( v25 < v24 )
              {
LABEL_48:
                *(_QWORD *)(a4 + 448) = v24;
                goto LABEL_49;
              }
              if ( *(_QWORD *)(a4 + 40) > v24 )
              {
                if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
                {
                  if ( v24 == 0x7FFFFFFFFFFFFFFFLL )
                  {
                    *(_QWORD *)(a4 + 448) = 0x7FFFFFFFFFFFFFFFLL;
                  }
                  else
                  {
                    v26 = (v24 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v26 < v25 )
                      *(_QWORD *)(a4 + 448) = v26;
                  }
                  goto LABEL_49;
                }
                goto LABEL_48;
              }
            }
LABEL_49:
            *(_QWORD *)(a4 + 40) = v24;
            goto LABEL_30;
          }
        }
        if ( (*(_DWORD *)(a4 + 184) & 4) == 0 )
          _InterlockedOr((volatile signed __int32 *)(a4 + 184), 4u);
      }
      v16 = a5;
      goto LABEL_17;
    }
  }
  return result;
}
