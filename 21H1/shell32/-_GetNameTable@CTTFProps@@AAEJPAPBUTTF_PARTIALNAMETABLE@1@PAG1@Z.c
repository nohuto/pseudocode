/*
 * XREFs of ?_GetNameTable@CTTFProps@@AAEJPAPBUTTF_PARTIALNAMETABLE@1@PAG1@Z @ 0x69BBC968
 * Callers:
 *     ?_CacheNameStrings@CTTFProps@@AAEJGG@Z @ 0x69BBC447 (-_CacheNameStrings@CTTFProps@@AAEJGG@Z.c)
 *     ?_GetNameString@CTTFProps@@AAEJGGGPAPAGH@Z @ 0x69BBC7E5 (-_GetNameString@CTTFProps@@AAEJGGGPAPAGH@Z.c)
 * Callees:
 *     ?_IsValidAddress@CTTFProps@@AAEHPAEK@Z @ 0x69BBCA94 (-_IsValidAddress@CTTFProps@@AAEHPAEK@Z.c)
 *     ?_TTFGetSfntFragment@CTTFProps@@AAEPAXKK@Z @ 0x69BBD2AF (-_TTFGetSfntFragment@CTTFProps@@AAEPAXKK@Z.c)
 */

int __thiscall CTTFProps::_GetNameTable(
        CTTFProps *this,
        const struct CTTFProps::TTF_PARTIALNAMETABLE **a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  int v4; // ebx
  unsigned __int8 *v6; // eax
  unsigned __int8 *v7; // esi
  unsigned int v8; // ecx
  unsigned __int16 v10; // [esp+10h] [ebp-10h]
  unsigned int v11; // [esp+1Ch] [ebp-4h]

  *a2 = 0;
  v4 = -2147467259;
  *a3 = 0;
  *a4 = 0;
  v6 = (unsigned __int8 *)CTTFProps::_TTFGetSfntFragment(this, *((_DWORD *)this + 11), 6u);
  v7 = v6;
  if ( v6 )
  {
    if ( CTTFProps::_IsValidAddress(this, v6, 0x12u) )
    {
      if ( !(HIBYTE(*(_WORD *)v7) | (unsigned __int16)((unsigned __int8)*(_WORD *)v7 << 8)) )
      {
        v10 = HIBYTE(*((_WORD *)v7 + 1)) | ((unsigned __int8)*((_WORD *)v7 + 1) << 8);
        v11 = 12 * v10 + 6;
        if ( CTTFProps::_TTFGetSfntFragment(this, *((_DWORD *)this + 11), v11) )
        {
          v8 = (unsigned __int16)(HIBYTE(*((_WORD *)v7 + 2)) | ((unsigned __int8)*((_WORD *)v7 + 2) << 8));
          if ( v11 <= v8 )
          {
            v4 = 0;
            *a2 = (const struct CTTFProps::TTF_PARTIALNAMETABLE *)v7;
            *a3 = v10;
            *a4 = v8;
          }
        }
      }
    }
  }
  return v4;
}
