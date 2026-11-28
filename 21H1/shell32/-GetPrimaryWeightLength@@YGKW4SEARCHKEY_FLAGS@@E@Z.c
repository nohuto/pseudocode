/*
 * XREFs of ?GetPrimaryWeightLength@@YGKW4SEARCHKEY_FLAGS@@E@Z @ 0x69CF5181
 * Callers:
 *     ?FillSearchKeyBuffer@@YGXW4SEARCHKEY_FLAGS@@PAEKKK1K@Z @ 0x69CF5035 (-FillSearchKeyBuffer@@YGXW4SEARCHKEY_FLAGS@@PAEKKK1K@Z.c)
 *     ?ValidateAndCalculateSearchKeyLength@@YGKW4SEARCHKEY_FLAGS@@PAEKPAK2@Z @ 0x69CF5249 (-ValidateAndCalculateSearchKeyLength@@YGKW4SEARCHKEY_FLAGS@@PAEKPAK2@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall GetPrimaryWeightLength(char a1, char a2)
{
  if ( (unsigned __int8)(a2 + 87) <= 6u || (a1 & 2) != 0 && (unsigned __int8)(a2 + 64) <= 0x2Fu )
    return 3;
  else
    return 2;
}
