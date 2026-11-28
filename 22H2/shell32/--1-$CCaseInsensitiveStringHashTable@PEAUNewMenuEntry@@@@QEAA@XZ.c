/*
 * XREFs of ??1?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@QEAA@XZ @ 0x1804DEAD8
 * Callers:
 *     _StateRepoNewMenuCache::RebuildCacheWorker_::_1_::dtor$6 @ 0x18015FF72 (_StateRepoNewMenuCache--RebuildCacheWorker_--_1_--dtor$6.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CCaseInsensitiveStringHashTable<NewMenuEntry *>::~CCaseInsensitiveStringHashTable<NewMenuEntry *>(
        __int64 a1)
{
  return CStringHashTable<NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>::~CStringHashTable<NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>(a1);
}
