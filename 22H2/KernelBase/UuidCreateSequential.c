/*
 * XREFs of UuidCreateSequential @ 0x180083800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

RPC_STATUS __stdcall UuidCreateSequential(UUID *Uuid)
{
  RPC_STATUS result; // eax

  result = 14;
  *Uuid = 0LL;
  return result;
}
