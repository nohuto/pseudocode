/*
 * XREFs of ?_CacheNameStrings@CTTFProps@@AAEJGG@Z @ 0x69BBC447
 * Callers:
 *     ?Load@CTTFProps@@UAEJPBG@Z @ 0x69BBC110 (-Load@CTTFProps@@UAEJPBG@Z.c)
 * Callees:
 *     _SHAlloc@4 @ 0x6996C1D0 (_SHAlloc@4.c)
 *     _ByteSwapWORDArray @ 0x69BBC422 (_ByteSwapWORDArray.c)
 *     ?_GetNameTable@CTTFProps@@AAEJPAPBUTTF_PARTIALNAMETABLE@1@PAG1@Z @ 0x69BBC968 (-_GetNameTable@CTTFProps@@AAEJPAPBUTTF_PARTIALNAMETABLE@1@PAG1@Z.c)
 *     ?_IsValidAddress@CTTFProps@@AAEHPAEK@Z @ 0x69BBCA94 (-_IsValidAddress@CTTFProps@@AAEHPAEK@Z.c)
 *     ?_TTFGetTableData@CTTFProps@@AAEJKKKPAX@Z @ 0x69BBD316 (-_TTFGetTableData@CTTFProps@@AAEJKKKPAX@Z.c)
 */

BOOL __userpurge CTTFProps::_CacheNameStrings@<eax>(
        CTTFProps *this@<ecx>,
        int a2@<edi>,
        unsigned __int16 a3,
        unsigned __int16 a4)
{
  int NameTable; // ebx
  CTTFProps *v5; // esi
  char *v6; // edi
  unsigned __int16 v7; // ax
  __int16 v8; // cx
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  LPVOID *v14; // esi
  void *v15; // eax
  _WORD *v16; // eax
  bool v17; // zf
  SIZE_T v19; // [esp-Ch] [ebp-34h]
  int v20; // [esp-Ch] [ebp-34h]
  int v21; // [esp+Ch] [ebp-1Ch]
  unsigned __int16 v22; // [esp+10h] [ebp-18h]
  unsigned __int16 v23; // [esp+14h] [ebp-14h]
  unsigned __int16 v24; // [esp+18h] [ebp-10h] BYREF
  unsigned __int16 v25; // [esp+1Ch] [ebp-Ch] BYREF
  CTTFProps *v26; // [esp+20h] [ebp-8h]
  struct CTTFProps::TTF_PARTIALNAMETABLE *v27; // [esp+24h] [ebp-4h] BYREF

  v26 = this;
  NameTable = CTTFProps::_GetNameTable(this, &v27, &v25, &v24);
  if ( NameTable < 0 )
    return NameTable;
  v5 = v26;
  HIDWORD(v19) = a2;
  v6 = (char *)v27 + 6;
  if ( !CTTFProps::_IsValidAddress(v26, (unsigned __int8 *)v27 + 6, 0xCu) )
    return NameTable;
  v27 = 0;
  v7 = 0;
  v8 = HIBYTE(a4) | ((unsigned __int8)a4 << 8);
  v23 = 0;
  while ( v7 < v25 )
  {
    if ( *(_WORD *)v6 == 768 && *((_WORD *)v6 + 2) == v8 )
    {
      v9 = HIBYTE(*((unsigned __int16 *)v6 + 3)) | ((unsigned __int8)*((_WORD *)v6 + 3) << 8);
      if ( v9 > 8 )
      {
        v12 = v9 - 9;
        if ( !v12 )
        {
          v20 = 68;
          goto LABEL_24;
        }
        v13 = v12 - 1;
        if ( !v13 )
        {
          v20 = 76;
          goto LABEL_24;
        }
        if ( v13 == 3 )
        {
          v20 = 80;
          goto LABEL_24;
        }
      }
      else
      {
        if ( v9 == 8 )
        {
          v20 = 72;
          goto LABEL_24;
        }
        if ( !v9 )
        {
          v20 = 64;
          goto LABEL_24;
        }
        v10 = v9 - 4;
        if ( !v10 )
        {
          v20 = 60;
          goto LABEL_24;
        }
        v11 = v10 - 1;
        if ( !v11 )
        {
          v20 = 88;
          goto LABEL_24;
        }
        if ( v11 == 2 )
        {
          v20 = 92;
LABEL_24:
          v14 = (LPVOID *)((char *)v5 + v20);
          if ( v14 && !*v14 )
          {
            v22 = HIBYTE(*((_WORD *)v6 + 5)) | ((unsigned __int8)*((_WORD *)v6 + 5) << 8);
            v21 = ((unsigned __int8)*((_WORD *)v6 + 4) << 7) | ((unsigned __int8)HIBYTE(*((_WORD *)v6 + 4)) >> 1);
            LODWORD(v19) = 2 * v21 + 2;
            v15 = SHAlloc(v19);
            *v14 = v15;
            if ( v15 )
            {
              NameTable = CTTFProps::_TTFGetTableData(v26, *((_DWORD *)v26 + 11), v24 + v22, 2 * v21, v15);
              if ( NameTable < 0 )
              {
                CoTaskMemFree(*v14);
                *v14 = 0;
              }
              else
              {
                ByteSwapWORDArray(*v14, v21);
                v16 = *v14;
                v27 = (struct CTTFProps::TTF_PARTIALNAMETABLE *)((char *)v27 + 1);
                v16[v21] = 0;
              }
            }
            else
            {
              NameTable = -2147024882;
            }
          }
        }
      }
    }
    v17 = CTTFProps::_IsValidAddress(v26, (unsigned __int8 *)v6 + 12, 0xCu) == 0;
    v7 = v23;
    if ( v17 )
    {
      NameTable = -2147467259;
    }
    else
    {
      v7 = v23 + 1;
      v6 += 12;
      ++v23;
    }
    v5 = v26;
    v8 = HIBYTE(a4) | ((unsigned __int8)a4 << 8);
    if ( NameTable < 0 )
      break;
  }
  if ( NameTable >= 0 )
    return (int)v27 <= 0;
  return NameTable;
}
