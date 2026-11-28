/*
 * XREFs of ?_CacheNameStrings@CTTFProps@@AEAAJGG@Z @ 0x1800FA54C
 * Callers:
 *     ?Load@CTTFProps@@UEAAJPEBG@Z @ 0x1800FA360 (-Load@CTTFProps@@UEAAJPEBG@Z.c)
 * Callees:
 *     SHAlloc @ 0x1800D1770 (SHAlloc.c)
 *     _ByteSwapWORDArray @ 0x1800FA7C8 (_ByteSwapWORDArray.c)
 *     ?_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z @ 0x1800FA7F4 (-_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z.c)
 *     ?_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z @ 0x1800FAA00 (-_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z.c)
 *     ?_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z @ 0x1800FAC80 (-_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z.c)
 */

__int64 __fastcall CTTFProps::_CacheNameStrings(CTTFProps *this, __int64 a2, unsigned __int16 a3)
{
  int NameTable; // ebx
  char *v6; // rsi
  void *v7; // r10
  int v8; // r9d
  unsigned __int16 v9; // r13
  __int16 v10; // bp
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  char *v18; // rdx
  int v19; // ecx
  unsigned __int64 v20; // rax
  bool v21; // zf
  unsigned __int16 v22; // ax
  __int64 v24; // rax
  void **v25; // rdi
  unsigned __int16 v26; // r12
  unsigned __int16 v27; // bx
  void *v28; // rax
  int v29; // eax
  void *v30; // rcx
  unsigned __int16 v31[2]; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int16 v32; // [rsp+34h] [rbp-34h] BYREF
  const struct CTTFProps::TTF_PARTIALNAMETABLE *v33; // [rsp+38h] [rbp-30h] BYREF

  NameTable = CTTFProps::_GetNameTable(this, &v33, v31, &v32);
  if ( NameTable < 0 )
    return (unsigned int)NameTable;
  v6 = (char *)v33 + 6;
  if ( !(unsigned int)CTTFProps::_IsValidAddress(this, (unsigned __int8 *)v33 + 6, 0xCu) )
    return (unsigned int)NameTable;
  v8 = (_DWORD)v7 + 1;
  v9 = (unsigned __int16)v7;
  v10 = HIBYTE(a3) | ((unsigned __int8)a3 << 8);
  LODWORD(v33) = (_DWORD)v7;
  while ( v9 < v31[0] )
  {
    if ( *(_WORD *)v6 == 768 && *((_WORD *)v6 + 2) == v10 )
    {
      v11 = HIBYTE(*((unsigned __int16 *)v6 + 3)) | ((unsigned __int8)v6[6] << 8);
      if ( v11 )
      {
        v12 = v11 - 4;
        if ( v12 )
        {
          v13 = v12 - 1;
          if ( v13 )
          {
            v14 = v13 - 2;
            if ( v14 )
            {
              v15 = v14 - 1;
              if ( v15 )
              {
                v16 = v15 - 1;
                if ( v16 )
                {
                  v17 = v16 - 1;
                  if ( v17 )
                  {
                    if ( v17 != 3 )
                      goto LABEL_15;
                    v24 = 120LL;
                  }
                  else
                  {
                    v24 = 112LL;
                  }
                }
                else
                {
                  v24 = 96LL;
                }
              }
              else
              {
                v24 = 104LL;
              }
            }
            else
            {
              v24 = 144LL;
            }
          }
          else
          {
            v24 = 136LL;
          }
        }
        else
        {
          v24 = 80LL;
        }
      }
      else
      {
        v24 = 88LL;
      }
      v25 = (void **)((char *)this + v24);
      if ( (CTTFProps *)((char *)this + v24) )
      {
        if ( *v25 == v7 )
        {
          v26 = ((unsigned __int8)v6[8] << 7) | ((unsigned __int8)HIBYTE(*((_WORD *)v6 + 4)) >> 1);
          v27 = HIBYTE(*((_WORD *)v6 + 5)) | ((unsigned __int8)*((_WORD *)v6 + 5) << 8);
          v28 = SHAlloc(2LL * ((unsigned int)v26 + 1));
          v7 = 0LL;
          *v25 = v28;
          if ( v28 )
          {
            v29 = CTTFProps::_TTFGetTableData(this, *((_DWORD *)this + 15), v32 + v27, 2 * v26, v28);
            v30 = *v25;
            NameTable = v29;
            if ( v29 >= 0 )
            {
              ByteSwapWORDArray(v30, v26);
              *((_WORD *)*v25 + v26) = (_WORD)v7;
              v8 = (_DWORD)v7 + 1;
              LODWORD(v33) = (_DWORD)v7 + 1 + (_DWORD)v33;
              goto LABEL_15;
            }
            CoTaskMemFree(v30);
            v7 = 0LL;
            *v25 = 0LL;
          }
          else
          {
            NameTable = -2147024882;
          }
          v8 = 1;
        }
      }
    }
LABEL_15:
    v18 = v6 + 12;
    v19 = (int)v7;
    if ( (unsigned __int64)(v6 + 12) < *((_QWORD *)this + 3) )
      goto LABEL_44;
    v20 = (unsigned __int64)&v18[-*((_QWORD *)this + 3)];
    if ( v20 + 12 >= v20 && v20 + 12 <= *((unsigned int *)this + 8) )
      v19 = v8;
    v21 = v19 == 0;
    if ( !v19 )
    {
LABEL_44:
      NameTable = -2147467259;
      v21 = v19 == 0;
    }
    if ( v21 )
      v18 = v6;
    v22 = v8 + v9;
    v6 = v18;
    if ( !v19 )
      v22 = v9;
    v9 = v22;
    if ( NameTable < 0 )
      break;
  }
  if ( NameTable >= 0 )
  {
    NameTable = (int)v7;
    LOBYTE(NameTable) = (int)v33 <= 0;
  }
  return (unsigned int)NameTable;
}
