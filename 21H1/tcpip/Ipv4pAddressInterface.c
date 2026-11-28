/*
 * XREFs of Ipv4pAddressInterface @ 0x1C018EB70
 * Callers:
 *     <none>
 * Callees:
 *     IppUpdateUnicastRoute @ 0x1C002F8CC (IppUpdateUnicastRoute.c)
 *     IppDereferenceLocalAddress @ 0x1C006B490 (IppDereferenceLocalAddress.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C008E1C4 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppSetAllLocalAddressParameters @ 0x1C008E4EC (IppSetAllLocalAddressParameters.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     WPP_SF_d @ 0x1C00F0108 (WPP_SF_d.c)
 *     McTemplateK0qzq_EtwWriteTransfer @ 0x1C0155B90 (McTemplateK0qzq_EtwWriteTransfer.c)
 *     IppFindOrCreateLocalAddress @ 0x1C01651D8 (IppFindOrCreateLocalAddress.c)
 *     IppStartLinkLocalAddressConfiguration @ 0x1C0166B6C (IppStartLinkLocalAddressConfiguration.c)
 *     Ipv4pConfigureIscsiInterface @ 0x1C018F574 (Ipv4pConfigureIscsiInterface.c)
 *     WPP_SF_D_IPV4_ @ 0x1C019015C (WPP_SF_D_IPV4_.c)
 *     WPP_SF_D_IPV4_D @ 0x1C01901B8 (WPP_SF_D_IPV4_D.c)
 */

