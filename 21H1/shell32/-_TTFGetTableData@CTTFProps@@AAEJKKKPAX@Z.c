/*
 * XREFs of ?_TTFGetTableData@CTTFProps@@AAEJKKKPAX@Z @ 0x69BBD316
 * Callers:
 *     ?_CacheNameStrings@CTTFProps@@AAEJGG@Z @ 0x69BBC447 (-_CacheNameStrings@CTTFProps@@AAEJGG@Z.c)
 *     ?_GetNameString@CTTFProps@@AAEJGGGPAPAGH@Z @ 0x69BBC7E5 (-_GetNameString@CTTFProps@@AAEJGGGPAPAGH@Z.c)
 *     ?_ReadOS2Table@CTTFProps@@AAEJXZ @ 0x69BBCD7D (-_ReadOS2Table@CTTFProps@@AAEJXZ.c)
 * Callees:
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     ?ULongAdd@@YGJKKPAK@Z @ 0x69A8645E (-ULongAdd@@YGJKKPAK@Z.c)
 *     ?_TTFGetSfntFragment@CTTFProps@@AAEPAXKK@Z @ 0x69BBD2AF (-_TTFGetSfntFragment@CTTFProps@@AAEPAXKK@Z.c)
 */

int __thiscall CTTFProps::_TTFGetTableData(
        CTTFProps *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int Size,
        void *Size_4)
{
  signed int v6; // esi
  const void *v7; // eax
  size_t v9; // [esp-4h] [ebp-10h]
  unsigned int v10; // [esp+0h] [ebp-Ch]
  unsigned int *v11; // [esp+4h] [ebp-8h]
  unsigned int v12; // [esp+8h] [ebp-4h] BYREF

  v6 = ULongAdd(a3, a2, (int *)&v12, v10, v11);
  if ( v6 >= 0 )
  {
    v7 = (const void *)CTTFProps::_TTFGetSfntFragment(this, v12, Size);
    if ( v7 )
    {
      LODWORD(v9) = Size;
      v6 = 0;
      memcpy(Size_4, v7, v9);
    }
    else
    {
      return -2147467259;
    }
  }
  return v6;
}
