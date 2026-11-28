/*
 * XREFs of ?OnInvoke@AutoPlayTile@@UAEXIPAX@Z @ 0x101CB850
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnDownloadComplete@AutoPlayTile@@AAEJXZ @ 0x101CD703 (-_OnDownloadComplete@AutoPlayTile@@AAEJXZ.c)
 *     ?_OnDownloadError@AutoPlayTile@@AAEJH@Z @ 0x101CD834 (-_OnDownloadError@AutoPlayTile@@AAEJH@Z.c)
 */

void __thiscall AutoPlayTile::OnInvoke(AutoPlayTile *this, unsigned int a2, void *a3)
{
  if ( a2 == 1028 )
  {
    AutoPlayTile::_OnDownloadComplete((AutoPlayTile *)((char *)this - 256));
  }
  else if ( a2 == 1029 )
  {
    AutoPlayTile::_OnDownloadError((AutoPlayTile *)((char *)this - 256), 9917);
  }
}
