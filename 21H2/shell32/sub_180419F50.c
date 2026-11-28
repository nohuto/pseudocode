/*
 * XREFs of sub_180419F50 @ 0x180419F50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180419F50(__int64 a1, _DWORD *a2)
{
  unsigned int v2; // r8d

  v2 = 0;
  if ( a2 )
    *a2 = *(_DWORD *)(a1 + 44);
  else
    return (unsigned int)-2147024809;
  return v2;
}
