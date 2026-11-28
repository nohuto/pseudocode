/*
 * XREFs of ?ILBitsIsEqual@@YGHPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69BB3285
 * Callers:
 *     ?AddIDList@CResultsFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU_ITEMID_CHILD@@@Z @ 0x69BB1F00 (-AddIDList@CResultsFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x6993F0FA (-ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

BOOL __fastcall ILBitsIsEqual(unsigned __int16 *a1, void *a2)
{
  int v4; // esi
  _DWORD *v5; // edx
  size_t v7; // [esp-4h] [ebp-14h]
  int Size; // [esp+Ch] [ebp-4h]

  v4 = 0;
  Size = ILGetSizeAndDepth(a1, 0);
  if ( Size == ILGetSizeAndDepth((unsigned __int16 *)a2, v5) )
  {
    LODWORD(v7) = Size;
    return memcmp(a1, a2, v7) == 0;
  }
  return v4;
}
