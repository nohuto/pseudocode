/*
 * XREFs of ?_ValidateStreamSize@CMemoryCachedImage@@KG_NPBUtagSTATSTG@@_N@Z @ 0x69914CD0
 * Callers:
 *     ?_GetFileStat@CMemoryCachedImage@@IAEJPAUIStream@@_NPAU_FILETIME@@PAI@Z @ 0x69C8E95A (-_GetFileStat@CMemoryCachedImage@@IAEJPAUIStream@@_NPAU_FILETIME@@PAI@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CMemoryCachedImage::_ValidateStreamSize(int a1, char a2)
{
  char result; // al

  result = 0;
  if ( !*(_DWORD *)(a1 + 12) && (!a2 || *(_DWORD *)(a1 + 8) < 0x1312D00u) )
    return 1;
  return result;
}
