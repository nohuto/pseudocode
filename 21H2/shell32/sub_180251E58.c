/*
 * XREFs of sub_180251E58 @ 0x180251E58
 * Callers:
 *     sub_180255140 @ 0x180255140 (sub_180255140.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_180251E58(__int64 a1)
{
  BOOL result; // eax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return MessageBeep(0);
  }
  return result;
}
