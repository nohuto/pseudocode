/*
 * XREFs of IpIpsProviderQueryAddressInformation @ 0x1C016F2C0
 * Callers:
 *     <none>
 * Callees:
 *     IppGetScopeId @ 0x1C0031AEC (IppGetScopeId.c)
 *     RtlAcquireReadLock @ 0x1C00358F0 (RtlAcquireReadLock.c)
 *     IppDereferenceInterface @ 0x1C003AE8C (IppDereferenceInterface.c)
 *     IppDereferenceCompartment @ 0x1C003D0B0 (IppDereferenceCompartment.c)
 *     IppFindInterfaceByIndex @ 0x1C003D0E0 (IppFindInterfaceByIndex.c)
 *     IppFindCompartmentById @ 0x1C003D19C (IppFindCompartmentById.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C0098154 (IppEnumerateAdaptiveTableEntry.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_SD @ 0x1C0172BC8 (WPP_SF_SD_ea_1C0172BC8.c)
 *     WPP_SF_SDD @ 0x1C0172C4C (WPP_SF_SDD.c)
 */

PDEVICE_OBJECT *__fastcall IpIpsProviderQueryAddressInformation(
        __int64 a1,
        unsigned int a2,
        int a3,
        _DWORD *a4,
        __int64 a5)
{
  __int64 v5; // r15
  int v6; // r14d
  __int64 (__fastcall *v8)(_DWORD *); // rax
  PDEVICE_OBJECT *result; // rax
  __int64 CompartmentById; // rax
  void *v13; // rsi
  volatile signed __int32 *InterfaceByIndex; // rax
  int v15; // edx
  int v16; // r8d
  volatile signed __int32 *v17; // rbx
  void **v18; // rax
  KIRQL NewIrql[8]; // [rsp+30h] [rbp-78h] BYREF
  _OWORD v20[2]; // [rsp+38h] [rbp-70h] BYREF

  v5 = *(_QWORD *)(a1 + 16);
  v6 = a1;
  memset(v20, 0, sizeof(v20));
  v8 = *(__int64 (__fastcall **)(_DWORD *))(v5 + 168);
  NewIrql[0] = 0;
  result = (PDEVICE_OBJECT *)v8(a4);
  *(_QWORD *)a5 = (unsigned int)result;
  if ( a3 )
  {
    CompartmentById = IppFindCompartmentById(v5, a2);
    v13 = (void *)CompartmentById;
    if ( CompartmentById )
    {
      InterfaceByIndex = IppFindInterfaceByIndex(CompartmentById, a3);
      v17 = InterfaceByIndex;
      if ( InterfaceByIndex )
      {
        *(_DWORD *)(a5 + 4) = IppGetScopeId((__int64)InterfaceByIndex, (__int64)a4);
        if ( (char *)v5 == Ipv4Global && *(_DWORD *)a5 == 1 )
        {
          RtlAcquireReadLock(v17 + 98, NewIrql);
          while ( 1 )
          {
            v18 = IppEnumerateAdaptiveTableEntry((void **)v17 + 82, (ULONG *)v20);
            if ( !v18 )
              break;
            if ( **(_DWORD **)*(v18 - 7) == *a4 )
            {
              *(_DWORD *)a5 = 4;
              break;
            }
          }
          _InterlockedDecrement(v17 + 100);
          KeLowerIrql(NewIrql[0]);
        }
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
      {
        WPP_SF_SDD(*((_QWORD *)WPP_GLOBAL_Control + 3), v15, v16, v6 + 28, a3, a2);
      }
      result = (PDEVICE_OBJECT *)IppDereferenceCompartment(v13);
      if ( v17 )
        return (PDEVICE_OBJECT *)IppDereferenceInterface((PVOID)v17);
    }
    else
    {
      result = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
      {
        return (PDEVICE_OBJECT *)WPP_SF_SD(
                                   *((_QWORD *)WPP_GLOBAL_Control + 3),
                                   70,
                                   (unsigned int)&WPP_9241eeb841ef39d11c78ba157145dd91_Traceguids,
                                   v6 + 28,
                                   a2);
      }
    }
  }
  return result;
}
