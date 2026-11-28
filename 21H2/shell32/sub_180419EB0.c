/*
 * XREFs of sub_180419EB0 @ 0x180419EB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18041AFC0 @ 0x18041AFC0 (sub_18041AFC0.c)
 */

__int64 __fastcall sub_180419EB0(__int64 a1, _DWORD *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( a2 )
  {
    *a2 = 0;
    if ( *(_DWORD *)(a1 + 48) )
    {
      sub_18041AFC0();
      *a2 = *(_DWORD *)(a1 + 56);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v2;
}
