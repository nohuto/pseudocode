/*
 * XREFs of ?IsWin32EdgeAssociationRecommended@@YG_NPBG@Z @ 0x1013FA1F
 * Callers:
 *     ?GetFeaturedAppStringId@CImmersiveOpenWithUI@@CGJPBG0PAH@Z @ 0x1013F8CD (-GetFeaturedAppStringId@CImmersiveOpenWithUI@@CGJPBG0PAH@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall IsWin32EdgeAssociationRecommended(const WCHAR *this)
{
  wchar_t **v2; // esi
  wchar_t *v3; // ebx

  v2 = &off_100124A0;
  while ( 1 )
  {
    v3 = v2[1];
    if ( CompareStringOrdinal(this, -1, (LPCWCH)*v2, -1, 1) == 2 )
      break;
    v2 += 2;
    if ( v2 == &off_10012560 )
      return 0;
  }
  return (char)v3;
}
