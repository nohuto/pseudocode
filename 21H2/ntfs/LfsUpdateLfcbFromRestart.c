/*
 * XREFs of LfsUpdateLfcbFromRestart @ 0x1C01BA5B0
 * Callers:
 *     LfsRestartLogFile @ 0x1C0198A18 (LfsRestartLogFile.c)
 * Callees:
 *     LfsFindCurrentAvail @ 0x1C0146EC8 (LfsFindCurrentAvail.c)
 *     LfsFindOldestClientLsn @ 0x1C0146F98 (LfsFindOldestClientLsn.c)
 *     LfsNextLogPageOffset @ 0x1C01BA2B4 (LfsNextLogPageOffset.c)
 *     LfsLsnFinalOffset @ 0x1C01BA868 (LfsLsnFinalOffset.c)
 */

void __fastcall LfsUpdateLfcbFromRestart(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4)
{
  __int64 v6; // rax
  int v7; // eax
  char v8; // cl
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rax
  int v11; // edx
  unsigned int v12; // r8d
  int v13; // ecx
  __int64 v14; // rax
  unsigned int v15; // eax
  int v16; // ecx
  int v17; // edx
  unsigned int v18; // edx
  __int64 v19; // rax
  __int64 v20; // rsi
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // rdx
  int v24; // ecx
  int v25; // r8d
  unsigned int v26; // edx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 *v29; // r8
  __int64 v30; // rdx
  int v31; // ecx
  signed __int64 v32; // rdx
  __int64 v33; // rcx
  unsigned int v34; // eax
  unsigned __int64 v35; // rdx
  int v36; // ecx
  __int64 v37; // rax
  unsigned __int64 v38; // rdx
  __int64 v39; // [rsp+30h] [rbp+8h] BYREF
  char v40; // [rsp+48h] [rbp+20h] BYREF

  if ( (*(_BYTE *)(a3 + 14) & 2) == 0 )
  {
    v6 = *(_QWORD *)(a3 + 24);
    if ( a2 < v6 )
      v6 = a2;
    a2 = v6;
  }
  *(_QWORD *)(a1 + 32) = a2;
  v7 = *(_DWORD *)(a3 + 16);
  *(_DWORD *)(a1 + 120) = v7;
  v8 = 64 - v7;
  *(_DWORD *)(a1 + 124) = 64 - v7;
  v9 = *(_QWORD *)a3;
  *(_QWORD *)(a1 + 280) = *(_QWORD *)a3;
  v10 = v9 >> v8;
  *(_QWORD *)(a1 + 104) = v10;
  *(_QWORD *)(a1 + 112) = v10 + 1;
  v11 = *(unsigned __int16 *)(a3 + 8);
  v12 = *(_DWORD *)(a1 + 40);
  *(_WORD *)(a1 + 256) = v11;
  *(_DWORD *)(a1 + 84) = v12 - a4;
  LODWORD(v10) = *(_DWORD *)(a1 + 428);
  *(_DWORD *)(a1 + 76) = a4;
  *(_WORD *)(a1 + 96) = 48;
  if ( (v10 & 8) != 0 )
  {
    *(_WORD *)(a1 + 216) = *(_WORD *)(a3 + 22);
    *(_DWORD *)(a1 + 236) = *(unsigned __int16 *)(a3 + 20);
    v13 = *(unsigned __int16 *)(a3 + 38);
    *(_DWORD *)(a1 + 80) = v13;
    if ( v13 + 48 > v12 )
      ExRaiseStatus(-1073741774);
    v14 = v12 - v13;
    *(_QWORD *)(a1 + 88) = v14;
    v15 = v14 - 48;
    *(_QWORD *)(a1 + 160) = 2 * v12;
  }
  else
  {
    v16 = 5 * v11;
    v17 = *(unsigned __int16 *)(a1 + 420) + 7;
    *(_WORD *)(a1 + 216) = 40;
    *(_DWORD *)(a1 + 236) = 32 * v16 + 40;
    v18 = (v17 + 2 * *(unsigned __int16 *)(a1 + 418)) & 0xFFFFFFF8;
    *(_DWORD *)(a1 + 80) = v18;
    v15 = v12 - v18;
    *(_QWORD *)(a1 + 88) = v12 - v18;
  }
  *(_DWORD *)(a1 + 408) = v15;
  v19 = *(_QWORD *)(a1 + 56);
  v20 = *(_QWORD *)(a1 + 280) << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3);
  if ( v20 >= v19 )
  {
    v21 = *(unsigned int *)(a3 + 32);
    v22 = *(_QWORD *)(a1 + 280);
    v39 = 0LL;
    LfsLsnFinalOffset(a1, v22, v21, &v39);
    v23 = v39;
    v24 = *(_DWORD *)(a1 + 428);
    if ( v39 <= v20 )
    {
      ++*(_QWORD *)(a1 + 104);
      v24 |= 1u;
      *(_DWORD *)(a1 + 428) = v24;
    }
    v25 = *(_DWORD *)(a1 + 40);
    v39 = __PAIR64__(HIDWORD(v23), (unsigned int)v23 & *(_DWORD *)(a1 + 48));
    v26 = v25 - (v23 & *(_DWORD *)(a1 + 44)) - 1;
    if ( (v24 & 8) != 0 && v26 >= *(unsigned __int16 *)(a1 + 96) )
    {
      v27 = v39;
      *(_DWORD *)(a1 + 428) = v24 | 0x10;
      *(_DWORD *)(a1 + 72) = v25 - v26;
      *(_QWORD *)(a1 + 64) = v27;
    }
    else
    {
      LfsNextLogPageOffset(a1, v39, (signed __int64 *)(a1 + 64), &v40);
    }
  }
  else
  {
    *(_DWORD *)(a1 + 428) |= 4u;
    *(_QWORD *)(a1 + 64) = v19;
  }
  v28 = a3 + *(unsigned __int16 *)(a1 + 216);
  *(_QWORD *)(a1 + 264) = *(_QWORD *)(a1 + 280);
  LfsFindOldestClientLsn(a3, v28, (_QWORD *)(a1 + 264));
  v30 = *v29;
  v31 = *(_DWORD *)(a1 + 120);
  *(_QWORD *)(a1 + 352) = *v29;
  *(_QWORD *)(a1 + 344) = v30;
  v32 = (unsigned __int64)(v30 << v31) >> ((unsigned __int8)v31 - 3);
  v33 = *(_QWORD *)(a1 + 56);
  *(_QWORD *)(a1 + 272) = v32;
  if ( v32 < v33 )
    *(_DWORD *)(a1 + 428) |= 0x20u;
  if ( (*(_BYTE *)(a3 + 14) & 1) != 0 )
  {
    v34 = *(_DWORD *)(a1 + 40);
    if ( *(_DWORD *)(a1 + 192) > v34 )
      *(_DWORD *)(a1 + 192) = v34;
  }
  else
  {
    *(_DWORD *)(a1 + 428) |= 3u;
  }
  v35 = *(_QWORD *)(a1 + 32) - v33;
  *(_DWORD *)(a1 + 488) = *(_DWORD *)(a3 + 40);
  v36 = *(_DWORD *)(a1 + 52);
  v37 = *(unsigned int *)(a1 + 408);
  *(_QWORD *)(a1 + 376) = v35;
  v38 = v35 >> v36;
  *(_QWORD *)(a1 + 392) = v38 * v37;
  *(_QWORD *)(a1 + 368) = v38 * *(unsigned int *)(a1 + 88);
  LfsFindCurrentAvail(a1);
}
