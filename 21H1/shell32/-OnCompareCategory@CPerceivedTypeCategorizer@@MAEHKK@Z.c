/*
 * XREFs of ?OnCompareCategory@CPerceivedTypeCategorizer@@MAEHKK@Z @ 0x69A820E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __thiscall CPerceivedTypeCategorizer::OnCompareCategory(
        CPerceivedTypeCategorizer *this,
        unsigned int a2,
        unsigned int a3)
{
  if ( a2 < 0xB )
  {
    if ( a3 < 0xB )
      return a2 - a3;
  }
  else if ( a3 < 0xB )
  {
    return -1;
  }
  if ( a2 < 0xB )
    return 1;
  return a2 - a3;
}
