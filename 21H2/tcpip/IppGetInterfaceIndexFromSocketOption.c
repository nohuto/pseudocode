/*
 * XREFs of IppGetInterfaceIndexFromSocketOption @ 0x1C003820C
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C0038290 (IpNlpSetSessionInfo.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0030704 (IppDereferenceLocalAddress.c)
 *     IppCanonicalizeScopeId @ 0x1C00365F8 (IppCanonicalizeScopeId.c)
 *     IppFindAddressInScope @ 0x1C0036714 (IppFindAddressInScope.c)
 */

__int64 __fastcall IppGetInterfaceIndexFromSocketOption(__int64 a1, unsigned int *a2, _DWORD *a3)
{
  __int64 AddressInScope; // rax
  unsigned int v8; // eax
  ULONG Value; // [rsp+38h] [rbp+10h] BYREF

  if ( !*(_BYTE *)a2 )
  {
    *a3 = _byteswap_ulong(*a2);
    return 0LL;
  }
  Value = scopeid_unspecified.Value;
  IppCanonicalizeScopeId((int *)a1, (__int64)a2, (int *)&Value);
  AddressInScope = IppFindAddressInScope();
  if ( AddressInScope )
  {
    *a3 = *(_DWORD *)(*(_QWORD *)(AddressInScope + 8) + 8LL);
    IppDereferenceLocalAddress(AddressInScope);
    return 0LL;
  }
  if ( *(char **)(a1 + 40) == Ipv4Global && *(_BYTE *)a2 == 127 )
  {
    v8 = *a2;
    if ( *a2 != in4addr_loopback
      && v8 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast1
      && v8 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast2 )
    {
      *a3 = *(_DWORD *)(a1 + 28);
      return 0LL;
    }
  }
  return 3221225793LL;
}
