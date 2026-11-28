/*
 * XREFs of EfspGetSetPFileInfo @ 0x1C028EF14
 * Callers:
 *     EfspConstructNewPfileHeader @ 0x1C0062F10 (EfspConstructNewPfileHeader.c)
 *     EfsGetEfsStreamInfo @ 0x1C0288310 (EfsGetEfsStreamInfo.c)
 *     EfsSetEfsStreamInfo @ 0x1C02891D0 (EfsSetEfsStreamInfo.c)
 *     EfsReadEfsData @ 0x1C028D3C4 (EfsReadEfsData.c)
 * Callees:
 *     EfspGetSetEfsStreamTransitionMetadata @ 0x1C028EDEC (EfspGetSetEfsStreamTransitionMetadata.c)
 *     EfspLocateStreamTransitionMetadata @ 0x1C028F4DC (EfspLocateStreamTransitionMetadata.c)
 *     EfspTraceLogAssert @ 0x1C028F584 (EfspTraceLogAssert.c)
 *     EfspValidatePFileHeaderLicense @ 0x1C028F668 (EfspValidatePFileHeaderLicense.c)
 *     EfspValidatePFileHeaderMetadata @ 0x1C028F6C8 (EfspValidatePFileHeaderMetadata.c)
 */

__int64 __fastcall EfspGetSetPFileInfo(char *Src, size_t Size, int a3, char a4, int *a5, int a6)
{
  __int64 v8; // rcx
  __int64 v9; // r9
  int v11; // r8d
  unsigned int v12; // r15d
  __int64 v13; // rdx
  unsigned int v14; // r12d
  signed int StreamTransitionMetadata; // ebx
  __int64 v16; // r8
  __int64 v17; // r9
  char *v18; // rdi
  int *v19; // rax
  int v20; // ecx
  unsigned int v21; // edx
  int v22; // r8d
  int *v23; // r9
  int v24; // eax
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  int *v27; // rcx
  __int64 v28; // rdi
  __int64 v29; // rdx
  char *v30; // rdx
  int *v31; // rax
  int *v32; // rcx
  __int64 v34; // [rsp+40h] [rbp-10h] BYREF
  __int64 v35; // [rsp+48h] [rbp-8h] BYREF
  int v36; // [rsp+80h] [rbp+30h] BYREF

  v8 = *(unsigned int *)(Src + 14);
  v9 = 0LL;
  v34 = 0LL;
  v11 = 0;
  v12 = Size;
  v13 = 0LL;
  v36 = 0;
  v35 = 0LL;
  if ( (unsigned int)v8 >= 0xFFFFFFEE )
    return (unsigned int)-1073741675;
  v14 = v8 + 58;
  if ( (int)v8 + 58 < (unsigned int)(v8 + 18) )
    return (unsigned int)-1073741675;
  StreamTransitionMetadata = 0;
  if ( v12 < v14 )
  {
    v16 = 4932LL;
LABEL_5:
    v17 = 3221227787LL;
    goto LABEL_6;
  }
  v18 = &Src[v8 + 18];
  if ( *(_DWORD *)v18 != 40 )
  {
    v16 = 4942LL;
    goto LABEL_5;
  }
  switch ( a3 )
  {
    case 2:
      if ( a6 != 4 )
      {
        v17 = 3221225476LL;
        v16 = 4949LL;
        goto LABEL_6;
      }
      v19 = a5;
      if ( !a4 )
      {
        *((_DWORD *)v18 + 5) = *a5;
        return (unsigned int)StreamTransitionMetadata;
      }
      v20 = *((_DWORD *)v18 + 5);
LABEL_15:
      *v19 = v20;
      return (unsigned int)StreamTransitionMetadata;
    case 3:
      if ( a6 != 8 )
      {
        v17 = 3221225476LL;
        v16 = 4962LL;
        goto LABEL_6;
      }
      if ( a4 )
        *(_QWORD *)a5 = *((_QWORD *)v18 + 3);
      else
        *((_QWORD *)v18 + 3) = *(_QWORD *)a5;
      break;
    case 9:
      if ( a6 == 2 )
      {
        if ( a4 )
        {
          *(_WORD *)a5 = *((_WORD *)v18 + 12) & 0x7FFF;
          return (unsigned int)StreamTransitionMetadata;
        }
        StreamTransitionMetadata = -1073741637;
        v16 = 4983LL;
        v17 = 3221225659LL;
        goto LABEL_7;
      }
      v17 = 3221225476LL;
      v16 = 4975LL;
LABEL_6:
      StreamTransitionMetadata = v17;
LABEL_7:
      EfspTraceLogAssert(v8, 6LL, v16, v17);
      return (unsigned int)StreamTransitionMetadata;
    default:
      if ( (unsigned int)(a3 - 4) <= 2 || a3 == 11 )
      {
        StreamTransitionMetadata = EfspValidatePFileHeaderMetadata(&Src[v8 + 18], v12);
        if ( StreamTransitionMetadata < 0 )
          return (unsigned int)StreamTransitionMetadata;
        v30 = &Src[*((unsigned int *)v18 + 8)];
        switch ( a3 )
        {
          case 4:
            if ( a6 != 16 )
            {
              v17 = 3221225476LL;
              v16 = 5009LL;
              goto LABEL_6;
            }
            if ( a4 )
              *(_OWORD *)a5 = *((_OWORD *)v30 + 1);
            else
              *((_OWORD *)v30 + 1) = *(_OWORD *)a5;
            break;
          case 5:
            if ( a6 != 4 )
            {
              v17 = 3221225476LL;
              v16 = 5022LL;
              goto LABEL_6;
            }
            v19 = a5;
            if ( !a4 )
            {
              *((_DWORD *)v30 + 1) = *a5;
              return (unsigned int)StreamTransitionMetadata;
            }
            v20 = *((_DWORD *)v30 + 1);
            goto LABEL_15;
          case 6:
            if ( a6 != 32 )
            {
              v17 = 3221225476LL;
              v16 = 5035LL;
              goto LABEL_6;
            }
            v31 = a5;
            if ( a4 )
            {
              *(_OWORD *)a5 = *(_OWORD *)v30;
              *((_OWORD *)v31 + 1) = *((_OWORD *)v30 + 1);
            }
            else
            {
              *(_OWORD *)v30 = *(_OWORD *)a5;
              *((_OWORD *)v30 + 1) = *((_OWORD *)v31 + 1);
            }
            break;
          case 11:
            if ( a6 != 8 )
            {
              v17 = 3221225476LL;
              v16 = 5047LL;
              goto LABEL_6;
            }
            v32 = a5;
            if ( a4 )
            {
              *a5 = *((_DWORD *)v30 + 1);
              *((_BYTE *)v32 + 4) = v30[14];
            }
            else
            {
              *((_DWORD *)v30 + 1) = *a5;
              v30[14] = *((_BYTE *)v32 + 4);
            }
            break;
          default:
            v17 = 3221225485LL;
            v16 = 5062LL;
            goto LABEL_6;
        }
      }
      else
      {
        switch ( a3 )
        {
          case 7:
            if ( a6 != 8 )
            {
              v17 = 3221225476LL;
              v16 = 5074LL;
              goto LABEL_6;
            }
            if ( !a4 )
            {
              v17 = 3221225485LL;
              v16 = 5118LL;
              goto LABEL_6;
            }
            StreamTransitionMetadata = EfspValidatePFileHeaderLicense(&Src[v8 + 18], v12);
            if ( StreamTransitionMetadata >= 0 )
            {
              StreamTransitionMetadata = EfspValidatePFileHeaderMetadata(v18, v12);
              if ( StreamTransitionMetadata >= 0 )
              {
                v21 = *((_DWORD *)v18 + 3);
                v22 = -1;
                v23 = a5;
                v24 = -1;
                v25 = v21 + 32;
                if ( v21 + 32 >= v21 )
                  v24 = v21 + 32;
                StreamTransitionMetadata = v25 < v21 ? 0xC0000095 : 0;
                *a5 = v24;
                if ( v25 >= v21 )
                {
                  v26 = *((_DWORD *)v18 + 8);
                  if ( v26 + 32 >= v26 )
                    v22 = v26 + 32;
                  StreamTransitionMetadata = v26 + 32 < v26 ? 0xC0000095 : 0;
                  v23[1] = v22;
                }
              }
            }
            break;
          case 8:
            if ( a6 != 16 )
            {
              v17 = 3221225476LL;
              v16 = 5125LL;
              goto LABEL_6;
            }
            if ( !a4 )
            {
              v17 = 3221225485LL;
              v16 = 5154LL;
              goto LABEL_6;
            }
            StreamTransitionMetadata = EfspValidatePFileHeaderLicense(&Src[v8 + 18], v12);
            if ( StreamTransitionMetadata >= 0 )
            {
              v27 = a5;
              a5[2] = *((_DWORD *)v18 + 4);
              *(_QWORD *)v27 = &Src[*((unsigned int *)v18 + 3)];
            }
            break;
          case 10:
            if ( a6 != 48 )
            {
              v17 = 3221225476LL;
              v16 = 5160LL;
              goto LABEL_6;
            }
            v28 = (__int64)a5;
            if ( a4 || (*a5 & 1) != 0 )
            {
              StreamTransitionMetadata = EfspLocateStreamTransitionMetadata(
                                           (_DWORD)Src,
                                           v12,
                                           (unsigned int)&v34,
                                           (unsigned int)&v35,
                                           (__int64)&v36);
              if ( StreamTransitionMetadata < 0 )
                return (unsigned int)StreamTransitionMetadata;
              v9 = v34;
              v13 = v35;
              v11 = v36;
            }
            StreamTransitionMetadata = EfspGetSetEfsStreamTransitionMetadata(Src, v12, v14, v9, v13, v11, a4, v28);
            if ( StreamTransitionMetadata >= 0 )
            {
              v29 = *(_QWORD *)(v28 + 32);
              if ( v29 )
                *(_DWORD *)(*(unsigned int *)(Src + 14) + v29 + 38) = *(_DWORD *)(v28 + 40);
            }
            break;
          default:
            v17 = 3221225485LL;
            v16 = 5216LL;
            goto LABEL_6;
        }
      }
      break;
  }
  return (unsigned int)StreamTransitionMetadata;
}