__int64 __fastcall Ipv4pAddressInterface(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // r15
  __int64 v4; // rax
  bool v5; // zf
  char v6; // di
  int LocalAddress; // edi
  const IN_ADDR *v9; // rdx
  __int64 v10; // r8
  const NPI_MODULEID *v11; // rax
  _QWORD *v12; // r12
  int v13; // ecx
  const NPI_MODULEID *v14; // rdx
  unsigned int v15; // esi
  __int64 v16; // rdi
  __int64 v17; // rdx
  PDEVICE_OBJECT v18; // rcx
  int v19; // edx
  __int64 v20; // r8
  unsigned int v21; // esi
  __int64 v22; // r13
  __int64 v23; // rdi
  int AllParameters; // eax
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // r8
  PVOID v28; // rcx
  unsigned int v29; // edi
  __int64 v30; // rsi
  unsigned int i; // esi
  __int64 v32; // rdi
  __int64 v33; // r9
  __int64 v34; // rdx
  PDEVICE_OBJECT v35; // rcx
  int v36; // edx
  int v37; // r8d
  int v38; // [rsp+28h] [rbp-E0h]
  __int64 v39; // [rsp+30h] [rbp-D8h]
  int v40; // [rsp+38h] [rbp-D0h]
  __int64 v41; // [rsp+40h] [rbp-C8h]
  int v42; // [rsp+48h] [rbp-C0h]
  __int64 v43; // [rsp+50h] [rbp-B8h]
  int v44; // [rsp+58h] [rbp-B0h]
  int v45; // [rsp+68h] [rbp-A0h]
  __int64 v46; // [rsp+78h] [rbp-90h] BYREF
  __int64 v47; // [rsp+80h] [rbp-88h] BYREF
  PVOID P; // [rsp+88h] [rbp-80h] BYREF
  __int64 v49; // [rsp+90h] [rbp-78h] BYREF
  _QWORD *v50; // [rsp+98h] [rbp-70h] BYREF
  __int64 v51; // [rsp+A0h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v53; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v54; // [rsp+C8h] [rbp-40h]
  __m128i v55; // [rsp+D0h] [rbp-38h] BYREF
  __m128i v56; // [rsp+E0h] [rbp-28h]
  _QWORD v57[8]; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v58[8]; // [rsp+138h] [rbp+30h] BYREF
  __int128 v59; // [rsp+178h] [rbp+70h] BYREF
  __int64 v60; // [rsp+188h] [rbp+80h]
  int v61; // [rsp+190h] [rbp+88h]
  __m128i si128; // [rsp+198h] [rbp+90h] BYREF
  __m128i v63; // [rsp+1A8h] [rbp+A0h]

  LODWORD(v46) = 0;
  v2 = *(_QWORD *)a1;
  v50 = 0LL;
  v53 = 0LL;
  v51 = 0LL;
  v3 = *(_QWORD *)(v2 + 40);
  v4 = *(_QWORD *)(a1 + 48);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v47 = 0LL;
  P = 0LL;
  v49 = 0LL;
  v5 = *(_DWORD *)(v4 + 20) == 24;
  v54 = v3;
  if ( v5 )
  {
    v6 = 1;
    *(_DWORD *)(v2 + 28) = *(_DWORD *)(a1 + 8);
  }
  else
  {
    v6 = 0;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 392), &LockHandle);
  while ( *(_DWORD *)(a1 + 400) )
    ;
  if ( v6 )
  {
    LocalAddress = IppFindOrCreateLocalAddress(
                     *(_QWORD *)(*(_QWORD *)a1 + 40LL),
                     &in4addr_loopback,
                     1,
                     a1,
                     34,
                     -1,
                     -1,
                     8,
                     1,
                     0LL,
                     0,
                     0LL,
                     (__int64 *)&v50);
    if ( LocalAddress < 0 )
    {
LABEL_8:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return (unsigned int)LocalAddress;
    }
    IppDereferenceLocalAddress((__int64)v50);
  }
  else
  {
    LocalAddress = IppStartLinkLocalAddressConfiguration((_DWORD *)a1);
    if ( LocalAddress < 0 )
      goto LABEL_8;
    LocalAddress = IppFindOrCreateLocalMulticastAddressUnderLock(
                     (char *)&in4addr_allnodesonlink,
                     (__int64 *)a1,
                     0LL,
                     &v53);
    if ( LocalAddress < 0 )
      goto LABEL_8;
  }
  v9 = &in4addr_any;
  if ( *(char *)(a1 + 409) >= 0 )
    v9 = &in4addr_broadcast;
  LocalAddress = IppFindOrCreateLocalAddress(
                   *(_QWORD *)(*(_QWORD *)a1 + 40LL),
                   v9,
                   4,
                   a1,
                   17,
                   -1,
                   -1,
                   8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL),
                   0,
                   0LL,
                   0,
                   0LL,
                   &v51);
  if ( LocalAddress < 0 )
    goto LABEL_8;
  IppDereferenceLocalAddress(v51);
  if ( (*(_BYTE *)(a1 + 408) & 2) != 0 )
  {
    LocalAddress = (*(__int64 (__fastcall **)(__int64))(v3 + 136))(a1);
    if ( LocalAddress < 0 )
      goto LABEL_8;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  Ipv4pConfigureIscsiInterface(a1);
  v11 = *(const NPI_MODULEID **)(v3 + 32);
  v12 = (_QWORD *)(a1 + 16);
  v50 = (_QWORD *)(a1 + 16);
  if ( v11 == &NPI_MS_IPV4_MODULEID )
  {
    v13 = NetioRegSyncInterface(*v12, &Ipv4InterfaceRegKeyIPAddressMapping, 1LL, &P, v38, v39, v40, v41, v42, v43, v44);
    v11 = *(const NPI_MODULEID **)(v3 + 32);
  }
  else
  {
    v13 = -1073741823;
    v50 = (_QWORD *)(a1 + 16);
  }
  v14 = v11;
  if ( v13 >= 0 )
  {
    if ( P )
    {
      memset(v57, 0, sizeof(v57));
      v20 = *(_QWORD *)P;
      v21 = 0;
      v22 = *((_QWORD *)P + 2);
      v47 = *(_QWORD *)P;
      if ( *((_DWORD *)P + 7) )
      {
        while ( 1 )
        {
          v44 = 0;
          v43 = 0LL;
          v42 = 0;
          v41 = 0LL;
          v40 = 28;
          v23 = v22 + 28LL * v21;
          v39 = v23;
          v38 = 16;
          *(_QWORD *)(16LL * v21 + v20) = *(_QWORD *)(a1 + 16);
          AllParameters = NsiGetAllParameters(0LL, *(_QWORD *)(v3 + 32));
          if ( AllParameters < 0 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0xFu,
                (__int64)&WPP_d3cf327b390e38511a8f34ce3b694336_Traceguids,
                AllParameters);
            }
            *(_WORD *)(v23 + 16) = -1;
            *(_WORD *)(v23 + 24) = -1;
            *(_DWORD *)v23 = -1;
            *(_DWORD *)(v23 + 4) = -1;
            *(_DWORD *)(v23 + 20) = -1;
            *(_DWORD *)(v23 + 8) = 16;
            *(_DWORD *)(v23 + 12) = 16;
          }
          if ( ++v21 >= *((_DWORD *)P + 7) )
            break;
          v20 = v47;
        }
      }
      v25 = NetioRegSyncInterface(
              *(_QWORD *)(a1 + 16),
              &Ipv4InterfaceRegKeySubnetMaskMapping,
              1LL,
              &P,
              v38,
              v39,
              v40,
              v41,
              v42,
              v43,
              v44);
      if ( v25 < 0 && dword_1C01FECA4 == 1 && (byte_1C0206C4D & 2) != 0 )
        McTemplateK0qzq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          v26,
          v27,
          *(_DWORD *)(a1 + 8),
          L"SubnetMask",
          v25);
      v28 = P;
      v29 = 0;
      v57[0] = *(_QWORD *)(v3 + 17424);
      LODWORD(v57[3]) = 16;
      LODWORD(v57[5]) = 28;
      LODWORD(v57[6]) = 2;
      if ( *((_DWORD *)P + 7) )
      {
        do
        {
          v30 = 16LL * v29;
          *(_QWORD *)(v30 + v47) = *(_QWORD *)(a1 + 16);
          v57[2] = v30 + v47;
          v57[4] = v22 + 28LL * v29;
          if ( (int)IppSetAllLocalAddressParameters((__int64)v57, 1LL) < 0
            && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_D_IPV4_(*((_QWORD *)WPP_GLOBAL_Control + 3), 16, v30 + v47 + 8, *(_DWORD *)(a1 + 8), v30 + v47 + 8);
          }
          v28 = P;
          ++v29;
        }
        while ( v29 < *((_DWORD *)P + 7) );
        v3 = v54;
      }
      ExFreePoolWithTag(v28, 0);
      goto LABEL_64;
    }
  }
  else if ( dword_1C01FECA4 == 1 && (byte_1C0206C4D & 2) != 0 )
  {
    McTemplateK0qzq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)v11,
      v10,
      *(_DWORD *)(a1 + 8),
      L"IPAddress",
      v13);
    v14 = *(const NPI_MODULEID **)(v3 + 32);
  }
  LOBYTE(v45) = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, v14, 10LL, &v47, 16, 0LL, 0, 0LL, 0, 0LL, 0, &v46, v45) < 0 )
    goto LABEL_65;
  v60 = 0LL;
  v61 = 0;
  v59 = 0LL;
  memset(v58, 0, sizeof(v58));
  v15 = 0;
  v58[0] = *(_QWORD *)(v3 + 17424);
  LODWORD(v58[3]) = 16;
  LODWORD(v58[5]) = 28;
  for ( LODWORD(v58[6]) = 2; v15 < (unsigned int)v46; ++v15 )
  {
    v16 = 16LL * v15;
    if ( *(_QWORD *)(v16 + v47) == *(_QWORD *)(a1 + 16) )
    {
      v17 = *(_QWORD *)(v3 + 32);
      LOWORD(v60) = -1;
      LOWORD(v61) = -1;
      *(_QWORD *)&v59 = -1LL;
      HIDWORD(v60) = -1;
      *((_QWORD *)&v59 + 1) = 0x1000000010LL;
      if ( (int)NsiGetAllParameters(0LL, v17) >= 0 )
      {
        v58[4] = &v59;
        v58[2] = v16 + v47;
        if ( (int)IppSetAllLocalAddressParameters((__int64)v58, 1LL) >= 0 )
          continue;
        v18 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          continue;
        }
        v19 = 18;
      }
      else
      {
        v18 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          continue;
        }
        v19 = 17;
      }
      WPP_SF_D_IPV4_(*((_QWORD *)v18 + 3), v19, v16 + v47 + 8, *(_DWORD *)(a1 + 8), v16 + v47 + 8);
    }
  }
  NsiFreeTable(v47, 0LL, 0LL, 0LL);
