/*
 * XREFs of InetTlNotifyDetachClient @ 0x1C00F3DD0
 * Callers:
 *     <none>
 * Callees:
 *     InetDeleteClient @ 0x1C00F48BC (InetDeleteClient.c)
 */

__int64 __fastcall InetTlNotifyDetachClient(__int64 a1)
{
  InetDeleteClient(a1, *(_QWORD *)(a1 + 56));
  return 259LL;
}
