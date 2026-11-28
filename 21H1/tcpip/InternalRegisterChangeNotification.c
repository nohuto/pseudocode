/*
 * XREFs of InternalRegisterChangeNotification @ 0x1C01AF918
 * Callers:
 *     NotifyIpInterfaceChange @ 0x1C01AEFFC (NotifyIpInterfaceChange.c)
 *     NetioRegisterAddressChangeNotification @ 0x1C01AF730 (NetioRegisterAddressChangeNotification.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InternalRegisterChangeNotification(unsigned __int16 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // esi
  int v4; // edi
  int v6; // ecx
  __int64 result; // rax

  v3 = a1;
  v4 = 0;
  if ( a1 > 0x17u )
    return 87LL;
  v6 = 8388613;
  if ( !_bittest(&v6, v3) || !a2 || !a3 )
    return 87LL;
  *(_QWORD *)(a2 + 32) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  if ( v3 == 23
    || (result = NsiRegisterChangeNotification(&NPI_MS_IPV4_MODULEID, *(unsigned int *)(a2 + 8)), v4 = result, v3 != 2) )
  {
    result = NsiRegisterChangeNotification(&NPI_MS_IPV6_MODULEID, *(unsigned int *)(a2 + 8));
    if ( v3 != 23 )
    {
      if ( v4 >= 0 || (int)result >= 0 )
        return 0LL;
      else
        return (unsigned int)v4;
    }
  }
  return result;
}
