/*
 * XREFs of _IDListContainerIsConsistent@8 @ 0x1020EB48
 * Callers:
 *     _PropVariantToIDList@8 @ 0x1020EB84 (_PropVariantToIDList@8.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall IDListContainerIsConsistent(LPCITEMIDLIST pidl, UINT cbAlloc)
{
  unsigned int v2; // edx
  _WORD *v3; // ecx
  unsigned int v4; // esi
  unsigned int v5; // edi

  v4 = 2;
  if ( v2 < 2 )
    return 0;
  do
  {
    if ( *v3 < 2u )
      break;
    v5 = (unsigned __int16)*v3;
    if ( v5 > v2 - v4 )
      break;
    v4 += v5;
    v3 = (_WORD *)((char *)v3 + v5);
  }
  while ( v4 <= v2 );
  return v4 <= v2 && !*v3;
}
