/*
 * XREFs of NtfsPostProcessEncryptedCreate @ 0x1C020825C
 * Callers:
 *     NtfsFsdCreate @ 0x1C0106670 (NtfsFsdCreate.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C000BA14 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C840 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsDecodeFileObject @ 0x1C0018160 (NtfsDecodeFileObject.c)
 *     NtfsIsLinkDeleteable @ 0x1C00244E0 (NtfsIsLinkDeleteable.c)
 */

void __fastcall NtfsPostProcessEncryptedCreate(__int64 a1, __int64 a2, int a3, int a4)
{
  char v8; // r14
  __int64 v9; // rbx
  __int64 v10; // rsi
  __int64 v11; // rbx
  _BYTE v12[8]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v13; // [rsp+48h] [rbp-28h] BYREF
  __int64 v14; // [rsp+50h] [rbp-20h] BYREF
  __int64 v15; // [rsp+58h] [rbp-18h] BYREF
  __int64 v16; // [rsp+60h] [rbp-10h] BYREF
  bool v17; // [rsp+A8h] [rbp+38h] BYREF

  v16 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v8 = 1;
  if ( !a2 )
    return;
  NtfsDecodeFileObject(a1, a2, (__int64)&v16, &v13, (__int64)&v14, (__int64)&v15, 0);
  if ( !a4 )
    goto LABEL_7;
  if ( (a3 & 5) != 0 || (a3 & 0x10002) == 0x10002 )
  {
    v10 = v14;
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v14 + 168), v14, 0);
    if ( (*(_DWORD *)(v10 + 496) & 0x1010000) == 0 )
    {
      v11 = *(_QWORD *)(v15 + 72);
      if ( (*(_DWORD *)(v10 + 184) & 0x10000000) == 0 )
      {
        if ( v11 )
        {
          if ( (a3 & 5) == 0 && (*(_BYTE *)(v15 + 4) & 2) == 0 )
          {
            if ( (*(_DWORD *)(v10 + 184) & 2) == 0 )
              _InterlockedOr((volatile signed __int32 *)(v10 + 184), 2u);
          }
          else
          {
            if ( (*(_DWORD *)(v11 + 4) & 1) != 0
              || (*(_BYTE *)(*(_QWORD *)(v11 + 192) + 65LL) & 3) != 0
              && (*(_DWORD *)(*(_QWORD *)(v11 + 48) + 4LL) & 0x20) != 0
              || !NtfsIsLinkDeleteable(a1, *(_QWORD *)(v10 + 168), (__int64)v12, &v17) )
            {
              goto LABEL_29;
            }
            if ( (*(_DWORD *)(v11 + 4) & 1) == 0 )
              _InterlockedOr((volatile signed __int32 *)(v11 + 4), 1u);
            --*(_WORD *)(*(_QWORD *)(v10 + 168) + 188LL);
            if ( (*(_BYTE *)(*(_QWORD *)(v11 + 192) + 65LL) & 3) != 0 )
              *(_DWORD *)(*(_QWORD *)(v10 + 168) + 4LL) |= 0x20u;
            if ( *(_QWORD *)(a1 + 392) )
            {
              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v10 + 168) + 328LL) + 136LL), 1u);
              --*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 168) + 328LL) + 20LL);
              ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v10 + 168) + 328LL) + 136LL));
            }
          }
          *(_BYTE *)(a2 + 73) = 1;
        }
      }
    }
LABEL_29:
    v9 = v13;
    if ( (a3 & 5) != 0 )
    {
      NtfsAcquireExclusiveFcb(a1, v13, 0LL, 0);
      *(_DWORD *)(v9 + 4) &= ~0x10000u;
      KeSetEvent(&NtfsEncryptionPendingEvent, 0, 0);
      NtfsReleaseFcbEx(a1, v9, 0);
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v10 + 168), 0);
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    IoCancelFileOpen(*(PDEVICE_OBJECT *)(*(_QWORD *)(a2 + 16) + 8LL), (PFILE_OBJECT)a2);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    v8 = 0;
    goto LABEL_8;
  }
  if ( (a3 & 8) != 0 || (a3 & 0x20002) == 131074 )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    IoCancelFileOpen(*(PDEVICE_OBJECT *)(*(_QWORD *)(a2 + 16) + 8LL), (PFILE_OBJECT)a2);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  }
LABEL_7:
  v9 = v13;
LABEL_8:
  if ( (a3 & 5) != 0 )
  {
    if ( v9 && v8 )
    {
      NtfsAcquireExclusiveFcb(a1, v9, 0LL, 0);
      *(_DWORD *)(v9 + 4) &= ~0x10000u;
      KeSetEvent(&NtfsEncryptionPendingEvent, 0, 0);
      NtfsReleaseFcbEx(a1, v9, 0);
    }
    else
    {
      KeSetEvent(&NtfsEncryptionPendingEvent, 0, 0);
    }
  }
}
