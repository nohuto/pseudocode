/*
 * XREFs of NtOfsPutData @ 0x1C011AED0
 * Callers:
 *     NtfsSetDesiredStorageClass @ 0x1C002D2F4 (NtfsSetDesiredStorageClass.c)
 *     EfsResetStreamTransition @ 0x1C005F790 (EfsResetStreamTransition.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C01057F4 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C011A884 (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtOfsPutData @ 0x1C011AED0 (NtOfsPutData.c)
 *     NtfsSetupUsnJournal @ 0x1C01A6000 (NtfsSetupUsnJournal.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C024033C (NtfsWalkAndUpdateSecurityStream.c)
 *     EfsSetStreamTransition @ 0x1C0284430 (EfsSetStreamTransition.c)
 *     EfsEncryptDir @ 0x1C0287428 (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C02875B0 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C0287E6C (EfsModifyEfsState.c)
 *     SetEfsData @ 0x1C028A7D0 (SetEfsData.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0034580 (memmove.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004F3B0 (NtfsAttachRepairInfoPriv.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C00660D4 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD050 (NtfsLookupInFileRecord.c)
 *     NtfsWriteFileSizes @ 0x1C00E2AB0 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x1C00E5130 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtOfsPutData @ 0x1C011AED0 (NtOfsPutData.c)
 *     NtOfsSetLength @ 0x1C011B5EC (NtOfsSetLength.c)
 *     NtfsPinMappedData @ 0x1C0129D14 (NtfsPinMappedData.c)
 *     NtfsPinStream @ 0x1C012B94C (NtfsPinStream.c)
 *     NtfsRestartChangeValue @ 0x1C01436C4 (NtfsRestartChangeValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FBFCC (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtOfsPutData(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 *a5)
{
  __int64 v5; // r15
  __int64 *v8; // r13
  char v9; // r14
  __int64 v10; // r12
  signed __int64 v11; // rbx
  __int64 v12; // rax
  signed __int64 v13; // r14
  unsigned int v14; // r12d
  int v15; // r9d
  __int64 *v16; // r8
  int v17; // ecx
  signed __int64 v18; // r8
  signed __int64 v19; // r9
  _DWORD *v20; // rbx
  int v21; // r9d
  __int64 v22; // rax
  __int64 v23; // r8
  __int64 v24; // r14
  unsigned int v25; // r13d
  __int64 v26; // r8
  __int64 v27; // rdx
  char v28; // cl
  __int64 v29; // rdx
  __int64 v30; // r12
  __int64 *v31; // rbx
  LARGE_INTEGER v32; // rax
  PVOID v33; // rcx
  __int64 v34; // r9
  __int64 v35; // rcx
  __int64 v36; // rcx
  int v37; // r8d
  signed __int64 v38; // r9
  bool v39; // zf
  signed __int64 v40; // r10
  int v41; // [rsp+28h] [rbp-120h]
  int v42; // [rsp+60h] [rbp-E8h]
  unsigned __int8 v43; // [rsp+70h] [rbp-D8h]
  PVOID Bcb; // [rsp+78h] [rbp-D0h] BYREF
  char v45; // [rsp+80h] [rbp-C8h]
  void *v46; // [rsp+88h] [rbp-C0h] BYREF
  __int64 v47; // [rsp+90h] [rbp-B8h]
  signed __int64 v48; // [rsp+98h] [rbp-B0h]
  _QWORD v49[21]; // [rsp+A0h] [rbp-A8h] BYREF
  char v50; // [rsp+158h] [rbp+10h]
  unsigned int v51; // [rsp+158h] [rbp+10h]
  __int64 v52; // [rsp+160h] [rbp+18h] BYREF
  int v53; // [rsp+168h] [rbp+20h]

  v52 = a3;
  v5 = a4;
  v8 = 0LL;
  v43 = 0;
  v9 = 1;
  v50 = 1;
  v10 = a4;
  v47 = a4;
  if ( a3 < 0 )
  {
    v43 = 1;
    v52 = *(_QWORD *)(a2 + 32);
    NtOfsSetLength(a1);
    a3 = v52;
  }
  if ( (*(_DWORD *)(a2 + 184) & 8) != 0 )
  {
    v20 = *(_DWORD **)(a2 + 176);
    v46 = v20;
    memset(v49, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            (PCUNICODE_STRING)(a2 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v49)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2885329, v21, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9002C06D1LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2885329LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 2885329LL);
    }
    v22 = *(_QWORD *)(a2 + 168);
    if ( v49[6] )
      v23 = *(unsigned int *)(v49[4] + 16LL);
    else
      v23 = *(unsigned int *)(v22 + 8);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v22 + 96) + 48LL),
      v23 << *(_BYTE *)(*(_QWORD *)(v22 + 96) + 492LL),
      *(unsigned int *)(*(_QWORD *)(v22 + 96) + 360LL),
      &v49[2]);
    Bcb = (PVOID)v49[1];
    v24 = v49[0];
    v25 = LODWORD(v49[0]) - LODWORD(v49[1]);
    v26 = (unsigned int)v52 + *(unsigned __int16 *)(v49[0] + 20LL);
    v51 = v52 + *(unsigned __int16 *)(v49[0] + 20LL);
    v27 = *(_QWORD *)(a2 + 168);
    v28 = *(_BYTE *)(*(_QWORD *)(v27 + 96) + 492LL);
    if ( v49[6] )
      v29 = *(unsigned int *)(v49[4] + 16LL);
    else
      v29 = *(unsigned int *)(v27 + 8);
    v30 = (unsigned int)v26;
    v42 = v20[90];
    v31 = a5;
    v32 = NtfsWriteLog(
            a1,
            *((_QWORD *)v46 + 6),
            (void *)v49[2],
            7,
            a5,
            v5,
            7,
            (__int64 *)(v49[0] + v26),
            v5,
            v29 << v28,
            LOWORD(v49[0]) - LOWORD(v49[1]),
            v26,
            v42);
    v33 = Bcb;
    *((LARGE_INTEGER *)Bcb + 1) = v32;
    LOBYTE(v41) = 0;
    NtfsRestartChangeValue(v33, v25, v51, v31, v5, v41);
    v35 = *(_QWORD *)(a2 + 264);
    if ( v35 )
    {
      LOBYTE(v34) = 1;
      CcCopyWriteEx(v35, &v52, (unsigned int)v5, v34, v30 + v24, 0LL);
    }
    v36 = v47 + v52;
    v52 = v36;
    if ( v36 <= *(_QWORD *)(a2 + 40) )
      goto LABEL_81;
    v37 = *(_DWORD *)(a2 + 184);
    if ( (v37 & 0x200) != 0 )
    {
      v37 = *(_DWORD *)(a2 + 184);
      v36 = v52;
    }
    if ( (v37 & 0x20000) != 0 )
    {
      v38 = *(_QWORD *)(a2 + 448);
      if ( v38 < v36 )
      {
        v39 = (v37 & 0x200) == 0;
        goto LABEL_77;
      }
      if ( *(_QWORD *)(a2 + 40) > v36 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v36 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v40 = (v36 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v40 < v38 )
          {
            if ( (v37 & 0x200) != 0 )
              v36 = v52;
            *(_QWORD *)(a2 + 448) = v40;
          }
          goto LABEL_80;
        }
        if ( (v37 & 0x200) == 0 )
          goto LABEL_79;
        v39 = v38 == v36;
LABEL_77:
        if ( !v39 )
          v36 = v52;
LABEL_79:
        *(_QWORD *)(a2 + 448) = v36;
      }
    }
LABEL_80:
    *(_QWORD *)(a2 + 40) = v36;
LABEL_81:
    NtfsCleanupAttributeContext(v36, v49);
    return;
  }
  v46 = 0LL;
  v11 = v5 + a3;
  Bcb = 0LL;
  if ( !*(_QWORD *)(a2 + 264) )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Scb->FileObject != NULL");
    a3 = v52;
  }
  v12 = *(_QWORD *)(a2 + 32);
  if ( a3 > v12 )
  {
    NtOfsPutData(a1, a2, v12, a3 - v12, 0LL);
    a3 = v52;
  }
  while ( (_DWORD)v5 )
  {
    if ( v9 )
    {
      v13 = ((unsigned int)v5 + a3 - 1) & 0xFFFFFFFFFFFFF000uLL;
      if ( a3 > v13 )
        v13 = a3;
      v48 = v13;
      v14 = v5 + a3 - v13;
    }
    else
    {
      v13 = a3 + v10 - (unsigned int)v5;
      v48 = v13;
      v14 = 4096 - (((_WORD)a3 + (_WORD)v10 - (_WORD)v5) & 0xFFF);
      if ( v14 >= (unsigned int)v5 )
        v14 = v5;
    }
    if ( a5 )
    {
      v8 = (__int64 *)((char *)a5 + v13 - a3);
      v49[12] = v8;
    }
    NtfsPinStream(a1, a2, v13, v14, &Bcb, &v46);
    if ( v50 && v46 < v8 && a5 )
    {
      v9 = 0;
      v50 = 0;
      v45 = 0;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
    }
    else
    {
      v15 = 0;
      if ( !v43 )
        v15 = v14;
      v16 = (__int64 *)v46;
      if ( v43 )
        v16 = 0LL;
      NtfsWriteLog(
        a1,
        a2,
        Bcb,
        8,
        v8,
        v14,
        8 * (v43 ^ 1),
        v16,
        v15,
        v13 & 0xFFFFFFFFFFFFF000uLL,
        v13 & 0xFFF,
        0,
        v14 + (v13 & 0xFFF));
      if ( a5 )
        memmove(v46, v8, v14);
      else
        memset(v46, 0, v14);
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      LODWORD(v5) = v5 - v14;
      v53 = v5;
      v9 = v50;
    }
    a3 = v52;
    v10 = v47;
  }
  if ( v11 <= *(_QWORD *)(a2 + 40) )
    goto LABEL_47;
  v17 = *(_DWORD *)(a2 + 184);
  if ( (v17 & 0x200) != 0 )
    v17 = *(_DWORD *)(a2 + 184);
  if ( (v17 & 0x20000) != 0 )
  {
    v18 = *(_QWORD *)(a2 + 448);
    if ( v18 >= v11 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v11 )
        goto LABEL_35;
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v11 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v19 = (v11 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v19 < v18 )
          *(_QWORD *)(a2 + 448) = v19;
        goto LABEL_35;
      }
    }
    *(_QWORD *)(a2 + 448) = v11;
  }
LABEL_35:
  *(_QWORD *)(a2 + 40) = v11;
  NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 1);
  if ( *(_QWORD *)(a2 + 560) != a2 + 560 )
    *(_DWORD *)(a1 + 12) |= 0x20000000u;
LABEL_47:
  if ( Bcb )
    CcUnpinData(Bcb);
}
