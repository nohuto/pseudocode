/*
 * XREFs of ??$make_unique_nothrow@$$BY0A@E@wil@@YG?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@I@Z @ 0x101DEA69
 * Callers:
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AAEJXZ @ 0x100E5606 (-UpdateGameConfigStoreFromKGL@IsGameManager@@AAEJXZ.c)
 * Callees:
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

_DWORD *__fastcall wil::make_unique_nothrow<unsigned char [0]>(_DWORD *a1, unsigned int a2)
{
  void *v4; // eax
  void *v5; // esi
  size_t v7; // [esp-4h] [ebp-10h]

  v4 = operator new[](a2);
  v5 = v4;
  if ( v4 )
  {
    LODWORD(v7) = a2;
    memset(v4, 0, v7);
  }
  else
  {
    v5 = 0;
  }
  *a1 = v5;
  return a1;
}
