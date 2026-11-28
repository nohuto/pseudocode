/*
 * XREFs of InetNsiProviderNotifyDetachClient @ 0x1C00F4F70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall InetNsiProviderNotifyDetachClient(_QWORD *a1)
{
  __int64 v1; // rdx

  v1 = a1[4];
  a1[2] = a1[3];
  if ( _InterlockedDecrement((volatile signed __int32 *)(v1 + 808)) != 1 )
    return 259LL;
  *(_QWORD *)(v1 + 800) = 0LL;
  return 0LL;
}
