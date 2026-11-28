/*
 * XREFs of ?IsProgIdWin32Edge@@YG_NPBG@Z @ 0x1013F968
 * Callers:
 *     ?GetFeaturedAppStringId@CImmersiveOpenWithUI@@CGJPBG0PAH@Z @ 0x1013F8CD (-GetFeaturedAppStringId@CImmersiveOpenWithUI@@CGJPBG0PAH@Z.c)
 * Callees:
 *     <none>
 */

char __thiscall IsProgIdWin32Edge(const WCHAR *this)
{
  LPCWSTR *v1; // ebx
  const WCHAR *v2; // esi
  const WCHAR *v3; // ecx

  v1 = (LPCWSTR *)&off_10012560;
  while ( 1 )
  {
    v2 = *v1;
    if ( !FindStringOrdinal(0x100000u, this, -1, *v1, -1, 1) )
    {
      if ( CompareStringOrdinal(this, -1, v2, -1, 1) == 2 )
        break;
      if ( wcslen((const unsigned __int16 *)v2) < wcslen((const unsigned __int16 *)this) )
      {
        v3 = v2 + 1;
        while ( *v2++ )
          ;
        if ( this[v2 - v3] == 46 )
          break;
      }
    }
    v1 += 4;
    if ( v1 == (LPCWSTR *)off_10012580 )
      return 0;
  }
  return 1;
}
