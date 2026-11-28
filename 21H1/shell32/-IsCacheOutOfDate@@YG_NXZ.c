/*
 * XREFs of ?IsCacheOutOfDate@@YG_NXZ @ 0x698E015E
 * Callers:
 *     ?VerifyFileClassTableIsCurrent@@YG_NXZ @ 0x698DFFF5 (-VerifyFileClassTableIsCurrent@@YG_NXZ.c)
 *     ?EnsureFileClassTables@@YG_NXZ @ 0x698E0017 (-EnsureFileClassTables@@YG_NXZ.c)
 * Callees:
 *     <none>
 */

bool __stdcall IsCacheOutOfDate()
{
  int Value; // esi

  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_QUERYASSOCIATIONS);
  return Value != *(_DWORD *)Global_WindowsStorage_lProcessClassCount();
}
