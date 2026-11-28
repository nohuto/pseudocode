/*
 * XREFs of QueryEndpointPriorities @ 0x1C000D9B4
 * Callers:
 *     DispatchPdoPnp @ 0x1C0021210 (DispatchPdoPnp.c)
 * Callees:
 *     ValidateAndPopulateEndpointPriorities @ 0x1C000DB14 (ValidateAndPopulateEndpointPriorities.c)
 *     memset @ 0x1C000F480 (memset.c)
 *     GetPdoRegistryParameter @ 0x1C0026040 (GetPdoRegistryParameter.c)
 */

void __fastcall QueryEndpointPriorities(__int64 a1)
{
  __int64 v2; // r14
  unsigned int v3; // ebp
  PVOID PoolWithTag; // rax
  void *v5; // rbx
  int v6; // [rsp+30h] [rbp-28h]
  SIZE_T NumberOfBytes; // [rsp+60h] [rbp+8h] BYREF
  int v8; // [rsp+68h] [rbp+10h] BYREF

  LODWORD(NumberOfBytes) = 0;
  v8 = 0;
  v2 = *(_QWORD *)(a1 + 224);
  if ( (int)GetPdoRegistryParameter(v2, L"EndpointPriorities", 0LL, 0LL, &v8, &NumberOfBytes, 0) >= 0 && v8 == 7 )
  {
    if ( (_DWORD)NumberOfBytes )
    {
      v3 = NumberOfBytes;
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, (unsigned int)NumberOfBytes, 0x43627355u);
      v5 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, v3);
        LOBYTE(v6) = 0;
        if ( (int)GetPdoRegistryParameter(
                    v2,
                    L"EndpointPriorities",
                    v5,
                    (unsigned int)NumberOfBytes,
                    &v8,
                    &NumberOfBytes,
                    v6) >= 0
          && v8 == 7 )
        {
          if ( (_DWORD)NumberOfBytes )
            ValidateAndPopulateEndpointPriorities(a1, v5);
        }
        ExFreePoolWithTag(v5, 0x43627355u);
      }
    }
  }
}
