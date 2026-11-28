/*
 * XREFs of IsNoOffloadRegistryOverrideSet @ 0x1C0061C8C
 * Callers:
 *     EfspIsCryptoOffloadTurnedOffByOverride @ 0x1C028A2F0 (EfspIsCryptoOffloadTurnedOffByOverride.c)
 * Callees:
 *     IsRegistryOverrideSet @ 0x1C0061CB0 (IsRegistryOverrideSet.c)
 */

char __fastcall IsNoOffloadRegistryOverrideSet(__int64 a1)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  IsRegistryOverrideSet(a1, &v2);
  return v2;
}
