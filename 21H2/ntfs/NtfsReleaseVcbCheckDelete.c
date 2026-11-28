/*
 * XREFs of NtfsReleaseVcbCheckDelete @ 0x1C0031610
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C001E148 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsVerifyVolumeRequest @ 0x1C005F7A4 (NtfsVerifyVolumeRequest.c)
 *     NtfsForEachVcb @ 0x1C00FE7D4 (NtfsForEachVcb.c)
 *     NtfsCommonClose @ 0x1C0104BC0 (NtfsCommonClose.c)
 *     NtfsFsdPnp @ 0x1C01679E0 (NtfsFsdPnp.c)
 *     NtfsCommonPnp @ 0x1C0167C0C (NtfsCommonPnp.c)
 *     TxfInitializeVolume @ 0x1C018F748 (TxfInitializeVolume.c)
 *     NtfsSpecialDispatch @ 0x1C019E210 (NtfsSpecialDispatch.c)
 *     NtfsMountVolume @ 0x1C01A19F0 (NtfsMountVolume.c)
 *     NtfsEncryptionKeyCtlWalker @ 0x1C0219310 (NtfsEncryptionKeyCtlWalker.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C0224EB8 (NtfsResetVolsnapBehaviorForVolume.c)
 * Callees:
 *     NtfsReleaseVcb @ 0x1C000F680 (NtfsReleaseVcb.c)
 *     NtfsBugcheckExceptionFilter @ 0x1C004E76C (NtfsBugcheckExceptionFilter.c)
 *     NtfsInitializeVcbPlaceholder @ 0x1C0161640 (NtfsInitializeVcbPlaceholder.c)
 *     NtfsDeleteVcb @ 0x1C0175D00 (NtfsDeleteVcb.c)
 *     NtfsShutdownVolume @ 0x1C0255204 (NtfsShutdownVolume.c)
 */

