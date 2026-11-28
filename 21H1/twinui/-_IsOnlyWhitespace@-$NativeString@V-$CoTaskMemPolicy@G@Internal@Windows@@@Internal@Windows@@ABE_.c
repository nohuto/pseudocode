/*
 * XREFs of ?_IsOnlyWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x101FE76A
 * Callers:
 *     ?LogLastWebQueryResponse@CConnectedSearchShellService@@UAGJXZ @ 0x101F9ED0 (-LogLastWebQueryResponse@CConnectedSearchShellService@@UAGJXZ.c)
 * Callees:
 *     <none>
 */

bool __thiscall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsOnlyWhitespace(
        _DWORD *this)
{
  unsigned int v1; // esi
  char v2; // bl
  _WORD *v3; // esi
  _WORD *v4; // ecx
  unsigned int v6; // edi

  v1 = this[1];
  v2 = 0;
  if ( v1 == -1 )
  {
    v3 = (_WORD *)*this;
    if ( *this )
    {
      v4 = v3 + 1;
      while ( *v3++ )
        ;
      v1 = v3 - v4;
    }
    else
    {
      v1 = 0;
    }
  }
  v6 = 0;
  if ( v1 )
  {
    do
    {
      if ( !_wcschr(asc_1007D3A4, *(_WORD *)(*this + 2 * v6)) )
        break;
      ++v6;
    }
    while ( v6 < v1 );
    v2 = 0;
    if ( v6 )
      return v6 == v1;
  }
  return v2;
}
