/*
 * XREFs of _FindInDefExts @ 0x69A3966E
 * Callers:
 *     ApplyDefaultExts @ 0x69A375D1 (ApplyDefaultExts.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall FindInDefExts(PCWSTR psz1)
{
  unsigned int v2; // esi
  unsigned int v3; // ebx

  v2 = 0;
  v3 = 63;
  do
  {
    if ( ((v3 & 1) != 0 || v2 == 6) && !StrCmpIW(psz1, (&c_aDefExtList)[v2]) )
      break;
    ++v2;
    v3 >>= 1;
  }
  while ( v2 < 7 );
  return v2;
}
