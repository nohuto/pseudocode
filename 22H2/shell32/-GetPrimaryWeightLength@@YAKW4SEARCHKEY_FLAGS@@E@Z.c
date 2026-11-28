/*
 * XREFs of ?GetPrimaryWeightLength@@YAKW4SEARCHKEY_FLAGS@@E@Z @ 0x1805851F8
 * Callers:
 *     ?FillSearchKeyBuffer@@YAXW4SEARCHKEY_FLAGS@@PEAEKKK1K@Z @ 0x18058508C (-FillSearchKeyBuffer@@YAXW4SEARCHKEY_FLAGS@@PEAEKKK1K@Z.c)
 *     ?ValidateAndCalculateSearchKeyLength@@YAKW4SEARCHKEY_FLAGS@@PEAEKPEAK2@Z @ 0x1805852E8 (-ValidateAndCalculateSearchKeyLength@@YAKW4SEARCHKEY_FLAGS@@PEAEKPEAK2@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetPrimaryWeightLength(char a1, char a2)
{
  __int64 result; // rax

  if ( (unsigned __int8)(a2 + 87) <= 6u )
    return 3LL;
  result = 2LL;
  if ( (a1 & 2) != 0 && (unsigned __int8)(a2 + 64) <= 0x2Fu )
    return 3LL;
  return result;
}
