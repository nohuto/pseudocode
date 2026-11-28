/*
 * XREFs of IppValidateCompartmentRwParameters @ 0x1C0169C14
 * Callers:
 *     IppFindOrCreateCompartmentById @ 0x1C01690E4 (IppFindOrCreateCompartmentById.c)
 *     IppValidateSetAllCompartmentParameters @ 0x1C0169C40 (IppValidateSetAllCompartmentParameters.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppValidateCompartmentRwParameters(_DWORD *a1)
{
  if ( (unsigned int)(a1[2] - 256) <= 0xFFFFFEFE || (unsigned int)(*a1 + 1) > 3 )
    return 3221225485LL;
  else
    return 0LL;
}
