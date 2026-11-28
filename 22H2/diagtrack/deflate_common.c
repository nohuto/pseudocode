/*
 * XREFs of deflate_common @ 0x1800BB050
 * Callers:
 *     deflate @ 0x1800BA6C0 (deflate.c)
 * Callees:
 *     lz77_encode_window @ 0x1800BA30C (lz77_encode_window.c)
 *     flush_pending @ 0x1800BA444 (flush_pending.c)
 *     lz77_encode_in @ 0x1800BB6A4 (lz77_encode_in.c)
 *     adler32 @ 0x1800BB90C (adler32.c)
 *     crc32 @ 0x1800BE328 (crc32.c)
 *     _tr_flush_block @ 0x1800F0B3C (_tr_flush_block.c)
 *     read_buf @ 0x1801026E0 (read_buf.c)
 *     normalize @ 0x1801469AC (normalize.c)
 *     memcpy_0 @ 0x1802B2497 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall deflate_common(__int64 *a1, unsigned int a2)
{
  unsigned int *v2; // r15
  __int64 v3; // r13
  int v5; // r9d
  __int64 v6; // r11
  unsigned int v7; // edi
  unsigned int v8; // ebp
  __int64 v9; // r8
  __int64 v10; // rsi
  _DWORD *v11; // r14
  unsigned int v12; // r10d
  __int64 v13; // rcx
  unsigned int v14; // edx
  unsigned int v15; // r9d
  unsigned int v16; // r8d
  unsigned int v17; // ebp
  void *v18; // r12
  int v19; // ecx
  unsigned int v20; // edi
  unsigned int v21; // edx
  __int64 v22; // rcx
  __int64 v23; // r11
  int v24; // esi
  unsigned int v25; // ecx
  unsigned int v26; // eax
  __int64 v27; // rax
  __int64 v28; // rdx
  _QWORD *v29; // rcx
  __int64 result; // rax
  __int64 v31; // rcx
  unsigned int v32; // r9d
  __int64 v33; // r8
  __int64 v34; // rcx
  __int64 v35; // rcx
  unsigned int v36; // r9d
  __int64 v37; // r8
  __int128 *v38; // rdx
  __int64 v39; // rax
  __int128 v40; // xmm0
  int v41; // eax
  __int64 v42; // r9
  __int64 v43; // rdx
  _OWORD *v44; // rdx
  __int64 v45; // r8
  __int64 v46; // rax
  __int128 v47; // xmm0
  __int64 v48; // rax
  __int64 i; // r10
  int v50; // edx
  int v51; // eax
  int v52; // edx
  int v53; // eax
  int v54; // [rsp+C0h] [rbp+8h] BYREF
  unsigned int v55; // [rsp+C8h] [rbp+10h]
  __int64 v56; // [rsp+D0h] [rbp+18h] BYREF

  v55 = a2;
  v2 = (unsigned int *)a1 + 39;
  v3 = *((unsigned int *)a1 + 17);
  v5 = *((_DWORD *)a1 + 38);
  v6 = 0LL;
  v7 = a2;
  if ( (unsigned int)(v3 + v5 + *((_DWORD *)a1 + 39) + *(_DWORD *)(*a1 + 8)) >= 0x7FFFFFFF )
  {
    v31 = *((int *)a1 + 29);
    v32 = v5 - v3;
    v33 = a1[13];
    *((_DWORD *)a1 + 38) = v3;
    if ( v31 > 0 )
    {
      for ( i = 0LL; i < v31; ++i )
      {
        v50 = 0;
        if ( *(int *)(v33 + 4 * i) >= 0 )
          v50 = *(_DWORD *)(v33 + 4 * i);
        v51 = 0;
        v52 = v50 - v32;
        if ( v52 >= 0 )
          v51 = v52;
        *(_DWORD *)(v33 + 4 * i) = v51;
      }
    }
    if ( *((int *)a1 + 43) > 0 )
      normalize(v32, a1[12], (unsigned int)v3);
  }
  v8 = 2;
  while ( 1 )
  {
    v9 = *v2;
    if ( !(_DWORD)v9 && !*(_DWORD *)(*a1 + 8) )
      break;
    v10 = *a1;
    v11 = (_DWORD *)a1 + 37;
    v12 = *(_DWORD *)(*a1 + 8);
    if ( v12 < (unsigned int)v3 || (v34 = (unsigned int)*v11, (unsigned int)(*((_DWORD *)a1 + 22) - v34 - v9) < 0x105) )
    {
      v13 = (unsigned int)*v11;
      v14 = *v2;
      v15 = v13;
      if ( (unsigned int)v3 < (unsigned int)v13 && *((_DWORD *)a1 + 22) - (int)v13 - (int)v9 < v12 )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))g_pfnIppsMove_8u)(
          a1[10] + v13 - v3,
          a1[10],
          (unsigned int)(v3 + v9),
          (unsigned int)v13);
        v14 = *v2;
        v15 = v3;
        *((_DWORD *)a1 + 33) += v3 - *v11;
        v10 = *a1;
        v6 = 0LL;
        *v11 = v3;
      }
      v16 = *(_DWORD *)(v10 + 8);
      v17 = v16;
      if ( v16 > *((_DWORD *)a1 + 22) - v15 - v14 )
        v17 = *((_DWORD *)a1 + 22) - v15 - v14;
      v18 = (void *)(a1[10] + v14 + (unsigned __int64)v15);
      if ( v16 <= v17 )
        v17 = *(_DWORD *)(v10 + 8);
      if ( v17 )
      {
        *(_DWORD *)(v10 + 8) = v16 - v17;
        v19 = *(_DWORD *)(*(_QWORD *)(v10 + 40) + 44LL);
        if ( v19 == 1 )
        {
          v53 = adler32(*(unsigned int *)(v10 + 76), *(_QWORD *)v10, v17);
        }
        else
        {
          if ( v19 != 2 )
            goto LABEL_15;
          v53 = crc32(*(unsigned int *)(v10 + 76), *(_QWORD *)v10, v17);
        }
        *(_DWORD *)(v10 + 76) = v53;
LABEL_15:
        memcpy_0(v18, *(const void **)v10, v17);
        *(_QWORD *)v10 += v17;
        *(_DWORD *)(v10 + 12) += v17;
        v14 = *v2;
        v6 = 0LL;
      }
      else
      {
        v17 = v6;
      }
      v20 = v14 + v17;
      v21 = v55;
      *v2 = v20;
      if ( v20 < 0x105 && !v21 )
        return 0LL;
      if ( !v20 )
      {
        v7 = v55;
        v8 = 2;
        break;
      }
      v22 = *((unsigned int *)a1 + 1469);
      v23 = a1[10] + (unsigned int)*v11;
      v54 = *((_DWORD *)a1 + 1468) - v22;
      v56 = v23;
      if ( *((_DWORD *)a1 + 44) == 3 )
        v24 = 0;
      else
        v24 = *((_DWORD *)a1 + 43);
      ((void (__fastcall *)(__int64 *, unsigned int *, __int64 *, __int64, _DWORD, __int64, __int64, _DWORD, char *, __int64 *, __int64, __int64, int *, int, int))g_pfnIppsDeflateLZ77_8u)(
        &v56,
        v2,
        a1 + 19,
        v23,
        *((_DWORD *)a1 + 17),
        a1[13],
        a1[12],
        *((_DWORD *)a1 + 29),
        (char *)a1 + 188,
        a1 + 310,
        v22 + a1[733],
        a1[735] + 2 * v22,
        &v54,
        v24,
        v21 != 0 ? 2 : 0);
      v8 = 2;
      v25 = *((_DWORD *)a1 + 1468);
      v26 = v25 - v54;
      *v11 += v20 - *v2;
      v7 = v55;
      *((_DWORD *)a1 + 1469) = v26;
      goto LABEL_21;
    }
    if ( (_DWORD)v9 )
    {
      v44 = *(_OWORD **)v10;
      v45 = a1[10] + v34 + v9;
      v46 = 2LL;
      do
      {
        v45 += 128LL;
        v47 = *v44;
        v44 += 8;
        *(_OWORD *)(v45 - 128) = v47;
        *(_OWORD *)(v45 - 112) = *(v44 - 7);
        *(_OWORD *)(v45 - 96) = *(v44 - 6);
        *(_OWORD *)(v45 - 80) = *(v44 - 5);
        *(_OWORD *)(v45 - 64) = *(v44 - 4);
        *(_OWORD *)(v45 - 48) = *(v44 - 3);
        *(_OWORD *)(v45 - 32) = *(v44 - 2);
        *(_OWORD *)(v45 - 16) = *(v44 - 1);
        --v46;
      }
      while ( v46 );
      *(_DWORD *)v45 = *(_DWORD *)v44;
      *(_BYTE *)(v45 + 4) = *((_BYTE *)v44 + 4);
      *v2 += 261;
      lz77_encode_window((__int64)a1, v7);
      v48 = *v2;
      if ( (unsigned int)v48 < 0x105 || (lz77_encode_window((__int64)a1, v7), v48 = *v2, (unsigned int)v48 < 0x105) )
      {
        read_buf(*a1, v48 + (unsigned int)*v11 + a1[10] - 261, (unsigned int)(261 - v48));
        *v2 = 0;
        LODWORD(v9) = 0;
      }
      else
      {
        LODWORD(v9) = v48 - 261;
        *v2 = v48 - 261;
      }
    }
    if ( *((_DWORD *)a1 + 1469) >= *((_DWORD *)a1 + 1468) )
      goto LABEL_22;
    v35 = (unsigned int)*v11;
    v36 = v35;
    if ( (unsigned int)v3 < (unsigned int)v35 && (unsigned int)(*((_DWORD *)a1 + 22) - v9 - v35) < 0x105 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))g_pfnIppsMove_8u)(
        a1[10] + v35 - v3,
        a1[10],
        (unsigned int)(v3 + v9),
        (unsigned int)v35);
      v36 = v3;
      *((_DWORD *)a1 + 33) += v3 - *v11;
      *v11 = v3;
    }
    v37 = v36 + a1[10];
    v38 = *(__int128 **)*a1;
    v39 = 2LL;
    do
    {
      v37 += 128LL;
      v40 = *v38;
      v38 += 8;
      *(_OWORD *)(v37 - 128) = v40;
      *(_OWORD *)(v37 - 112) = *(v38 - 7);
      *(_OWORD *)(v37 - 96) = *(v38 - 6);
      *(_OWORD *)(v37 - 80) = *(v38 - 5);
      *(_OWORD *)(v37 - 64) = *(v38 - 4);
      *(_OWORD *)(v37 - 48) = *(v38 - 3);
      *(_OWORD *)(v37 - 32) = *(v38 - 2);
      *(_OWORD *)(v37 - 16) = *(v38 - 1);
      --v39;
    }
    while ( v39 );
    *(_DWORD *)v37 = *(_DWORD *)v38;
    *(_BYTE *)(v37 + 4) = *((_BYTE *)v38 + 4);
    lz77_encode_in(a1, v7);
    v26 = *((_DWORD *)a1 + 1469);
    v25 = *((_DWORD *)a1 + 1468);
LABEL_21:
    if ( v26 < v25 )
    {
      v6 = 0LL;
    }
    else
    {
LABEL_22:
      v27 = *((unsigned int *)a1 + 33);
      if ( (int)v27 >= 0 )
        v28 = a1[10] + v27;
      else
        v28 = 0LL;
      tr_flush_block(a1, v28, (unsigned int)(*v11 - v27), 0LL);
      v29 = (_QWORD *)*a1;
      *((_DWORD *)a1 + 33) = *v11;
      flush_pending((__int64)v29);
      v6 = 0LL;
      if ( !*(_DWORD *)(*a1 + 24) )
        return 0LL;
    }
  }
  v41 = *((_DWORD *)a1 + 33);
  v42 = (unsigned int)v6;
  if ( v41 < 0 )
    v43 = v6;
  else
    v43 = a1[10] + (unsigned int)v41;
  LOBYTE(v42) = v7 == 4;
  tr_flush_block(a1, v43, (unsigned int)(*((_DWORD *)a1 + 37) - v41), v42);
  *((_DWORD *)a1 + 33) = *((_DWORD *)a1 + 37);
  flush_pending(*a1);
  if ( *(_DWORD *)(*a1 + 24) )
  {
    result = 3LL;
    if ( v7 != 4 )
      return 1LL;
  }
  else
  {
    if ( v7 != 4 )
      return 0;
    return v8;
  }
  return result;
}
