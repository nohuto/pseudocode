/*
 * XREFs of ?IsNamespaceAttribute@@YGHPBG0@Z @ 0x69C4DC64
 * Callers:
 *     ?FindNamespaceUriItem@@YGPBUXMLPROP_ITEM@@PBGPBU1@@Z @ 0x69C4C937 (-FindNamespaceUriItem@@YGPBUXMLPROP_ITEM@@PBGPBU1@@Z.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall IsNamespaceAttribute(int a1, const WCHAR *a2)
{
  int v4; // esi

  v4 = 0;
  if ( !StrCmpNW(L"xmlns", (PCWSTR)a1, 5) )
  {
    if ( a2 && *a2 )
    {
      if ( *(_WORD *)(a1 + 10) == 58 )
        return StrCmpW((PCWSTR)(a1 + 12), a2) == 0;
    }
    else
    {
      return *(_WORD *)(a1 + 10) == 0;
    }
  }
  return v4;
}
