/*
 * XREFs of sub_18044ACE0 @ 0x18044ACE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180092F10 @ 0x180092F10 (sub_180092F10.c)
 */

char __fastcall sub_18044ACE0(__int64 a1, unsigned __int16 *a2, __int64 a3)
{
  char v4; // bl

  v4 = 1;
  if ( sub_180092F10(*(unsigned __int16 **)a3, a2, 0) )
  {
    *(_BYTE *)(a3 + 8) = 1;
    return 0;
  }
  return v4;
}
