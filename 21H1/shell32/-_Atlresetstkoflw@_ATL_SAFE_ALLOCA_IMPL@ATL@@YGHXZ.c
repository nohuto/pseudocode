/*
 * XREFs of ?_Atlresetstkoflw@_ATL_SAFE_ALLOCA_IMPL@ATL@@YGHXZ @ 0x69C8274B
 * Callers:
 *     ?_AtlVerifyStackAvailable@_ATL_SAFE_ALLOCA_IMPL@ATL@@YG_NK@Z @ 0x69C826E8 (-_AtlVerifyStackAvailable@_ATL_SAFE_ALLOCA_IMPL@ATL@@YG_NK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 */

BOOL ATL::_ATL_SAFE_ALLOCA_IMPL::_Atlresetstkoflw()
{
  void *v0; // esp
  char *AllocationBase; // esi
  DWORD Type; // ebx
  char *v3; // edi
  PVOID BaseAddress; // esi
  SIZE_T v6[2]; // [esp-8h] [ebp-60h] BYREF
  unsigned int v7; // [esp+Ch] [ebp-4Ch]
  _MEMORY_BASIC_INFORMATION Buffer; // [esp+10h] [ebp-48h] BYREF
  DWORD flNewProtect; // [esp+50h] [ebp-8h] BYREF

  v0 = alloca(4);
  LODWORD(v6[0]) = 28;
  v7 = (unsigned int)v6 + 4;
  if ( (unsigned int)VirtualQuery((char *)v6 + 4, &Buffer, v6[0]) )
  {
    AllocationBase = (char *)Buffer.AllocationBase;
    GetSystemInfo((LPSYSTEM_INFO)&Buffer.Protect);
    Type = Buffer.Type;
    v3 = (char *)((v7 & -Buffer.Type) - Buffer.Type);
    v7 = (unsigned int)(AllocationBase + 0x2000);
    if ( v3 >= AllocationBase + 0x2000 )
    {
      while ( 1 )
      {
        LODWORD(v6[0]) = 28;
        if ( !(unsigned int)VirtualQuery(AllocationBase, &Buffer, v6[0]) )
          break;
        AllocationBase += *(_DWORD *)&Buffer.PartitionId;
        if ( (Buffer.RegionSize & 0x1000) != 0 )
        {
          BaseAddress = Buffer.BaseAddress;
          if ( (Buffer.RegionSize & 0x10000000000LL) != 0 )
            return 1;
          if ( v3 >= Buffer.BaseAddress )
          {
            if ( Buffer.BaseAddress < (PVOID)v7 )
              BaseAddress = (PVOID)v7;
            VirtualAlloc(BaseAddress, Type | 0x100000000000LL, 4u, HIDWORD(v6[0]));
            return VirtualProtect(BaseAddress, Type | 0x10400000000LL, (DWORD)&flNewProtect, (PDWORD)HIDWORD(v6[0]));
          }
          return 0;
        }
      }
    }
  }
  return 0;
}
