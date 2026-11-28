/*
 * XREFs of ?QueryGetData@CMVPTokenData@@UAGJPAUtagFORMATETC@@@Z @ 0x69B3A560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CMVPTokenData::QueryGetData(CMVPTokenData *this, struct tagFORMATETC *a2)
{
  BOOL v2; // ecx
  unsigned int v3; // eax

  v2 = 0;
  v3 = 0;
  do
  {
    if ( v3 >= 0x14 )
      break;
    v2 = *(CLIPFORMAT *)((char *)&afmt.cfFormat + v3) == a2->cfFormat
      && (a2->tymed & *(DWORD *)((_BYTE *)&afmt.tymed + v3)) != 0;
    v3 += 20;
  }
  while ( !v2 );
  return !v2;
}
