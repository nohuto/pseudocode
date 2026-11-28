/*
 * XREFs of sub_1800C9130 @ 0x1800C9130
 * Callers:
 *     sub_1800C8B84 @ 0x1800C8B84 (sub_1800C8B84.c)
 *     sub_1800C8F60 @ 0x1800C8F60 (sub_1800C8F60.c)
 *     sub_1800C9010 @ 0x1800C9010 (sub_1800C9010.c)
 * Callees:
 *     sub_1800C9960 @ 0x1800C9960 (sub_1800C9960.c)
 *     sub_1800CA130 @ 0x1800CA130 (sub_1800CA130.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180120744 @ 0x180120744 (sub_180120744.c)
 *     sub_1801489EC @ 0x1801489EC (sub_1801489EC.c)
 *     memcmp @ 0x180153C7B (memcmp.c)
 *     sub_1801DD5C0 @ 0x1801DD5C0 (sub_1801DD5C0.c)
 *     sub_1801DE8D4 @ 0x1801DE8D4 (sub_1801DE8D4.c)
 */

char __fastcall sub_1800C9130(__int64 a1, void *a2, size_t a3, void *a4, size_t a5, int a6)
{
  __int64 v6; // rbx
  char *v8; // rbx
  unsigned int v9; // r14d
  unsigned __int64 v10; // r15
  char *v11; // r13
  char *v12; // rdi
  unsigned __int16 v13; // ax
  char *v14; // r12
  unsigned __int16 v15; // r15
  int v16; // ecx
  unsigned __int64 v17; // r15
  unsigned __int64 v18; // rax
  unsigned int v19; // edi
  unsigned __int16 v20; // cx
  unsigned int v21; // edi
  char v22; // r8
  int v23; // r13d
  unsigned __int64 v24; // rax
  unsigned __int16 v25; // r13
  unsigned __int64 v26; // rdx
  unsigned __int64 v27; // r15
  char *v28; // rcx
  unsigned __int16 v29; // r14
  unsigned __int64 v30; // r12
  unsigned __int64 v31; // rbx
  char *v32; // rdi
  int v33; // ecx
  char *v34; // rdi
  unsigned __int64 v35; // r15
  unsigned __int16 v36; // ax
  unsigned __int16 v37; // r8
  const void *v38; // rdx
  __int64 v39; // r8
  char result; // al
  char v41; // cl
  unsigned __int64 v42; // r8
  __int64 v43; // rax
  __int64 v44; // r12
  char v45; // r15
  __int64 v46; // rcx
  unsigned __int64 v47; // rdx
  unsigned __int64 v48; // rdi
  unsigned __int64 v49; // r9
  int *v50; // r8
  __int64 v51; // r9
  unsigned __int64 v52; // rdi
  char *v53; // r14
  __int64 v54; // [rsp+20h] [rbp-89h]
  char *v55; // [rsp+28h] [rbp-81h] BYREF
  void *v56; // [rsp+30h] [rbp-79h]
  char *v57; // [rsp+38h] [rbp-71h]
  size_t Size; // [rsp+40h] [rbp-69h]
  void *Buf1; // [rsp+48h] [rbp-61h]
  unsigned __int64 v60; // [rsp+50h] [rbp-59h]
  char *v61; // [rsp+58h] [rbp-51h] BYREF
  _WORD v62[2]; // [rsp+60h] [rbp-49h] BYREF
  unsigned __int16 v63; // [rsp+64h] [rbp-45h] BYREF
  unsigned __int16 v64; // [rsp+68h] [rbp-41h] BYREF
  char v65; // [rsp+6Ah] [rbp-3Fh]
  int v66; // [rsp+6Ch] [rbp-3Dh] BYREF
  unsigned __int16 v67; // [rsp+70h] [rbp-39h] BYREF
  __int128 v68; // [rsp+78h] [rbp-31h]
  unsigned __int16 v69; // [rsp+88h] [rbp-21h] BYREF
  char v70; // [rsp+8Ah] [rbp-1Fh]
  int v71; // [rsp+8Ch] [rbp-1Dh] BYREF
  unsigned __int16 v72; // [rsp+90h] [rbp-19h] BYREF
  void *Buf2[2]; // [rsp+98h] [rbp-11h]
  unsigned __int16 v74; // [rsp+A8h] [rbp-1h] BYREF
  char v75; // [rsp+AAh] [rbp+1h]
  int v76; // [rsp+ACh] [rbp+3h] BYREF
  unsigned __int16 v77; // [rsp+B0h] [rbp+7h] BYREF
  __int128 v78; // [rsp+B8h] [rbp+Fh]

  v6 = *(_QWORD *)(a1 + 24);
  v56 = a4;
  Size = a3;
  Buf1 = a2;
  if ( !v6 )
    return 0;
  v64 = *(_WORD *)(a1 + 2);
  v8 = (char *)(v6 + 10);
  v65 = *(_BYTE *)(a1 + 4);
  LOBYTE(v54) = 0;
  v9 = 0;
  v66 = 0;
  v67 = 0;
  v68 = 0LL;
  while ( 1 )
  {
    v10 = *(_QWORD *)(a1 + 32);
    v11 = v8;
    v61 = v8;
    if ( v65 == 1 )
    {
      v12 = v8 + 2;
      if ( (unsigned __int64)(v8 + 2) > v10 )
        goto LABEL_87;
      *(_QWORD *)&v68 = v8;
      sub_1801489EC(&v63, 2LL, v8, 2LL, v54, v55);
      v9 = v63;
      v66 = v63;
    }
    else
    {
      v12 = v8;
      if ( v65 == 2 )
      {
        v12 = v8 + 4;
        if ( (unsigned __int64)(v8 + 4) > v10 )
          goto LABEL_87;
        *(_QWORD *)&v68 = v8;
        sub_1801489EC(&v66, 4LL, v8, 4LL, v54, v55);
        v9 = v66;
      }
    }
    v13 = v64;
    v67 = v64;
    if ( !v64 )
    {
      if ( (unsigned __int64)(v12 + 2) > v10 )
        goto LABEL_87;
      sub_1801489EC(&v67, 2LL, v12, 2LL, v54, v55);
      v13 = v67;
      v12 += 2;
      v9 = v66;
    }
    v14 = &v12[v13];
    if ( (unsigned __int64)v14 > v10 )
    {
LABEL_87:
      *(_QWORD *)(a1 + 32) = v8;
      v41 = 0;
      goto LABEL_88;
    }
    v15 = Size;
    v8 = &v12[v13];
    *((_QWORD *)&v68 + 1) = v12;
    v16 = Size == v13 ? memcmp(Buf1, v12, Size) : Size - v13;
    if ( v16 < 0 )
      break;
    v17 = *(_QWORD *)(a1 + 16);
    if ( !v16 )
    {
      v20 = *(_WORD *)(a1 + 6);
      v21 = 0;
      v22 = *(_BYTE *)(a1 + 8);
      v63 = v20;
      v23 = -1;
      v74 = v20;
      LOBYTE(v54) = v22;
      v75 = v22;
      v76 = 0;
      v77 = 0;
      v78 = 0LL;
      if ( v17 )
      {
        WORD1(v54) = v20;
        v24 = (*(_QWORD *)(a1 + 32) - (_QWORD)v14) / v17;
        v25 = v20;
        if ( v9 > v24 )
        {
          sub_1800CA130(&v64, (unsigned int)v24);
          v22 = *(_BYTE *)(a1 + 8);
          v25 = *(_WORD *)(a1 + 6);
          v17 = *(_QWORD *)(a1 + 16);
          v9 = v66;
          LOBYTE(v54) = v22;
          WORD1(v54) = v25;
        }
        v26 = v9;
        *(_OWORD *)Buf2 = 0LL;
        v61 = (char *)v9;
        v27 = (unsigned __int64)&v14[v9 * v17];
        v69 = v25;
        v60 = v27;
        v70 = v22;
        v71 = 0;
        v72 = 0;
        if ( v9 )
        {
          v28 = v14;
          v55 = v14;
          v29 = 0;
          while ( 1 )
          {
            v30 = *(_QWORD *)(a1 + 32);
            v31 = (v26 >> 1) * *(_QWORD *)(a1 + 16);
            v57 = (char *)(v26 >> 1);
            v8 = &v28[v31];
            v32 = v8;
            if ( v22 == 1 )
            {
              v32 = v8 + 2;
              if ( (unsigned __int64)(v8 + 2) > v30 )
                goto LABEL_43;
              Buf2[0] = v8;
              sub_1801489EC(v62, 2LL, v8, 2LL, v54, v55);
              v71 = v62[0];
            }
            else if ( v22 == 2 )
            {
              v32 = v8 + 4;
              if ( (unsigned __int64)(v8 + 4) > v30 )
                goto LABEL_43;
              Buf2[0] = v8;
              sub_1801489EC(&v71, 4LL, v8, 4LL, v54, v55);
              v25 = v69;
              LOBYTE(v54) = v70;
              WORD1(v54) = v69;
            }
            v72 = v25;
            v29 = v25;
            if ( v25 )
              goto LABEL_41;
            if ( (unsigned __int64)(v32 + 2) <= v30 )
            {
              sub_1801489EC(&v72, 2LL, v32, 2LL, v54, v55);
              v32 += 2;
              v29 = v72;
              LOBYTE(v54) = v70;
              WORD1(v54) = v69;
LABEL_41:
              if ( (unsigned __int64)&v32[v29] <= v30 )
              {
                Buf2[1] = v32;
                v8 = &v32[v29];
              }
            }
LABEL_43:
            if ( a5 == v29 )
              v33 = memcmp(v56, Buf2[1], a5);
            else
              v33 = a5 - v29;
            if ( v33 <= 0 )
              v26 = (unsigned __int64)v57;
            else
              v26 = (unsigned __int64)&v61[-1LL - (_QWORD)v57];
            v22 = v54;
            v25 = WORD1(v54);
            if ( v33 <= 0 )
              v8 = v55;
            v55 = v8;
            v28 = v8;
            v61 = (char *)v26;
            if ( !v26 )
            {
              v9 = v66;
              v27 = v60;
              break;
            }
          }
        }
        if ( (unsigned __int64)v8 < v27 )
        {
          v34 = v8;
          v35 = *(_QWORD *)(a1 + 32);
          if ( v75 == 1 )
          {
            v34 = v8 + 2;
            if ( (unsigned __int64)(v8 + 2) <= v35 )
            {
              *(_QWORD *)&v78 = v8;
              sub_1801489EC(v62, 2LL, v8, 2LL, v54, v55);
              v76 = v62[0];
              goto LABEL_57;
            }
LABEL_69:
            v37 = v77;
LABEL_70:
            v38 = (const void *)*((_QWORD *)&v78 + 1);
          }
          else
          {
            if ( v75 == 2 )
            {
              v34 = v8 + 4;
              if ( (unsigned __int64)(v8 + 4) > v35 )
                goto LABEL_69;
              *(_QWORD *)&v78 = v8;
              sub_1801489EC(&v76, 4LL, v8, 4LL, v54, v55);
              v36 = v74;
            }
            else
            {
LABEL_57:
              v36 = v63;
            }
            v77 = v36;
            v37 = v36;
            if ( !v36 )
            {
              if ( (unsigned __int64)(v34 + 2) > v35 )
                goto LABEL_70;
              sub_1801489EC(&v77, 2LL, v34, 2LL, v54, v55);
              v37 = v77;
              v34 += 2;
            }
            v38 = (const void *)*((_QWORD *)&v78 + 1);
            if ( (unsigned __int64)&v34[v37] <= v35 )
              v38 = v34;
            *((_QWORD *)&v78 + 1) = v38;
          }
          if ( a5 == v37 )
            v23 = memcmp(v56, v38, a5);
          else
            v23 = a5 - v37;
LABEL_78:
          if ( !v23 )
          {
            if ( v75 )
            {
              sub_1800CA130(&v74, (unsigned int)(a6 + v76));
            }
            else if ( !*(_BYTE *)(a1 + 56) )
            {
              *(_BYTE *)(a1 + 56) = 0;
              return 1;
            }
            result = 1;
            *(_BYTE *)(a1 + 56) = 1;
            return result;
          }
        }
      }
      else if ( v9 )
      {
        while ( 1 )
        {
          v39 = *(_QWORD *)(a1 + 32);
          v55 = v8;
          if ( !(unsigned __int8)sub_1801DE8D4(&v74, &v55, v39) )
            break;
          v23 = sub_1801DD5C0(&v74, v56, a5);
          if ( v23 > 0 )
          {
            v8 = v55;
            if ( ++v21 < v9 )
              continue;
          }
          goto LABEL_78;
        }
        sub_1800CA130(&v64, v21);
        v9 = v66;
        goto LABEL_78;
      }
      v61 = v8;
      if ( !v8 )
        return 1;
      v41 = 1;
      LOBYTE(v54) = 1;
LABEL_88:
      v42 = 0LL;
      v43 = 0LL;
      if ( !v41 )
      {
        v15 = Size;
        goto LABEL_90;
      }
      goto LABEL_97;
    }
    v61 = v14;
    if ( v17 )
    {
      v18 = (*(_QWORD *)(a1 + 32) - *(_QWORD *)(a1 + 24)) / v17;
      if ( v9 > v18 )
      {
        sub_1800CA130(&v64, (unsigned int)v18);
        v17 = *(_QWORD *)(a1 + 16);
        v9 = v66;
      }
      v8 = &v14[v17 * v9];
    }
    else
    {
      v69 = *(_WORD *)(a1 + 6);
      v19 = 0;
      v70 = *(_BYTE *)(a1 + 8);
      v71 = 0;
      v72 = 0;
      *(_OWORD *)Buf2 = 0LL;
      if ( v9 )
      {
        do
        {
          if ( !(unsigned __int8)sub_1801DE8D4(&v69, &v61, *(_QWORD *)(a1 + 32)) )
            break;
          ++v19;
        }
        while ( v19 < v9 );
        v8 = v61;
      }
      sub_1800CA130(&v64, v19);
      v9 = v66;
    }
  }
  v8 = v11;
  v42 = 0LL;
  v61 = v11;
LABEL_90:
  v9 = 1;
  v66 = 1;
  *((_QWORD *)&v68 + 1) = Buf1;
  v67 = v15;
  *(_QWORD *)&v68 = 0LL;
  v43 = v64 ? v64 : v15 + 2LL;
  if ( v65 == 1 )
  {
    v43 += 2LL;
  }
  else if ( v65 == 2 )
  {
    v43 += 4LL;
  }
LABEL_97:
  v44 = *(unsigned __int16 *)(a1 + 6);
  v45 = *(_BYTE *)(a1 + 8);
  v69 = v44;
  v70 = v45;
  v71 = a6;
  v72 = a5;
  Buf2[0] = 0LL;
  Buf2[1] = v56;
  v46 = (_WORD)v44 ? v44 : (unsigned __int16)a5 + 2LL;
  if ( v45 == 1 )
  {
    v46 += 2LL;
  }
  else if ( v45 == 2 )
  {
    v46 += 4LL;
  }
  v47 = *(_QWORD *)(a1 + 40);
  v48 = v46 + v43;
  v49 = *(_QWORD *)(a1 + 32);
  if ( v49 < v47 )
    v42 = *(_QWORD *)(a1 + 40) - v49;
  if ( v42 < v48 )
    return 0;
  sub_180120744(&v8[v48], v47 - v48 - (_QWORD)v8, v8, v49 - (_QWORD)v8);
  *(_QWORD *)(a1 + 32) += v48;
  if ( !(_BYTE)v54 )
  {
    sub_1800C9960(&v64, &v61);
    v8 = v61;
    goto LABEL_115;
  }
  if ( v65 )
  {
    v66 = v9 + 1;
    if ( v65 == 1 )
    {
      v62[0] = v9 + 1;
      v50 = (int *)v62;
      v51 = 2LL;
      goto LABEL_114;
    }
    if ( v65 == 2 )
    {
      v51 = 4LL;
      v50 = &v66;
LABEL_114:
      sub_1801489EC(v68, v51, v50, v51, v54, v55);
    }
  }
LABEL_115:
  v52 = *(_QWORD *)(a1 + 32);
  if ( v45 == 1 )
  {
    v53 = v8 + 2;
    if ( (unsigned __int64)(v8 + 2) <= v52 )
    {
      v62[0] = a6;
      sub_1801489EC(v8, 2LL, v62, 2LL, v54, v55);
      goto LABEL_121;
    }
  }
  else
  {
    if ( v45 == 2 )
    {
      v53 = v8 + 4;
      if ( (unsigned __int64)(v8 + 4) > v52 )
        goto LABEL_127;
      sub_1801489EC(v8, 4LL, &v71, 4LL, v54, v55);
      LOWORD(v44) = v69;
LABEL_121:
      v8 = v53;
    }
    if ( !(_WORD)v44 )
    {
      if ( (unsigned __int64)(v8 + 2) > v52 )
        goto LABEL_127;
      sub_1801489EC(v8, v52 - (_QWORD)v8, &v72, 2LL, v54, v55);
      v8 += 2;
    }
    if ( (unsigned __int64)&v8[v72] <= v52 )
      sub_1801489EC(v8, v52 - (_QWORD)v8, Buf2[1], v72, v54, v55);
  }
LABEL_127:
  *(_BYTE *)(a1 + 56) = 1;
  return 1;
}
