/*
 * XREFs of sub_180211D00 @ 0x180211D00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180211D00(__int64 a1, int a2)
{
  if ( a2 == 27 && (*(_BYTE *)(a1 + 472) & 4) != 0 )
    OleSetClipboard(0LL);
  return 1LL;
}
