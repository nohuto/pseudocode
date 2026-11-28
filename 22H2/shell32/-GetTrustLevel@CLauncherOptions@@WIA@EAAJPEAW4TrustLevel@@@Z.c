/*
 * XREFs of ?GetTrustLevel@CLauncherOptions@@WIA@EAAJPEAW4TrustLevel@@@Z @ 0x180154E40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherOptions::GetTrustLevel(__int64 a1, enum AHE_TYPE *a2)
{
  return CExecuteTypeDelegator::GetValue((CExecuteTypeDelegator *)(a1 - 128), a2);
}
