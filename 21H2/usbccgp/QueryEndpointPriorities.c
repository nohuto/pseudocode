/*
 * XREFs of QueryEndpointPriorities @ 0x1C000E5BC
 * Callers:
 *     DispatchPdoPnp @ 0x1C00226B0 (DispatchPdoPnp.c)
 * Callees:
 *     ValidateAndPopulateEndpointPriorities @ 0x1C000E720 (ValidateAndPopulateEndpointPriorities.c)
 *     GetPdoRegistryParameter @ 0x1C0027360 (GetPdoRegistryParameter.c)
 */

void __fastcall QueryEndpointPriorities(__int64 a1)
{
  __int64 v2; // rbp
  __int64 v3; // rcx
  __int64 Pool2; // rax
  void *v5; // rbx
  int v6; // [rsp+30h] [rbp-18h]
  unsigned int v7; // [rsp+50h] [rbp+8h] BYREF
  int v8; // [rsp+58h] [rbp+10h] BYREF

  v7 = 0;
  v8 = 0;
  v2 = *(_QWORD *)(a1 + 224);
  if ( (int)GetPdoRegistryParameter(v2, L"EndpointPriorities", 0LL, 0LL, &v8, &v7, 0) >= 0 && v8 == 7 && v7 )
  {
    v3 = 256LL;
    if ( LODWORD(WPP_MAIN_CB.Dpc.DeferredContext) == 1 )
      v3 = 64LL;
    Pool2 = ExAllocatePool2(v3, v7, 1130525525LL);
    v5 = (void *)Pool2;
    if ( Pool2 )
    {
      LOBYTE(v6) = 0;
      if ( (int)GetPdoRegistryParameter(v2, L"EndpointPriorities", Pool2, v7, &v8, &v7, v6) >= 0 && v8 == 7 )
      {
        if ( v7 )
          ValidateAndPopulateEndpointPriorities(a1, v5);
      }
      ExFreePoolWithTag(v5, 0x43627355u);
    }
  }
}
