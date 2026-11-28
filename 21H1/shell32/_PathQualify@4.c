/*
 * XREFs of _PathQualify@4 @ 0x69A7DFB0
 * Callers:
 *     <none>
 * Callees:
 *     _PathQualifyDef@16 @ 0x6996001F (_PathQualifyDef@16.c)
 */

void __stdcall PathQualify(PWSTR psz)
{
  unsigned int v1; // esi

  PathQualifyDef((char *)psz, v1, 0, 0);
}
