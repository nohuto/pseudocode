/*
 * XREFs of IpInvalidatePathCachedInformation @ 0x1C01545C8
 * Callers:
 *     IPSecDeterminePolicyChangeNotification @ 0x1C0237008 (IPSecDeterminePolicyChangeNotification.c)
 * Callees:
 *     IppDereferenceCompartment @ 0x1C002C200 (IppDereferenceCompartment.c)
 *     IppFindCompartmentById @ 0x1C002C2EC (IppFindCompartmentById.c)
 *     IppDereferenceLocalAddress @ 0x1C005C760 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C005F358 (IppDereferenceNeighbor.c)
 *     IppFindAddressInScope @ 0x1C0084EA8 (IppFindAddressInScope.c)
 *     IppCanonicalizeScopeId @ 0x1C0084FF4 (IppCanonicalizeScopeId.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C00863A0 (IppGetInterfaceScopeZoneInline.c)
 *     IppDereferenceRoute @ 0x1C00A17DC (IppDereferenceRoute.c)
 *     IppFindPath @ 0x1C00A368C (IppFindPath.c)
 */

char *__fastcall IpInvalidatePathCachedInformation(
        char a1,
        __int64 a2,
        __int64 a3,
        int a4,
        const void *a5,
        unsigned int a6)
{
  char *result; // rax
  int *v8; // rdi
  __int64 AddressInScope; // rax
  _LIST_ENTRY *v10; // rsi
  unsigned int v11; // r9d
  int v12; // edx
  int InterfaceScopeZoneInline; // eax
  int v14; // r9d
  int v15; // r8d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Path; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v17; // rbx
  bool v18; // zf
  _DWORD *Signature; // rcx
  unsigned int Blink; // edx
  ULONG_PTR v21; // rax
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *v23; // rcx
  int v24; // [rsp+58h] [rbp+20h] BYREF

  v24 = a4;
  result = Ipv4Global;
  if ( a1 )
    result = Ipv6Global;
  if ( *result )
  {
    result = (char *)IppFindCompartmentById((__int64)result, 0);
    v8 = (int *)result;
    if ( result )
    {
      if ( IppCanonicalizeScopeId((int *)result, (__int64)a5, (int *)&a6) )
      {
        if ( IppCanonicalizeScopeId(v8, a3, &v24) )
        {
          AddressInScope = IppFindAddressInScope();
          v10 = (_LIST_ENTRY *)AddressInScope;
          if ( AddressInScope )
          {
            if ( *(_DWORD *)(AddressInScope + 24) == 1 )
            {
              v11 = a6;
              v12 = a6 >> 28;
              if ( (a6 >> 28 == 5 || v12 == 2) && (a6 & 0xFFFFFFF) == 0 )
              {
                InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(*(unsigned int **)(AddressInScope + 8), v12);
                v11 = v15 & (v14 ^ InterfaceScopeZoneInline) ^ v14;
                a6 = v11;
              }
              Path = IppFindPath((__int64)v8, 0LL, a5, v11, v10->Blink, v10);
              v17 = Path;
              if ( Path )
              {
                _InterlockedIncrement((volatile signed __int32 *)&Path[1].Linkage.Flink + 1);
                v18 = LODWORD(Path[3].Linkage.Blink) == 0;
                HIDWORD(Path[3].Linkage.Blink) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
                if ( v18 )
                  KeBugCheck(0x1Cu);
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)&Path[3].Linkage.Blink, 0xFFFFFFFF) == 1 )
                {
                  Signature = (_DWORD *)Path[6].Signature;
                  if ( Signature )
                  {
                    Blink = (unsigned int)Path[6].Linkage.Blink;
                    if ( Blink )
                    {
                      v21 = Path[6].Signature;
                      if ( !LOBYTE(v17[3].Linkage.Flink) && !Signature[29] && Blink > Signature[30] )
                      {
                        --Signature[33];
                        v21 = v17[6].Signature;
                      }
                      --*(_DWORD *)(v21 + 124);
                      Signature = (_DWORD *)v17[6].Signature;
                    }
                    IppDereferenceRoute((__int64)Signature);
                    v17[6].Signature = 0LL;
                  }
                  Flink = v17[7].Linkage.Flink;
                  if ( Flink )
                  {
                    if ( LODWORD(Flink->Flink) == 1634496585 )
                    {
                      IppDereferenceLocalAddress((__int64)Flink);
                    }
                    else if ( LODWORD(Flink->Flink) == 1701736521 )
                    {
                      IppDereferenceNeighbor((__int64)Flink);
                    }
                    v17[7].Linkage.Flink = 0LL;
                  }
                  if ( v17->Linkage.Flink )
                    IppDereferenceLocalAddress((__int64)v17->Linkage.Flink);
                  v23 = v17[7].Linkage.Blink;
                  if ( v23 )
                    ExFreePoolWithTag(v23, 0x676E7049u);
                  FsbFree(v17);
                }
              }
            }
            IppDereferenceLocalAddress((__int64)v10);
          }
        }
      }
      return (char *)IppDereferenceCompartment(v8);
    }
  }
  return result;
}
