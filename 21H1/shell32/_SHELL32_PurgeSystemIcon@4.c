/*
 * XREFs of _SHELL32_PurgeSystemIcon@4 @ 0x69AD49E0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsExemptFromPurging@@YG_NH@Z @ 0x699777F2 (-IsExemptFromPurging@@YG_NH@Z.c)
 *     ?_BlindPurgeSystemIcon@@YGXH@Z @ 0x69AA617E (-_BlindPurgeSystemIcon@@YGXH@Z.c)
 */

void __stdcall SHELL32_PurgeSystemIcon(void *a1)
{
  if ( !IsExemptFromPurging(a1) )
    _BlindPurgeSystemIcon(a1);
}
