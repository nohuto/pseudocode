/*
 * XREFs of ?GetSearchKeyCharacterLength@@YGKW4SEARCHKEY_FLAGS@@E@Z @ 0x69CF519D
 * Callers:
 *     ?Next@SearchKeyIterator@@QAEXXZ @ 0x69CABDC0 (-Next@SearchKeyIterator@@QAEXXZ.c)
 * Callees:
 *     <none>
 */

int __fastcall GetSearchKeyCharacterLength(char a1, char a2)
{
  if ( (unsigned __int8)(a2 + 87) <= 6u || (a1 & 2) != 0 && (unsigned __int8)(a2 + 64) <= 0x2Fu || (a1 & 4) != 0 )
    return 3;
  else
    return 2;
}
