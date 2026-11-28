/*
 * XREFs of ?GetClientSite@CDefViewPersistHistory@@UAGJPAPAUIOleClientSite@@@Z @ 0x69B0C6E0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSite@CObjectWithSite@@UAGJABU_GUID@@PAPAX@Z @ 0x6995FD80 (-GetSite@CObjectWithSite@@UAGJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CDefViewPersistHistory::GetClientSite(CDefViewPersistHistory *this, struct IOleClientSite **ppv)
{
  return CObjectWithSite::GetSite(
           (CDefViewPersistHistory *)((char *)this - 8),
           &_GUID_00000118_0000_0000_c000_000000000046,
           (void **)ppv);
}
