/*
 * XREFs of sub_180155DE0 @ 0x180155DE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180155DE0(__int64 a1)
{
  return Concurrency::message<enum Concurrency::agent_status>::add_ref(a1 - 24);
}
