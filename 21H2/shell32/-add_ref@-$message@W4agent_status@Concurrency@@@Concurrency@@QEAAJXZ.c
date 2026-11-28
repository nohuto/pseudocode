/*
 * XREFs of ?add_ref@?$message@W4agent_status@Concurrency@@@Concurrency@@QEAAJXZ @ 0x1800DCFE0
 * Callers:
 *     sub_180155380 @ 0x180155380 (sub_180155380.c)
 *     sub_180155390 @ 0x180155390 (sub_180155390.c)
 *     sub_180155DE0 @ 0x180155DE0 (sub_180155DE0.c)
 *     sub_180155DF0 @ 0x180155DF0 (sub_180155DF0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Concurrency::message<enum Concurrency::agent_status>::add_ref(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
}
