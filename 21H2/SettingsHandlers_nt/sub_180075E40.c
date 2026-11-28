/*
 * XREFs of sub_180075E40 @ 0x180075E40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180075E40(__int64 a1, struct IEnumCbsUpdate *a2, int *a3)
{
  return SystemSettings::OptionalFeatures::CCbsConUIHandler::Initiate(
           (SystemSettings::OptionalFeatures::CCbsConUIHandler *)(a1 - 16),
           a2,
           a3);
}
