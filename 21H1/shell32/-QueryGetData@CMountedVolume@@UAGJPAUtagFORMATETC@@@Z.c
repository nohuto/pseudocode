/*
 * XREFs of ?QueryGetData@CMountedVolume@@UAGJPAUtagFORMATETC@@@Z @ 0x69B34D90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CMountedVolume::QueryGetData(CMountedVolume *this, struct tagFORMATETC *a2)
{
  int v2; // ecx

  v2 = 1;
  if ( g_cfMountedVolume == a2->cfFormat )
    return (a2->tymed & 1) == 0;
  return v2;
}
