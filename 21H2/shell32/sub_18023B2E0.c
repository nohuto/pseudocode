/*
 * XREFs of sub_18023B2E0 @ 0x18023B2E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_18023B2E0(_BYTE *a1)
{
  if ( CoCancelCall(*(_DWORD *)a1, 0) >= 0 )
    a1[4] = 1;
}
