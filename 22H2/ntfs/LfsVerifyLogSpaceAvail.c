/*
 * XREFs of LfsVerifyLogSpaceAvail @ 0x1C00E7000
 * Callers:
 *     LfsWriteLogRecordIntoLogPage @ 0x1C00E6680 (LfsWriteLogRecordIntoLogPage.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0034570 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall LfsVerifyLogSpaceAvail(__int64 a1, __int64 a2, int a3, int a4, char a5, _DWORD *a6)
{
  unsigned __int64 v8; // r11
  unsigned int v12; // ecx
  __int64 v13; // rdi
  __int64 v14; // r9
  int v15; // edx
  int v16; // edx
  unsigned int v17; // r9d
  unsigned int v18; // r8d
  int v19; // edx
  int v20; // r9d
  __int64 v21; // rdi
  __int64 v22; // rbp
  unsigned __int64 v23; // r14
  __int64 v24; // rcx
  int v27; // r8d
  unsigned int v28; // r9d
  int v29; // r9d
  __int64 v30; // rbp
  int v31; // ebp
  unsigned int v32; // ecx
  unsigned int i; // eax
  int v34; // eax
  __int64 v35; // rax
  signed __int64 v36; // [rsp+60h] [rbp+8h]
  signed __int64 v37; // [rsp+88h] [rbp+30h]

  v8 = 0LL;
  v12 = 0;
  v13 = *(_QWORD *)(a1 + 400);
  v14 = *(_QWORD *)(a1 + 144);
  *a6 = 0;
  if ( v14 == a1 + 144 )
  {
    LOBYTE(v16) = *(_DWORD *)(a1 + 428);
    if ( (v16 & 0x10) != 0 )
    {
      v29 = *(_DWORD *)(a1 + 44) & *(_DWORD *)(a1 + 72);
      if ( v29 )
      {
        v12 = *(_DWORD *)(a1 + 40) - v29;
        v13 += v12;
      }
    }
  }
  else
  {
    if ( (*(_DWORD *)(v14 + 84) & 0xC) != 0 )
    {
      v15 = *(_DWORD *)(a1 + 44) & *(_DWORD *)(v14 + 40);
      if ( v15 )
      {
        v12 = *(_DWORD *)(a1 + 40) - v15;
        v13 += v12;
      }
    }
    v16 = *(_DWORD *)(a1 + 428);
  }
  v17 = *(unsigned __int16 *)(a1 + 96);
  v18 = v17 + a3;
  v19 = v16 & 8;
  if ( v19 )
  {
    if ( v12 && v18 < v12 && v12 - v18 < v17 )
      v18 = v12;
    goto LABEL_11;
  }
  if ( !v12 )
    goto LABEL_39;
  v30 = *(_QWORD *)(a1 + 88);
  if ( v12 != v30 && v18 > v12 )
  {
    v18 += v12;
LABEL_39:
    v31 = 0;
    goto LABEL_40;
  }
  v31 = v30 - v12;
LABEL_40:
  if ( a5 )
  {
    v32 = *(_DWORD *)(a1 + 88);
    for ( i = a3 + v17 + v31; i > v32; i -= v32 )
      ;
    v18 += v32 - i;
  }
LABEL_11:
  if ( a4 )
  {
    if ( !v19 )
      a4 *= 2;
    v20 = 2 * v17;
    if ( a4 < 0 )
      a4 -= v20;
    else
      a4 += v20;
  }
  v21 = v13 - *(_QWORD *)(a1 + 384);
  v22 = (int)(v18 + a4);
  if ( qword_1C00945B8 )
  {
    v23 = *(_QWORD *)(a1 + 344);
    if ( (signed __int64)v23 < *(_QWORD *)(a1 + 352) )
    {
      v27 = *(_DWORD *)(a1 + 120);
      v28 = *(_DWORD *)(a1 + 48);
      v36 = (*(_QWORD *)(a1 + 264) << v27 >> ((unsigned __int8)v27 - 3)) & (v28 | 0xFFFFFFFF00000000uLL);
      HIDWORD(v37) = v23 << v27 >> ((unsigned __int8)v27 - 3) >> 32;
      LODWORD(v37) = (v23 << v27 >> ((unsigned __int8)v27 - 3)) & v28;
      if ( v37 == v36 )
      {
        if ( *(_QWORD *)(a1 + 264) >> *(_DWORD *)(a1 + 124) != v23 >> *(_DWORD *)(a1 + 124) )
          v8 = *(_QWORD *)(a1 + 376);
      }
      else if ( v37 >= v36 )
      {
        v8 = v36 + *(_QWORD *)(a1 + 376) - v37;
      }
      else
      {
        v8 = v36 - v37;
      }
      if ( (__int64)(v21 - *(unsigned int *)(a1 + 408) * (v8 >> *(_DWORD *)(a1 + 52))) <= 0 )
      {
        v34 = ((__int64 (__fastcall *)(_QWORD))qword_1C00945B8)(*(_QWORD *)(a1 + 24));
        if ( v34 < 0 )
          ++*(_DWORD *)(a1 + 364);
        v35 = *(_QWORD *)(a1 + 352);
        ++*(_DWORD *)(a1 + 360);
        *(_QWORD *)(a1 + 344) = v35;
      }
    }
  }
  if ( v22 > v21 )
  {
    *a6 = -1073741432;
    return 0LL;
  }
  else
  {
    *(_QWORD *)(a1 + 384) += a4;
    *(_QWORD *)(a2 + 40) += a4;
    v24 = 100 * (v21 - v22);
    if ( *(_QWORD *)(a1 + 368) == 65923200LL )
      return (unsigned int)(v24 / 65923200);
    else
      return (unsigned int)(v24 / *(_QWORD *)(a1 + 368));
  }
}
