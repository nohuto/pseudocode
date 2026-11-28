/*
 * XREFs of ?IsCacheOutOfDate@@YA_NXZ @ 0x18001A414
 * Callers:
 *     ?VerifyFileClassTableIsCurrent@@YA_NXZ @ 0x18001A348 (-VerifyFileClassTableIsCurrent@@YA_NXZ.c)
 *     ?EnsureFileClassTables@@YA_NXZ @ 0x18001A384 (-EnsureFileClassTables@@YA_NXZ.c)
 * Callees:
 *     <none>
 */

bool IsCacheOutOfDate(void)
{
  int Value; // ebx

  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_QUERYASSOCIATIONS);
  return Value != *(_DWORD *)Global_WindowsStorage_lProcessClassCount();
}
