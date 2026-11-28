/*
 * XREFs of NtfsQueryStatInfo @ 0x1C01035F0
 * Callers:
 *     NtfsQueryInformationForCreate @ 0x1C0103480 (NtfsQueryInformationForCreate.c)
 *     NtfsCommonQueryInformation @ 0x1C01084E0 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCreate @ 0x1C010BA30 (NtfsCommonCreate.c)
 *     NtfsQueryInformationForQueryOpen @ 0x1C0211098 (NtfsQueryInformationForQueryOpen.c)
 * Callees:
 *     NtfsGetScbFileSizes @ 0x1C000CE90 (NtfsGetScbFileSizes.c)
 *     TxfLinksVisibleToTransaction @ 0x1C002A594 (TxfLinksVisibleToTransaction.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     TxfCheckForDefaultReader @ 0x1C005DC84 (TxfCheckForDefaultReader.c)
 *     TxfUseCurrentFileInfo @ 0x1C0155B90 (TxfUseCurrentFileInfo.c)
 *     TxfDereferenceTxfVscb @ 0x1C017B510 (TxfDereferenceTxfVscb.c)
 *     NtfsGetEffectiveAccess @ 0x1C01F20E0 (NtfsGetEffectiveAccess.c)
 *     TxfGetTransFileInfo @ 0x1C025D8B8 (TxfGetTransFileInfo.c)
 */

void __fastcall NtfsQueryStatInfo(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        _DWORD *a6,
        __int64 a7,
        char a8)
{
  int v8; // r12d
  __int64 v9; // rdi
  __int64 v11; // r13
  __int64 v13; // r14
  __int64 v14; // rcx
  __int64 v15; // r15
  __int64 v16; // rax
  _QWORD *v17; // rbx
  int v18; // r8d
  int v19; // ecx
  __int16 v20; // dx
  __int64 v21; // r13
  int v22; // r15d
  int v23; // r12d
  __int64 v24; // rcx
  __int64 v25; // rdx
  int v26; // eax
  int v27; // eax
  void *v28; // r8
  char v29; // r8
  __int64 v30; // rdx
  __int64 v31; // rcx
  int v32; // eax
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rax
  int v36; // [rsp+20h] [rbp-98h]
  char v37; // [rsp+30h] [rbp-88h]
  _QWORD *v38; // [rsp+38h] [rbp-80h] BYREF
  __int64 v39; // [rsp+40h] [rbp-78h]
  int v40; // [rsp+48h] [rbp-70h]
  int v41; // [rsp+4Ch] [rbp-6Ch]
  __int64 v42; // [rsp+50h] [rbp-68h]
  __int128 v43; // [rsp+58h] [rbp-60h] BYREF
  __int64 v44; // [rsp+68h] [rbp-50h]
  __int64 v45; // [rsp+70h] [rbp-48h]
  __int64 v46; // [rsp+78h] [rbp-40h]
  __int64 v47; // [rsp+80h] [rbp-38h]
  int v49; // [rsp+D8h] [rbp+20h] BYREF

  v9 = a4;
  v11 = a2;
  LOBYTE(v8) = 0;
  v49 = v8;
  v45 = *(_QWORD *)(a4 + 168);
  v13 = v45;
  v39 = 1LL;
  v37 = 0;
  v38 = 0LL;
  *a6 -= 72;
  v14 = *(_QWORD *)(a4 + 168);
  v15 = v14 + 128;
  if ( !*(_QWORD *)(v13 + 328) )
    goto LABEL_6;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v14 + 328) + 136LL), 1u);
  v37 = 1;
  if ( a7 )
  {
    v34 = *(_QWORD *)(a7 + 80);
    if ( v34 )
    {
      v39 = *(_QWORD *)(v34 + 56);
      v46 = v39;
      if ( *(_DWORD *)(v34 + 36) )
      {
        v16 = *(_QWORD *)(v34 + 8);
        v38 = (_QWORD *)v16;
        goto LABEL_5;
      }
    }
  }
  else if ( a3 )
  {
    TxfCheckForDefaultReader(a3, v9, (__int64 *)&v38);
    v16 = (__int64)v38;
    LOBYTE(v8) = v38 != 0LL;
    v49 = v38 != 0LL;
    goto LABEL_5;
  }
  v16 = (__int64)v38;
LABEL_5:
  if ( v16 )
  {
    v15 = *(_QWORD *)(v16 + 104) + 16LL;
    v47 = v15;
    v35 = *(_QWORD *)(v16 + 112);
    if ( v35 )
      v9 = v35;
  }
