/*
 * XREFs of IppDeleteBroadcastAddressForRoute @ 0x1C01572CC
 * Callers:
 *     IppDereferenceRouteForUser @ 0x1C0157528 (IppDereferenceRouteForUser.c)
 * Callees:
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C002E2DC (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppDereferenceLocalAddress @ 0x1C006B490 (IppDereferenceLocalAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     IppMorphNeighborAtDpc @ 0x1C016260C (IppMorphNeighborAtDpc.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0166224 (IppRemoveLocalAddressUnderLock.c)
 *     CreateBroadcastAddress @ 0x1C01678C0 (CreateBroadcastAddress.c)
 */

__int64 __fastcall IppDeleteBroadcastAddressForRoute(__int64 a1)
{
  char *v1; // rdi
  __int64 result; // rax
  __int64 v3; // rbx
  int v4; // r9d
  __int64 v5; // rdx
  __int64 v6; // rbx
  _QWORD v7[3]; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int8 v8; // [rsp+80h] [rbp+28h] BYREF
  unsigned __int16 v9; // [rsp+88h] [rbp+30h] BYREF
  int v10; // [rsp+90h] [rbp+38h] BYREF
  __int64 v11; // [rsp+98h] [rbp+40h] BYREF

  v1 = *(char **)(a1 + 48);
  result = *(_QWORD *)v1;
  v3 = *(_QWORD *)(*(_QWORD *)v1 + 40LL);
  v7[0] = 0LL;
  v11 = 0LL;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  if ( !*(_QWORD *)(a1 + 144) )
  {
    result = *(_QWORD *)(v3 + 16);
    if ( *(_WORD *)(result + 4) == 2 )
    {
      PtGetKey(a1, &v11, &v9);
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD *, unsigned __int8 *, _QWORD, _QWORD))(v3 + 176))(
        v11,
        v9,
        v7,
        &v8,
        0LL,
        0LL);
      result = v8;
      if ( v8 )
      {
        result = *(_QWORD *)(v3 + 16);
        if ( v8 != 8 * *(unsigned __int16 *)(result + 6) )
        {
          LOBYTE(v4) = (unsigned __int8)v1[409] >> 7;
          CreateBroadcastAddress(v7[0], v8, 4, v4, (__int64)&v10);
          result = IppFindAddressOnInterfaceExUnderLock(v1, (char *)&v10);
          v6 = result;
          if ( result )
          {
            if ( *(_DWORD *)(result + 24) == 1 && *(int *)(result + 104) < 3 )
            {
              result = IppDereferenceLocalAddress(result);
              v6 = 0LL;
            }
            if ( v6 )
            {
              LOBYTE(v5) = 1;
              IppRemoveLocalAddressUnderLock(v6, v5);
              IppDereferenceLocalAddress(v6);
              return IppMorphNeighborAtDpc(v1, &v10, 1LL);
            }
          }
        }
      }
    }
  }
  return result;
}
