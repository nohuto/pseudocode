/*
 * XREFs of ?_GetNameString@CTTFProps@@AAEJGGGPAPAGH@Z @ 0x69BBC7E5
 * Callers:
 *     ?_GetSmartNameString@CTTFProps@@AAEJGGPAPAG@Z @ 0x69BBCA3A (-_GetSmartNameString@CTTFProps@@AAEJGGPAPAG@Z.c)
 * Callees:
 *     _SHAlloc@4 @ 0x6996C1D0 (_SHAlloc@4.c)
 *     _ByteSwapWORDArray @ 0x69BBC422 (_ByteSwapWORDArray.c)
 *     ?_GetNameTable@CTTFProps@@AAEJPAPBUTTF_PARTIALNAMETABLE@1@PAG1@Z @ 0x69BBC968 (-_GetNameTable@CTTFProps@@AAEJPAPBUTTF_PARTIALNAMETABLE@1@PAG1@Z.c)
 *     ?_TTFGetTableData@CTTFProps@@AAEJKKKPAX@Z @ 0x69BBD316 (-_TTFGetTableData@CTTFProps@@AAEJKKKPAX@Z.c)
 */

int __userpurge CTTFProps::_GetNameString@<eax>(
        CTTFProps *this@<ecx>,
        int a2@<ebx>,
        unsigned __int16 a3,
        unsigned __int16 a4,
        unsigned __int16 a5,
        unsigned __int16 **a6,
        int a7)
{
  int NameTable; // esi
  _WORD *v8; // ebx
  __int16 v9; // dx
  unsigned __int16 v10; // ax
  __int16 v11; // cx
  BOOL v12; // eax
  unsigned __int16 *v13; // eax
  SIZE_T v15; // [esp-8h] [ebp-38h]
  int v16; // [esp+Ch] [ebp-24h]
  unsigned __int16 v18; // [esp+14h] [ebp-1Ch]
  unsigned __int16 v19; // [esp+20h] [ebp-10h] BYREF
  unsigned __int16 v20; // [esp+24h] [ebp-Ch] BYREF
  struct CTTFProps::TTF_PARTIALNAMETABLE *v21; // [esp+28h] [ebp-8h] BYREF
  __int16 v22; // [esp+2Eh] [ebp-2h]

  *a6 = 0;
  NameTable = CTTFProps::_GetNameTable(this, &v21, &v20, &v19);
  if ( NameTable < 0 )
    return NameTable;
  HIDWORD(v15) = a2;
  v8 = (_WORD *)((char *)v21 + 6);
  v9 = HIBYTE(a5) | ((unsigned __int8)a5 << 8);
  v10 = 0;
  v22 = v9;
  v21 = 0;
  while ( v10 < v20 && !*a6 )
  {
    v11 = v8[3];
    v12 = v11 == v9;
    if ( !a7 )
    {
      if ( v11 == v9
        && *v8 == (HIBYTE(a3) | (unsigned __int16)((unsigned __int8)a3 << 8))
        && v8[2] == (HIBYTE(a4) | (unsigned __int16)((unsigned __int8)a4 << 8)) )
      {
LABEL_11:
        v18 = HIBYTE(v8[5]) | ((unsigned __int8)v8[5] << 8);
        v16 = ((unsigned __int8)v8[4] << 7) | ((unsigned __int8)HIBYTE(v8[4]) >> 1);
        LODWORD(v15) = 2 * v16 + 2;
        v13 = (unsigned __int16 *)SHAlloc(v15);
        *a6 = v13;
        if ( v13 )
        {
          NameTable = CTTFProps::_TTFGetTableData(this, *((_DWORD *)this + 11), v19 + v18, 2 * v16, v13);
          if ( NameTable < 0 )
          {
            CoTaskMemFree(*a6);
            *a6 = 0;
          }
          else
          {
            ByteSwapWORDArray(*a6, v16);
            (*a6)[v16] = 0;
          }
        }
        else
        {
          NameTable = -2147024882;
        }
        v9 = v22;
        goto LABEL_17;
      }
      v12 = 0;
    }
    if ( v12 )
      goto LABEL_11;
LABEL_17:
    v8 += 6;
    v10 = (_WORD)v21 + 1;
    v21 = (struct CTTFProps::TTF_PARTIALNAMETABLE *)((char *)v21 + 1);
    if ( NameTable < 0 )
      break;
  }
  if ( NameTable >= 0 && !*a6 )
    return 1;
  return NameTable;
}
