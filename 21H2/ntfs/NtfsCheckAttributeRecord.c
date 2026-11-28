/*
 * XREFs of NtfsCheckAttributeRecord @ 0x1C00EAF70
 * Callers:
 *     NtfsCheckFileRecord @ 0x1C00EADC0 (NtfsCheckFileRecord.c)
 * Callees:
 *     NtfsCheckFileName @ 0x1C0003100 (NtfsCheckFileName.c)
 *     NtfsCheckMappingPairs @ 0x1C0003190 (NtfsCheckMappingPairs.c)
 *     NtfsCheckFileNameIndexEntries @ 0x1C0034CBC (NtfsCheckFileNameIndexEntries.c)
 *     NtfsCheckViewIndexEntries @ 0x1C0034D30 (NtfsCheckViewIndexEntries.c)
 */

char __fastcall NtfsCheckAttributeRecord(__int64 a1, __int64 a2, __int64 a3, int a4, _DWORD *a5, _DWORD *a6)
{
  __int64 v6; // r10
  int v7; // r13d
  unsigned int v9; // r8d
  unsigned int v12; // r12d
  __int64 v13; // rcx
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rbp
  unsigned __int64 v17; // r14
  __int64 v18; // r11
  __int64 v19; // r9
  unsigned __int64 v20; // rsi
  unsigned __int64 v21; // r15
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  unsigned int *v24; // rax
  char v25; // al
  _DWORD *v26; // r14
  unsigned int v27; // r10d
  unsigned __int64 v28; // rcx
  unsigned __int64 v29; // r10
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // r10
  unsigned int v34; // edx
  unsigned int v35; // r9d
  char v36; // cl
  int v37; // esi
  bool v38; // zf
  int v39; // r8d
  unsigned __int64 v40; // rcx
  unsigned int *v41; // rdi
  __int64 v42; // rcx
  int v43; // ebp
  unsigned int v44; // r11d
  __int64 v45; // r8
  unsigned int v46; // r9d
  unsigned __int16 *v47; // rdx
  __int64 v48; // rcx
  unsigned __int16 *v49; // rbx
  unsigned __int16 *v50; // r8
  unsigned int v51; // r9d
  __int16 v52; // cx
  unsigned int v53; // eax
  __int64 v54; // rcx
  int v55; // edx
  char v56; // al
  int *v57; // rax
  _DWORD *v58; // rcx
  __int64 v59; // [rsp+20h] [rbp-48h]
  __int64 v60; // [rsp+80h] [rbp+18h]
  int v61; // [rsp+88h] [rbp+20h] BYREF

  v61 = a4;
  v6 = *(unsigned int *)(a1 + 360);
  v7 = 0;
  v61 = 0;
  v9 = *(_DWORD *)a3;
  if ( !v9
    || (v9 & 0xF) != 0
    || (v12 = *(_DWORD *)(a1 + 4720), v9 >> 4 > v12)
    || (v59 = *(_QWORD *)(a1 + 4712), v13 = v59 + 160LL * ((v9 >> 4) - 1), v60 = v13, *(_DWORD *)(v13 + 128) != v9) )
  {
    *a5 = 15;
    return 0;
  }
  v14 = *(unsigned int *)(a3 + 4);
  v15 = a2 + *(unsigned int *)(a2 + 24);
  if ( v14 != ((v14 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
  {
    *a5 = v9 + 1;
    return 0;
  }
  v17 = v14 + a3;
  if ( (unsigned int)v14 >= (unsigned int)v6 )
    goto LABEL_105;
  if ( v17 >= a2 + v6 )
    goto LABEL_105;
  v18 = *(unsigned __int16 *)(a3 + 10);
  if ( (v18 & 1) != 0 )
    goto LABEL_105;
  v19 = *(unsigned __int8 *)(a3 + 9);
  v20 = 24LL;
  v21 = 64LL;
  if ( (_BYTE)v19 )
  {
    v22 = 24;
    if ( *(_BYTE *)(a3 + 8) )
      v22 = 64;
    if ( (unsigned int)v18 >= v22 && v18 + 2 * v19 <= v14 )
    {
      v13 = v60;
      goto LABEL_16;
    }
LABEL_105:
    v23 = v9 + 2;
    goto LABEL_18;
  }
LABEL_16:
  if ( v17 <= v15 )
  {
    v25 = *(_BYTE *)(a3 + 8);
    v26 = a5;
    if ( v25 )
    {
      if ( v25 != 1 )
      {
        v23 = v9 + 10;
        v24 = a5;
        goto LABEL_19;
      }
      if ( v59 && v12 > (v9 >> 4) - 1 && (*(_DWORD *)(v13 + 140) & 0x40) != 0 )
      {
        v23 = v9 + 6;
        v24 = a5;
        goto LABEL_19;
      }
      if ( *(_QWORD *)(a3 + 16) > *(_QWORD *)(a3 + 24) + 1LL )
        goto LABEL_103;
      v29 = *(unsigned __int16 *)(a3 + 32);
      if ( (unsigned int)v29 >= (unsigned int)v14 )
        goto LABEL_103;
      if ( (_BYTE)v19 )
        v21 = v18 + 2 * v19;
      if ( v29 < v21
        || (v30 = *(_QWORD *)(a3 + 56), v30 < 0)
        || (v31 = *(_QWORD *)(a3 + 48), v30 > v31)
        || (v32 = *(_QWORD *)(a3 + 40), v31 > v32)
        || (*(_DWORD *)(a1 + 480) & (unsigned int)v32) != 0 )
      {
LABEL_103:
        v23 = v9 + 5;
        v24 = a5;
        goto LABEL_19;
      }
      if ( !NtfsCheckMappingPairs(a1, a3, a5) )
        return 0;
    }
    else
    {
      v27 = *(_DWORD *)(a3 + 16);
      if ( v27 >= (unsigned int)v14 )
        goto LABEL_29;
      if ( (_BYTE)v19 )
        v20 = v18 + 2 * v19;
      v28 = *(unsigned __int16 *)(a3 + 20);
      if ( v28 < v20 || v27 + (unsigned int)v28 > (unsigned int)v14 || v28 != ((v28 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
      {
LABEL_29:
        v23 = v9 + 4;
        v24 = a5;
        goto LABEL_19;
      }
    }
    if ( !*(_BYTE *)(a3 + 8) )
    {
      v33 = a3 + *(unsigned __int16 *)(a3 + 20);
      v34 = *(_DWORD *)(a3 + 16);
      switch ( *(_DWORD *)a3 )
      {
        case 0x10:
          if ( v34 != 72 && v34 != 48 )
          {
            *v26 = 27;
            return 0;
          }
          break;
        case 0x30:
          if ( v34 < 0x44 )
          {
            *v26 = 59;
            return 0;
          }
          if ( !NtfsCheckFileName(a1, a3 + *(unsigned __int16 *)(a3 + 20), v34, &v61) )
          {
            v58 = a6;
            *v26 = 48;
            if ( v58 )
              *v58 = v61;
            return 0;
          }
          break;
        case 0x70:
          if ( v34 < 0xC )
          {
            *v26 = 123;
            return 0;
          }
          break;
        case 0x90:
          if ( v34 >= 0x20 )
          {
            v35 = *(_DWORD *)(v33 + 8);
            if ( v35 < *(_DWORD *)(a1 + 356) )
              v36 = 9;
            else
              v36 = *(_BYTE *)(a1 + 488);
            v37 = *(_DWORD *)v33;
            if ( *(_DWORD *)v33 == 48 )
              v38 = *(_DWORD *)(v33 + 4) == 1;
            else
              v38 = v37 == 0;
            if ( v38 )
            {
              v39 = *(unsigned __int8 *)(v33 + 12);
              if ( v35 == v39 << v36 )
              {
                if ( (unsigned __int8)(v39 - 1) <= 0x3Fu
                  && (v40 = 0x800000008000808BuLL, _bittest64((const __int64 *)&v40, (unsigned int)(v39 - 1)))
                  || (_BYTE)v39 == 0x80 )
                {
                  v41 = (unsigned int *)(v33 + 16);
                  v42 = *(unsigned int *)(v33 + 16);
                  v43 = *(_BYTE *)(v33 + 28) & 1;
                  v44 = 8 * v43 + 16;
                  if ( v42 == ((v42 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
                    && (unsigned int)v42 >= 0x10
                    && (v45 = *(unsigned int *)(v33 + 20), (unsigned int)v42 <= (unsigned int)v45)
                    && (int)v45 - (int)v42 >= v44
                    && (v46 = *(_DWORD *)(v33 + 24), (unsigned int)v45 <= v46)
                    && v46 <= v34 - 16 )
                  {
                    v47 = (unsigned __int16 *)((char *)v41 + v42);
                    v48 = *(unsigned __int16 *)((char *)v41 + v42 + 8);
                    v49 = (unsigned __int16 *)((char *)v41 + v45);
                    v50 = (unsigned __int16 *)((char *)v47 + v48);
                    if ( v48 == ((v48 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
                    {
                      do
                      {
                        v51 = v47[4];
                        if ( v51 < v44 )
                          break;
                        if ( v50 < v47 )
                          break;
                        if ( v50 > v49 )
                          break;
                        v52 = v47[6];
                        if ( v52 < 0 )
                          break;
                        if ( (v52 & 2) == 0 )
                        {
                          if ( (int)v49 - (int)v50 < v44 )
                            break;
                          v53 = v47[5];
                          if ( v53 > v51 - v44 || !(_WORD)v53 )
                            break;
                        }
                        if ( (v52 & 1) != (_BYTE)v43 )
                          break;
                        if ( (v52 & 2) != 0 )
                        {
                          if ( v37 == 48 )
                          {
                            v61 = 0;
                            v56 = NtfsCheckFileNameIndexEntries(v41, &v61);
                          }
                          else
                          {
                            if ( v37 )
                              return 1;
                            v61 = 0;
                            v56 = NtfsCheckViewIndexEntries(v41, &v61);
                          }
                          if ( v56 )
                            return 1;
                          v7 = v61 + 16;
                          goto LABEL_90;
                        }
                        v54 = v50[4];
                        v47 = v50;
                        v50 = (unsigned __int16 *)((char *)v50 + v54);
                      }
                      while ( v54 == ((v54 + 7) & 0xFFFFFFFFFFFFFFF8uLL) );
                    }
                    v55 = (_DWORD)v47 - (_DWORD)v41;
                  }
                  else
                  {
                    v55 = 0;
                  }
                  v7 = v55 + 16;
                }
              }
            }
LABEL_90:
            v57 = a6;
            *v26 = 144;
            if ( v57 )
              *v57 = v7;
          }
          else
          {
            *v26 = 155;
          }
          return 0;
      }
    }
    return 1;
  }
  v23 = v9 + 3;
LABEL_18:
  v24 = a5;
LABEL_19:
  *v24 = v23;
  return 0;
}
