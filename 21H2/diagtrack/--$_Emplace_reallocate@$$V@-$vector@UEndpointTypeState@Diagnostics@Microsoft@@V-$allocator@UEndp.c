/*
 * XREFs of ??$_Emplace_reallocate@$$V@?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUEndpointTypeState@Diagnostics@Microsoft@@QEAU234@@Z @ 0x18015FAB0
 * Callers:
 *     ??0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIAsimovEndpointConfig@Diagnostics@Microsoft@@U?$default_delete@VIAsimovEndpointConfig@Diagnostics@Microsoft@@@std@@@std@@V?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@4@_K@Z @ 0x180160300 (--0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIAsimovEndpointConfig@Diagnostic.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C170 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUEndpointTypeState@Diagnostics@Microsoft@@0AEAV?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@0@@Z @ 0x18015FA74 (--$_Destroy_range@V-$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUEndp.c)
 *     ??$_Get_size_of_n@$0LI@@std@@YA_K_K@Z @ 0x18015FCF4 (--$_Get_size_of_n@$0LI@@std@@YA_K_K@Z.c)
 *     ??$_Uninitialized_move@PEAUEndpointTypeState@Diagnostics@Microsoft@@PEAU123@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@YAPEAUEndpointTypeState@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@0@@Z @ 0x180160094 (--$_Uninitialized_move@PEAUEndpointTypeState@Diagnostics@Microsoft@@PEAU123@V-$allocator@UEndpoi.c)
 *     ??$construct@UEndpointTypeState@Diagnostics@Microsoft@@$$V@?$_Default_allocator_traits@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@1@QEAUEndpointTypeState@Diagnostics@Microsoft@@@Z @ 0x18016011C (--$construct@UEndpointTypeState@Diagnostics@Microsoft@@$$V@-$_Default_allocator_traits@V-$alloca.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::EndpointTypeState>::_Emplace_reallocate<>(char **a1, char *a2)
{
  __int64 v4; // r15
  __int64 v5; // rdx
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rdi
  size_t size_of; // rax
  __int64 v11; // rcx
  char *v12; // rsi
  char *v13; // r15
  char *v14; // rdx
  char *v15; // r8
  char *v16; // rcx
  __int64 result; // rax
  Microsoft::Diagnostics::EndpointTypeState *v18; // [rsp+70h] [rbp+8h]
  __int64 v19; // [rsp+80h] [rbp+18h]

  v4 = (a2 - *a1) / 184;
  v5 = (a1[1] - *a1) / 184;
  if ( v5 == 0x1642C8590B21642LL )
    std::_Xlength_error("vector<T> too long");
  v6 = v5 + 1;
  v7 = (a1[2] - *a1) / 184;
  v8 = v7 >> 1;
  if ( v7 <= 0x1642C8590B21642LL - (v7 >> 1) )
  {
    v9 = v8 + v7;
    if ( v8 + v7 < v6 )
      v9 = v6;
  }
  else
  {
    v9 = v6;
  }
  size_of = std::_Get_size_of_n<184>(v9);
  v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v19 = 184 * v4;
  v13 = &v12[184 * v4];
  try
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::EndpointTypeState>>::construct<Microsoft::Diagnostics::EndpointTypeState,>(
      v11,
      v13);
    v18 = (Microsoft::Diagnostics::EndpointTypeState *)v13;
    v14 = a1[1];
    v15 = v12;
    v16 = *a1;
    if ( a2 != v14 )
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::EndpointTypeState *,Microsoft::Diagnostics::EndpointTypeState *,std::allocator<Microsoft::Diagnostics::EndpointTypeState>>(
        v16,
        a2,
        v12);
      v18 = (Microsoft::Diagnostics::EndpointTypeState *)v12;
      v15 = v13 + 184;
      v14 = a1[1];
      v16 = a2;
    }
    std::_Uninitialized_move<Microsoft::Diagnostics::EndpointTypeState *,Microsoft::Diagnostics::EndpointTypeState *,std::allocator<Microsoft::Diagnostics::EndpointTypeState>>(
      v16,
      v14,
      v15);
    if ( *a1 )
    {
      std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EndpointTypeState>>(
        (Microsoft::Diagnostics::EndpointTypeState *)*a1,
        (Microsoft::Diagnostics::EndpointTypeState *)a1[1]);
      std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)(184 * ((a1[2] - *a1) / 184)));
    }
    *a1 = v12;
    a1[1] = &v12[184 * v6];
    a1[2] = &v12[184 * v9];
    result = (__int64)&(*a1)[v19];
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EndpointTypeState>>(
      v18,
      (Microsoft::Diagnostics::EndpointTypeState *)(v13 + 184));
    std::_Deallocate<16,0>(v12, (const struct std::nothrow_t *)(184 * v9));
    throw;
  }
  return result;
}
