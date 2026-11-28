/*
 * XREFs of IpIpsProviderSendIcmpError @ 0x1C016FAE0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C00281CC (IppDereferenceInterface.c)
 *     IppDereferenceCompartment @ 0x1C002A3F0 (IppDereferenceCompartment.c)
 *     IppFindInterfaceByIndex @ 0x1C002A420 (IppFindInterfaceByIndex.c)
 *     IppFindCompartmentById @ 0x1C002A4DC (IppFindCompartmentById.c)
 *     IppDereferenceLocalAddress @ 0x1C006B490 (IppDereferenceLocalAddress.c)
 *     IppFindNextHopAndSource @ 0x1C006B91C (IppFindNextHopAndSource.c)
 *     IppGetScopeId @ 0x1C006C4B4 (IppGetScopeId.c)
 *     IppRateLimitIcmpOnInterface @ 0x1C006C500 (IppRateLimitIcmpOnInterface.c)
 *     IppSendControl @ 0x1C006C554 (IppSendControl.c)
 *     IppAllocateIcmpError @ 0x1C006C7E4 (IppAllocateIcmpError.c)
 *     IppDereferenceNeighbor @ 0x1C006DC40 (IppDereferenceNeighbor.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     WPP_SF_S @ 0x1C0136DD0 (WPP_SF_S.c)
 *     IppIpsLogRouteLookupFailures @ 0x1C0171E1C (IppIpsLogRouteLookupFailures.c)
 *     WPP_SF_SD @ 0x1C0172D48 (WPP_SF_SD_ea_1C0172D48.c)
 */

void __fastcall IpIpsProviderSendIcmpError(__int64 a1, unsigned int a2, int a3, __int64 a4, char a5, char a6, int a7)
{
  __int64 v7; // r15
  volatile signed __int32 *v11; // rbx
  __int64 CompartmentById; // rax
  void *v14; // r14
  volatile signed __int32 *InterfaceByIndex; // rax
  __int64 v16; // rdi
  __int64 v17; // rcx
  PVOID v18; // rax
  __int64 v19; // rdx
  int ScopeId; // eax
  int NextHopAndSource; // eax
  ULONG v22; // esi
  __int64 v23; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+60h] [rbp-A8h] BYREF
  PVOID v25; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v26; // [rsp+70h] [rbp-98h] BYREF
  __int64 v27[26]; // [rsp+78h] [rbp-90h] BYREF
  char v28; // [rsp+178h] [rbp+70h] BYREF

  v7 = *(_QWORD *)(a1 + 16);
  v11 = 0LL;
  memset(v27, 0, sizeof(v27));
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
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
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x40u,
            (__int64)&WPP_fc3476df7e76338dc302c3278810cc22_Traceguids,
            (const wchar_t *)(a1 + 28));
        }
      }
      else
      {
        LOBYTE(v27[25]) = a5;
        BYTE1(v27[25]) = a6;
        HIDWORD(v27[25]) = a7;
        v16 = *(_QWORD *)(*(_QWORD *)(a4 + 8) + 8LL);
        v17 = *(_QWORD *)(v16 + 8);
        if ( (char *)v7 == Ipv4Global )
        {
          if ( (*(_BYTE *)(v17 + 10) & 5) != 0 )
            v18 = *(PVOID *)(v17 + 24);
          else
            v18 = MmMapLockedPagesSpecifyCache((PMDL)v17, 0, MmCached, 0LL, 0, 0x40000000u);
          v19 = *(unsigned int *)(v16 + 16) + 12LL;
        }
        else
        {
          if ( (*(_BYTE *)(v17 + 10) & 5) != 0 )
            v18 = *(PVOID *)(v17 + 24);
          else
            v18 = MmMapLockedPagesSpecifyCache((PMDL)v17, 0, MmCached, 0LL, 0, 0x40000000u);
          v19 = *(unsigned int *)(v16 + 16) + 8LL;
        }
        v27[18] = (__int64)v18 + v19;
        ScopeId = IppGetScopeId((__int64)v11, (__int64)v18 + v19);
        NextHopAndSource = IppFindNextHopAndSource(
                             *(_QWORD *)v11,
                             (int)v11,
                             v27[18],
                             ScopeId,
                             0LL,
                             (__int64)&v23,
                             (__int64)&v24,
                             0LL,
                             (__int64)&v28);
        if ( NextHopAndSource >= 0 )
        {
          v27[5] = v23;
          v27[14] = v24;
          v22 = *(_DWORD *)(v16 + 24);
          if ( v22 >= *(_DWORD *)(v7 + 17584) )
            v22 = *(_DWORD *)(v7 + 17584);
          if ( (int)IppAllocateIcmpError(v27, &v25, (unsigned int)*(unsigned __int16 *)(v7 + 40) + 24, v22) >= 0 )
          {
            RtlCopyMdlToBuffer(*(_QWORD *)(v16 + 32), *(unsigned int *)(v16 + 40), v25, v22, &v26);
            IppSendControl(0, v7, v27);
          }
        }
        else
        {
          IppIpsLogRouteLookupFailures(
            a1,
            (unsigned int)"IpIpsProviderSendIcmpError",
            *(_QWORD *)v11,
            v27[18],
            *((_DWORD *)v11 + 2),
            -1,
            NextHopAndSource);
        }
      }
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
    {
      WPP_SF_SD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        63,
        (unsigned int)&WPP_fc3476df7e76338dc302c3278810cc22_Traceguids,
        a1 + 28,
        a3);
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    WPP_SF_SD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      62,
      (unsigned int)&WPP_fc3476df7e76338dc302c3278810cc22_Traceguids,
      a1 + 28,
      a2);
  }
  if ( v27[5] )
  {
    if ( *(_DWORD *)v27[5] == 1634496585 )
    {
      IppDereferenceLocalAddress(v27[5]);
    }
    else if ( *(_DWORD *)v27[5] == 1701736521 )
    {
      IppDereferenceNeighbor(v27[5]);
    }
  }
  if ( v27[14] )
    IppDereferenceLocalAddress(v27[14]);
  if ( v14 )
    IppDereferenceCompartment(v14);
  if ( v11 )
    IppDereferenceInterface((PVOID)v11);
}
