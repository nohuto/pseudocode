/*
 * XREFs of ?DestroyCallback@?$CDSA_Base@UCOPY_CACHE_ITEM@@@@QAEXP6GHPAUCOPY_CACHE_ITEM@@PAX@Z1@Z @ 0x69A3D4D6
 * Callers:
 *     ??1CDefView@@EAE@XZ @ 0x698FEC76 (--1CDefView@@EAE@XZ.c)
 * Callees:
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 */

void __thiscall CDSA_Base<COPY_CACHE_ITEM>::DestroyCallback(HDSA *this, int a2, int a3)
{
  if ( *this )
  {
    DSA_DestroyCallback(*this, CCopyItemCachedData::s_DataDestroy, (void *)1);
    *this = 0;
  }
}
