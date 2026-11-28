/*
 * XREFs of _ByteSwapWORDArray @ 0x69BBC422
 * Callers:
 *     ?_CacheNameStrings@CTTFProps@@AAEJGG@Z @ 0x69BBC447 (-_CacheNameStrings@CTTFProps@@AAEJGG@Z.c)
 *     ?_GetNameString@CTTFProps@@AAEJGGGPAPAGH@Z @ 0x69BBC7E5 (-_GetNameString@CTTFProps@@AAEJGGGPAPAGH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ByteSwapWORDArray(_WORD *a1, int a2)
{
  while ( a2 > 0 )
  {
    --a2;
    *a1 = HIBYTE(*a1) | ((unsigned __int8)*a1 << 8);
    ++a1;
  }
}
