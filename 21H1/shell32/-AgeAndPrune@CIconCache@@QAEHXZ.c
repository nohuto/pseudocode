/*
 * XREFs of ?AgeAndPrune@CIconCache@@QAEHXZ @ 0x6995B9D3
 * Callers:
 *     _IconCacheFlush@4 @ 0x6995B99A (_IconCacheFlush@4.c)
 * Callees:
 *     ?AgeTable@CIconCache@@QAEXPAVCNonFileTable@@@Z @ 0x6995BA2A (-AgeTable@CIconCache@@QAEXPAVCNonFileTable@@@Z.c)
 *     ?_GetIconCount@CIconCache@@AAEHXZ @ 0x6995BC1C (-_GetIconCount@CIconCache@@AAEHXZ.c)
 *     ?MaybeAgeImageList@CIconCache@@QAEXHPAUIImageList2@@HI@Z @ 0x69AA5D97 (-MaybeAgeImageList@CIconCache@@QAEXHPAUIImageList2@@HI@Z.c)
 *     ?_PurgeIcons@CIconCache@@AAEHHH@Z @ 0x69AA6217 (-_PurgeIcons@CIconCache@@AAEHHH@Z.c)
 */

BOOL __thiscall CIconCache::AgeAndPrune(CIconCache *this)
{
  CIconCache *v1; // esi
  signed int v2; // edi
  int IconCount; // ebx
  int v5; // ecx
  int v6; // eax
  int v7; // ecx
  int v8; // [esp+10h] [ebp-8h]

  v1 = g_pIconCache;
  v2 = 0;
  v8 = 0;
  IconCount = CIconCache::_GetIconCount(g_pIconCache);
  if ( IconCount > *(_DWORD *)Global_WindowsStorage_MaxIcons() )
  {
    v8 = CIconCache::_PurgeIcons(v1, 0, IconCount);
    v5 = 7 * *(_DWORD *)Global_WindowsStorage_MaxIcons() / 10;
    if ( IconCount - v8 > v5 )
      v8 += CIconCache::_PurgeIcons(v1, 1, IconCount - v8 - v5);
    if ( IconCount - v8 > *(_DWORD *)Global_WindowsStorage_MaxIcons() )
    {
      do
      {
        Global_WindowsStorage_MaxIcons();
        v6 = Global_WindowsStorage_Untyped_rgshil();
        CIconCache::MaybeAgeImageList(v1, v7, *(struct IImageList2 **)(v6 + 4 * v2), v7, v2);
        ++v2;
      }
      while ( v2 < 6 );
    }
  }
  CIconCache::AgeTable(v1, (CIconCache *)((char *)v1 + 4));
  CIconCache::AgeTable(v1, (CIconCache *)((char *)v1 + 12));
  return v8 > 0;
}
