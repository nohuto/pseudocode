/*
 * XREFs of NtfsInitializeDaxVcb @ 0x1C0053058
 * Callers:
 *     NtfsUpdateVcbFromGptAttributes @ 0x1C0187AF0 (NtfsUpdateVcbFromGptAttributes.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     WPP_SF_qD @ 0x1C0043770 (WPP_SF_qD.c)
 *     FsLibGetAddressRangesForSingleVolumeExtent @ 0x1C028CE14 (FsLibGetAddressRangesForSingleVolumeExtent.c)
 */

void __fastcall NtfsInitializeDaxVcb(__int64 a1, _QWORD *a2)
{
  PVOID PoolWithTag; // r14
  PVOID v5; // rbx
  __int64 v6; // rcx
  void *v7; // rax
  signed __int32 NonVolatileToken; // r9d
  __int64 v9; // [rsp+20h] [rbp-78h]
  int AddressRangesForSingleVolumeExtent; // [rsp+40h] [rbp-58h]
  __int64 v11[2]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v12; // [rsp+60h] [rbp-38h]

  *(_OWORD *)v11 = 0LL;
  v12 = 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x48uLL, 0x7346744Eu);
  LODWORD(v11[0]) = 1;
  AddressRangesForSingleVolumeExtent = FsLibGetAddressRangesForSingleVolumeExtent(
                                         a2[28],
                                         (__int64)PoolWithTag,
                                         72,
                                         (__int64)v11,
                                         24);
  if ( AddressRangesForSingleVolumeExtent < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)AddressRangesForSingleVolumeExtent < 0xFFFFFFED
      && AddressRangesForSingleVolumeExtent != -1073741802
      && (unsigned int)(AddressRangesForSingleVolumeExtent + 2147483643) > 1
      && AddressRangesForSingleVolumeExtent != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)AddressRangesForSingleVolumeExtent, 2229215LL);
    }
    NtfsRaiseStatusInternal(a1, AddressRangesForSingleVolumeExtent, 0, 0, 2229215LL);
  }
  if ( HIDWORD(v11[0]) != 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226650LL, 2229228LL);
    NtfsRaiseStatusInternal(a1, -1073740646, 0, 0, 2229228LL);
  }
  v5 = ExAllocatePoolWithTag((POOL_TYPE)528, 0x30uLL, 0x7346744Eu);
  *(_OWORD *)v5 = 0LL;
  *((_OWORD *)v5 + 1) = 0LL;
  *((_OWORD *)v5 + 2) = 0LL;
  v6 = v11[1] << 12;
  *((_QWORD *)v5 + 3) = v11[1] << 12;
  a2[69] = v6;
  v7 = (void *)MmMapIoSpaceEx(*((_QWORD *)v5 + 3), 4096LL, 4LL);
  if ( !v7 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 2229245LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2229245LL);
  }
  NonVolatileToken = RtlGetNonVolatileToken(v7, 0x1000uLL, (PVOID *)v5 + 4);
  if ( NonVolatileToken < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      LODWORD(v9) = NonVolatileToken;
      WPP_SF_qD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_03fe5b74891c327b840da5f37d0d2c86_Traceguids,
        a2,
        v9);
    }
    *((_QWORD *)v5 + 4) = -1LL;
  }
  KeInitializeEvent((PRKEVENT)v5, NotificationEvent, 1u);
  a2[1214] = v5;
  ExFreePoolWithTag(PoolWithTag, 0);
}
