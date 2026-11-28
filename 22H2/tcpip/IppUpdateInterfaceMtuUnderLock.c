/*
 * XREFs of IppUpdateInterfaceMtuUnderLock @ 0x1C0086EA8
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0030574 (Ipv6pHandleRouterAdvertisement.c)
 *     IpFlcUpdateSubInterface @ 0x1C008B8A0 (IpFlcUpdateSubInterface.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1C014F520 (IppCommitSetAllSubInterfaceParameters.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall IppUpdateInterfaceMtuUnderLock(__int64 a1)
{
  unsigned int v1; // edx
  __int64 *result; // rax

  v1 = 0;
  for ( result = *(__int64 **)(a1 + 368); result != (__int64 *)(a1 + 368); result = (__int64 *)*result )
  {
    if ( !v1 || *((_DWORD *)result + 5) < v1 )
      v1 = *((_DWORD *)result + 5);
  }
  *(_DWORD *)(a1 + 384) = v1;
  return result;
}
