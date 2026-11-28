/*
 * XREFs of IpIpsProviderSendIcmpError @ 0x1C016F950
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0030704 (IppDereferenceLocalAddress.c)
 *     IppFindNextHopAndSource @ 0x1C0030B8C (IppFindNextHopAndSource.c)
 *     IppGetScopeId @ 0x1C0031AEC (IppGetScopeId.c)
 *     IppRateLimitIcmpOnInterface @ 0x1C0031B38 (IppRateLimitIcmpOnInterface.c)
 *     IppSendControl @ 0x1C0031B8C (IppSendControl.c)
 *     IppAllocateIcmpError @ 0x1C0031E1C (IppAllocateIcmpError.c)
 *     IppDereferenceNeighbor @ 0x1C00332F8 (IppDereferenceNeighbor.c)
 *     IppDereferenceInterface @ 0x1C003AE8C (IppDereferenceInterface.c)
 *     IppDereferenceCompartment @ 0x1C003D0B0 (IppDereferenceCompartment.c)
 *     IppFindInterfaceByIndex @ 0x1C003D0E0 (IppFindInterfaceByIndex.c)
 *     IppFindCompartmentById @ 0x1C003D19C (IppFindCompartmentById.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     WPP_SF_S @ 0x1C0136B20 (WPP_SF_S.c)
 *     IppIpsLogRouteLookupFailures @ 0x1C0171C9C (IppIpsLogRouteLookupFailures.c)
 *     WPP_SF_SD @ 0x1C0172BC8 (WPP_SF_SD_ea_1C0172BC8.c)
 */

__int64 __fastcall IpIpsProviderSendIcmpError(
        __int64 a1,
        unsigned int a2,
        int a3,
        __int64 a4,
        char a5,
        char a6,
        int a7)
{
  __int64 v7; // r15
  volatile signed __int32 *v11; // rbx
  __int64 CompartmentById; // rax
  void *v14; // r14
  __int64 result; // rax
  volatile signed __int32 *InterfaceByIndex; // rax
  __int64 v17; // rdi
  __int64 v18; // rcx
  PVOID v19; // rax
  __int64 v20; // rdx
  int ScopeId; // eax
  int NextHopAndSource; // eax
  ULONG v23; // esi
  __int64 v24; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+60h] [rbp-A8h] BYREF
  PVOID v26; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+70h] [rbp-98h] BYREF
  __int64 v28[26]; // [rsp+78h] [rbp-90h] BYREF
  char v29; // [rsp+178h] [rbp+70h] BYREF

  v7 = *(_QWORD *)(a1 + 16);
  v11 = 0LL;
  memset(v28, 0, sizeof(v28));
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  CompartmentById = IppFindCompartmentById(v7, a2);
  v14 = (void *)CompartmentById;
  if ( CompartmentById )
  {
    InterfaceByIndex = IppFindInterfaceByIndex(CompartmentById, a3);
    v11 = InterfaceByIndex;
    if ( InterfaceByIndex )
    {
      if ( IppRateLimitIcmpOnInterface((__int64)InterfaceByIndex) )
      {
        result = (__int64)&WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
        {
          result = WPP_SF_S(
                     *((_QWORD *)WPP_GLOBAL_Control + 3),
                     0x40u,
                     (__int64)&WPP_9241eeb841ef39d11c78ba157145dd91_Traceguids,
                     (const wchar_t *)(a1 + 28));
        }
      }
      else
      {
        LOBYTE(v28[25]) = a5;
        BYTE1(v28[25]) = a6;
        HIDWORD(v28[25]) = a7;
        v17 = *(_QWORD *)(*(_QWORD *)(a4 + 8) + 8LL);
        v18 = *(_QWORD *)(v17 + 8);
        if ( (char *)v7 == Ipv4Global )
        {
          if ( (*(_BYTE *)(v18 + 10) & 5) != 0 )
            v19 = *(PVOID *)(v18 + 24);
          else
            v19 = MmMapLockedPagesSpecifyCache((PMDL)v18, 0, MmCached, 0LL, 0, 0x40000000u);
          v20 = *(unsigned int *)(v17 + 16) + 12LL;
        }
        else
        {
          if ( (*(_BYTE *)(v18 + 10) & 5) != 0 )
            v19 = *(PVOID *)(v18 + 24);
          else
            v19 = MmMapLockedPagesSpecifyCache((PMDL)v18, 0, MmCached, 0LL, 0, 0x40000000u);
          v20 = *(unsigned int *)(v17 + 16) + 8LL;
        }
        v28[18] = (__int64)v19 + v20;
        ScopeId = IppGetScopeId((__int64)v11, (__int64)v19 + v20);
        NextHopAndSource = IppFindNextHopAndSource(
                             *(_QWORD *)v11,
                             (int)v11,
                             v28[18],
                             ScopeId,
                             0LL,
                             (__int64)&v24,
                             (__int64)&v25,
                             0LL,
                             (__int64)&v29);
        if ( NextHopAndSource >= 0 )
        {
          v28[5] = v24;
          v28[14] = v25;
          v23 = *(_DWORD *)(v17 + 24);
          if ( v23 >= *(_DWORD *)(v7 + 19680) )
            v23 = *(_DWORD *)(v7 + 19680);
          result = IppAllocateIcmpError(v28, &v26, (unsigned int)*(unsigned __int16 *)(v7 + 40) + 24, v23);
          if ( (int)result >= 0 )
          {
            RtlCopyMdlToBuffer(*(_QWORD *)(v17 + 32), *(unsigned int *)(v17 + 40), v26, v23, &v27);
            result = (__int64)IppSendControl(0, v7, (__int64)v28);
          }
        }
        else
        {
          result = IppIpsLogRouteLookupFailures(
                     a1,
                     (unsigned int)"IpIpsProviderSendIcmpError",
                     *(_QWORD *)v11,
                     v28[18],
                     *((_DWORD *)v11 + 2),
                     -1,
                     NextHopAndSource);
        }
      }
    }
    else
    {
      result = (__int64)&WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
      {
        result = WPP_SF_SD(
                   *((_QWORD *)WPP_GLOBAL_Control + 3),
                   63,
                   (unsigned int)&WPP_9241eeb841ef39d11c78ba157145dd91_Traceguids,
                   (int)a1 + 28,
                   a3);
      }
    }
  }
  else
  {
    result = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
    {
      result = WPP_SF_SD(
                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                 62,
                 (unsigned int)&WPP_9241eeb841ef39d11c78ba157145dd91_Traceguids,
                 (int)a1 + 28,
                 a2);
    }
  }
  if ( v28[5] )
  {
    result = *(unsigned int *)v28[5];
    if ( (_DWORD)result == 1634496585 )
    {
      result = IppDereferenceLocalAddress(v28[5]);
    }
    else if ( (_DWORD)result == 1701736521 )
    {
      result = IppDereferenceNeighbor(v28[5]);
    }
  }
  if ( v28[14] )
    result = IppDereferenceLocalAddress(v28[14]);
  if ( v14 )
    result = IppDereferenceCompartment(v14);
  if ( v11 )
    return IppDereferenceInterface((PVOID)v11);
  return result;
}