char __fastcall NtfsReleaseVcbCheckDelete(PVOID Context1, __int64 a2)
{
  char v3; // r15
  int v4; // eax
  int v5; // edi
  int v6; // ecx
  int v7; // eax
  __int64 v8; // rcx
  _QWORD *v9; // rax
  _QWORD *v10; // rcx
  __int64 v11; // rcx
  _QWORD *v12; // rax
  __int64 v13; // rcx
  _QWORD *v14; // rax
  _QWORD *v15; // rax
  __int64 v16; // rcx
  _QWORD *v17; // rax
  __int64 v18; // rcx
  _QWORD *v19; // rcx
  _QWORD *v21; // rax
  _QWORD *v22; // rcx
  char v23; // [rsp+20h] [rbp-58h]
  __int128 v24; // [rsp+30h] [rbp-48h] BYREF
  _QWORD *v25; // [rsp+40h] [rbp-38h]
  __int64 v26; // [rsp+88h] [rbp+10h] BYREF
  UCHAR Irql; // [rsp+90h] [rbp+18h] BYREF
  char v28; // [rsp+98h] [rbp+20h]

  v26 = a2;
  v24 = 0LL;
  v25 = 0LL;
  v3 = 1;
  v23 = 0;
  v4 = *(_DWORD *)(a2 + 4);
  if ( (v4 & 0x800) != 0 && !*(_DWORD *)(a2 + 260) && !*(_DWORD *)(a2 + 280) )
  {
    Irql = 0;
    if ( (v4 & 0x400) != 0 && *(_QWORD *)(a2 + 248) )
    {
      IoAcquireVpbSpinLock(&Irql);
      v5 = *(_DWORD *)(*(_QWORD *)(v26 + 248) + 28LL);
      IoReleaseVpbSpinLock(Irql);
    }
    else
    {
      v5 = 0;
    }
    v6 = 0;
    if ( *(_QWORD *)(v26 + 216) )
      v6 = (*(_BYTE *)(v26 + 572) & 8) == 0;
    if ( v6 == v5 && (*(_DWORD *)(v26 + 4) & 0x2000) == 0 )
    {
      v7 = *(_DWORD *)(v26 + 4);
      if ( (*((_DWORD *)Context1 + 3) & 1) != 0 )
      {
        if ( (v7 & 0x2000) == 0 )
          _InterlockedOr((volatile signed __int32 *)(v26 + 4), 0x2000u);
        _InterlockedAdd((volatile signed __int32 *)(v26 + 280), 1u);
        NtfsReleaseVcb((__int64)Context1, v26);
        v3 = 0;
        v28 = 0;
        ExAcquireResourceExclusiveLite(&Resource, 1u);
        v8 = v26;
        v9 = (_QWORD *)(v26 + 8);
        if ( (_QWORD *)*v9 == v9 )
        {
          v10 = (_QWORD *)qword_1C0096FE0;
          if ( *(__int64 **)qword_1C0096FE0 != &qword_1C0096FD8 )
            goto LABEL_51;
          *v9 = &qword_1C0096FD8;
          v9[1] = v10;
          *v10 = v9;
          qword_1C0096FE0 = (__int64)v9;
          v8 = v26;
        }
        if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(v8 + 2168)) )
        {
          ExReleaseResourceLite(&Resource);
          if ( (*(_DWORD *)(v26 + 4) & 0x2000) != 0 )
            _InterlockedAnd((volatile signed __int32 *)(v26 + 4), 0xFFFFDFFF);
          goto LABEL_34;
        }
        NtfsInitializeVcbPlaceholder(&v24);
        v11 = v26 + 8;
        v12 = *(_QWORD **)(v26 + 16);
        if ( *v12 != v26 + 8 )
          goto LABEL_51;
        *((_QWORD *)&v24 + 1) = v26 + 8;
        v25 = v12;
        *v12 = (char *)&v24 + 8;
        *(_QWORD *)(v11 + 8) = (char *)&v24 + 8;
        v13 = *(_QWORD *)(v26 + 8);
        v14 = *(_QWORD **)(v26 + 16);
        if ( *(_QWORD *)(v13 + 8) != v26 + 8 || *v14 != v26 + 8 )
          goto LABEL_51;
        *v14 = v13;
        *(_QWORD *)(v13 + 8) = v14;
        ExReleaseResourceLite(&Resource);
        if ( (unsigned __int8)NtfsDeleteVcb(Context1, &v26) )
        {
          ExAcquireResourceExclusiveLite(&Resource, 1u);
          v15 = v25;
          v16 = *((_QWORD *)&v24 + 1);
          if ( *(__int128 **)(*((_QWORD *)&v24 + 1) + 8LL) == (__int128 *)((char *)&v24 + 8)
            && (__int128 *)*v25 == (__int128 *)((char *)&v24 + 8) )
          {
            *v25 = *((_QWORD *)&v24 + 1);
            *(_QWORD *)(v16 + 8) = v15;
            ExReleaseResourceLite(&Resource);
            v23 = 1;
LABEL_34:
            if ( !v23 )
              _InterlockedDecrement((volatile signed __int32 *)(v26 + 280));
            goto LABEL_36;
          }
        }
        else
        {
          ExAcquireResourceExclusiveLite(&Resource, 1u);
          if ( (dword_1C0097350 & 0x1000) != 0 && (*(_DWORD *)(v26 + 4) & 0x20) == 0 )
          {
            ExReleaseResourceLite(&Resource);
            NtfsShutdownVolume(Context1, v26);
            ExAcquireResourceExclusiveLite(&Resource, 1u);
          }
          v17 = (_QWORD *)(v26 + 8);
          v18 = *((_QWORD *)&v24 + 1);
          if ( *(__int128 **)(*((_QWORD *)&v24 + 1) + 8LL) == (__int128 *)((char *)&v24 + 8) )
          {
            *v17 = *((_QWORD *)&v24 + 1);
            v17[1] = (char *)&v24 + 8;
            *(_QWORD *)(v18 + 8) = v17;
            *((_QWORD *)&v24 + 1) = v17;
            v19 = v25;
            if ( (__int128 *)v17[1] == (__int128 *)((char *)&v24 + 8)
              && (__int128 *)*v25 == (__int128 *)((char *)&v24 + 8) )
            {
              *v25 = v17;
              v17[1] = v19;
              if ( (*(_DWORD *)(v26 + 4) & 0x2000) != 0 )
                _InterlockedAnd((volatile signed __int32 *)(v26 + 4), 0xFFFFDFFF);
              ExReleaseResourceLite(&Resource);
              goto LABEL_34;
            }
          }
        }
        __fastfail(3u);
      }
      if ( (v7 & 0x40000000) == 0 )
        _InterlockedOr((volatile signed __int32 *)(v26 + 4), 0x40000000u);
    }
  }
LABEL_36:
  if ( v3 )
  {
    if ( (*(_DWORD *)(v26 + 4) & 0x800) == 0 )
    {
      NtfsReleaseVcb((__int64)Context1, v26);
      return v23;
    }
    _InterlockedAdd((volatile signed __int32 *)(v26 + 280), 1u);
    NtfsReleaseVcb((__int64)Context1, v26);
    ExAcquireResourceExclusiveLite(&Resource, 1u);
    v21 = (_QWORD *)(v26 + 8);
    if ( (_QWORD *)*v21 != v21 )
    {
LABEL_50:
      ExReleaseResourceLite(&Resource);
      _InterlockedDecrement((volatile signed __int32 *)(v26 + 280));
      return v23;
    }
    v22 = (_QWORD *)qword_1C0096FE0;
    if ( *(__int64 **)qword_1C0096FE0 == &qword_1C0096FD8 )
    {
      *v21 = &qword_1C0096FD8;
      v21[1] = v22;
      *v22 = v21;
      qword_1C0096FE0 = (__int64)v21;
      goto LABEL_50;
    }
LABEL_51:
    __fastfail(3u);
  }
  return v23;
}