LABEL_64:
  v12 = v50;
LABEL_65:
  LOBYTE(v45) = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 16LL, &v49, 48, 0LL, 0, 0LL, 0, 0LL, 0, &v46, v45) >= 0 )
  {
    for ( i = 0; i < (unsigned int)v46; ++i )
    {
      si128 = 0LL;
      v63 = 0LL;
      v32 = 48LL * i;
      v33 = v32 + v49;
      if ( *(_QWORD *)(v32 + v49 + 24) != *v12 || !*(_BYTE *)(v33 + 8) || *(_DWORD *)(v33 + 40) )
        continue;
      v34 = *(_QWORD *)(v3 + 32);
      si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
      v63 = si128;
      if ( (int)NsiGetAllParameters(0LL, v34) >= 0 )
      {
        if ( (int)IppUpdateUnicastRoute(
                    2u,
                    (__int64 *)a1,
                    0LL,
                    v32 + v49 + 4,
                    *(_BYTE *)(v32 + v49 + 8),
                    v32 + v49 + 12,
                    *(_BYTE *)(v32 + v49 + 16),
                    0,
                    (__int64)&si128,
                    v32 + v49 + 40) >= 0 )
          continue;
        v35 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          continue;
        }
        v36 = 20;
      }
      else
      {
        v35 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          continue;
        }
        v36 = 19;
      }
      WPP_SF_D_IPV4_D(
        *((_QWORD *)v35 + 3),
        v36,
        *(unsigned __int8 *)(v32 + v49 + 8),
        *(_DWORD *)(a1 + 8),
        v32 + v49 + 4);
    }
    NsiFreeTable(v49, 0LL, 0LL, 0LL);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 36LL) & 2) != 0 )
  {
    v56 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
    v55 = v56;
    v56.m128i_i32[0] = 2;
    if ( (int)IppUpdateUnicastRoute(
                2u,
                (__int64 *)a1,
                0LL,
                (__int64)&in4addr_multicastprefix,
                4,
                0LL,
                0,
                1,
                (__int64)&v55,
                0LL) < 0
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_D_IPV4_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        21,
        v37,
        *(_DWORD *)(a1 + 8),
        (__int64)&in4addr_multicastprefix);
    }
  }
  return 0LL;
}