LABEL_6:
  v17 = a5;
  memset(a5, 0, 0x48uLL);
  v43 = 0LL;
  v44 = 0LL;
  *v17 = *(_QWORD *)(v13 + 8);
  v17[2] = *(_QWORD *)(v13 + 192);
  v17[1] = *(_QWORD *)v15;
  v17[3] = *(_QWORD *)(v15 + 8);
  v17[4] = *(_QWORD *)(v15 + 16);
  v18 = *(_DWORD *)(v15 + 48);
  v19 = v18 & 0x5AB4B7;
  v20 = *(_WORD *)(v9 + 444);
  if ( v20 < 0 )
    v19 |= 0x200u;
  if ( (v20 & 0x4000) != 0 )
    v19 |= 0x4000u;
  if ( (*(_DWORD *)(v9 + 496) & 0x100) != 0 )
    v19 |= 0x100u;
  if ( *(_DWORD *)(v9 + 240) != 160 )
  {
    if ( !(_BYTE)v20 )
      goto LABEL_14;
LABEL_52:
    v19 |= 0x800u;
    goto LABEL_14;
  }
  if ( (v18 & 0x30000000) != 0 )
  {
    v19 |= v18 & 0x800 | 0x10;
    goto LABEL_14;
  }
  if ( (_BYTE)v20 )
    goto LABEL_52;
LABEL_14:
  if ( !v19 )
    v19 = 128;
  *((_DWORD *)v17 + 14) = v19;
  if ( a1 )
  {
    v21 = *(_QWORD *)(v13 + 328);
    v22 = 0;
    v41 = 0;
    v40 = 0;
    v23 = 0;
    v24 = 0LL;
    v42 = 0LL;
    v25 = v39;
    if ( !v39 )
    {
      v25 = 1LL;
      v39 = 1LL;
    }
    if ( v21 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v21 + 136), 1u);
      if ( (*(_DWORD *)(v21 + 4) & 0x200000) != 0 )
      {
        v40 = 1;
        LOBYTE(v22) = *(_WORD *)(v13 + 188) != 0;
        v41 = v22;
      }
      v23 = *(_DWORD *)(v21 + 20);
      v33 = *(_QWORD *)(v21 + 24);
      if ( v33 )
        v42 = *(_QWORD *)(v33 + 232);
      ExReleaseResourceLite(*(PERESOURCE *)(v21 + 136));
      v24 = v42;
      v25 = v39;
    }
    if ( (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
    {
      v27 = *(unsigned __int16 *)(v13 + 188);
    }
    else
    {
      if ( v25 == 1 || v25 != v24 )
        v26 = *(unsigned __int16 *)(v13 + 188) - v23;
      else
        v26 = *(unsigned __int16 *)(v13 + 188);
      v27 = v26 - v22;
    }
    LOBYTE(v8) = v49;
    v11 = a2;
  }
  else
  {
    v27 = TxfLinksVisibleToTransaction(0LL, v13, 1LL, 0LL, 0);
  }
  *((_DWORD *)v17 + 16) = v27;
  v28 = v38;
  if ( v38 && *(_DWORD *)(*(_QWORD *)(v9 + 512) + 4LL) == 128 )
  {
    v31 = v38[34];
    *(_QWORD *)&v43 = v31;
    v30 = *(_QWORD *)(v38[33] + 8LL);
    *((_QWORD *)&v43 + 1) = v30;
  }
  else
  {
    v29 = a1 && *(_QWORD *)(a1 + 56) == v9;
    NtfsGetScbFileSizes(v9, &v43, v29);
    v30 = *((_QWORD *)&v43 + 1);
    v31 = v43;
    v28 = v38;
  }
  v17[5] = v31;
  v17[6] = v30;
  if ( (v17[7] & 0x400) == 0 )
  {
    *((_DWORD *)v17 + 15) = 0;
    goto LABEL_32;
  }
  v49 = 0;
  LODWORD(a6) = 0;
  if ( *(_QWORD *)(v13 + 328) )
  {
    if ( !(unsigned int)TxfUseCurrentFileInfo(a1, v13, 0LL, 0LL, v36) )
    {
      TxfGetTransFileInfo(v13, &v49, &a6);
      v32 = (int)a6;
      v28 = v38;
      goto LABEL_38;
    }
    v28 = v38;
  }
  v49 = *(_DWORD *)(v13 + 176);
  v32 = *(_DWORD *)(v13 + 180);
  LODWORD(a6) = v32;
LABEL_38:
  *((_DWORD *)v17 + 15) = v32;
LABEL_32:
  if ( a8 )
  {
    *((_DWORD *)v17 + 17) = NtfsGetEffectiveAccess(v13, v11, v28);
    v28 = v38;
  }
  if ( (_BYTE)v8 )
  {
    TxfDereferenceTxfVscb(v28);
  }
  else if ( v37 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 328) + 136LL));
  }
}
