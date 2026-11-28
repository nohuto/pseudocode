/*
 * XREFs of Ipv4pAddressInterface @ 0x1C018D1A0
 * Callers:
 *     <none>
 * Callees:
 *     IppUpdateUnicastRoute @ 0x1C0031740 (IppUpdateUnicastRoute.c)
 *     IppDereferenceLocalAddress @ 0x1C005C760 (IppDereferenceLocalAddress.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C0097A40 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppSetAllLocalAddressParameters @ 0x1C0097D5C (IppSetAllLocalAddressParameters.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     WPP_SF_d @ 0x1C00EE978 (WPP_SF_d.c)
 *     McTemplateK0qzq_EtwWriteTransfer @ 0x1C0154100 (McTemplateK0qzq_EtwWriteTransfer.c)
 *     IppFindOrCreateLocalAddress @ 0x1C01638C4 (IppFindOrCreateLocalAddress.c)
 *     IppStartLinkLocalAddressConfiguration @ 0x1C016525C (IppStartLinkLocalAddressConfiguration.c)
 *     Ipv4pConfigureIscsiInterface @ 0x1C018DBA4 (Ipv4pConfigureIscsiInterface.c)
 *     WPP_SF_D_IPV4_ @ 0x1C018E78C (WPP_SF_D_IPV4_.c)
 *     WPP_SF_D_IPV4_D @ 0x1C018E7E8 (WPP_SF_D_IPV4_D.c)
 */

__int64 __fastcall Ipv4pAddressInterface(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // r15
  __int64 v4; // rax
  bool v5; // zf
  char v6; // di
  __int64 v7; // rdx
  __int64 v8; // r8
  int LocalAddress; // edi
  const IN_ADDR *v11; // rdx
  __int64 v12; // r8
  const NPI_MODULEID *v13; // rax
  _QWORD *v14; // r12
  int v15; // ecx
  const NPI_MODULEID *v16; // rdx
  unsigned int v17; // esi
  __int64 v18; // rdi
  __int64 v19; // rdx
  PDEVICE_OBJECT v20; // rcx
  int v21; // edx
  __int64 v22; // r8
  unsigned int v23; // esi
  __int64 v24; // r13
  __int64 v25; // rdi
  int AllParameters; // eax
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // r8
  PVOID v30; // rcx
  unsigned int v31; // edi
  __int64 v32; // rsi
  unsigned int i; // esi
  __int64 v34; // rdi
  __int64 v35; // r9
  __int64 v36; // rdx
  PDEVICE_OBJECT v37; // rcx
  int v38; // edx
  int v39; // r8d
  int v40; // [rsp+28h] [rbp-E0h]
  __int64 v41; // [rsp+30h] [rbp-D8h]
  int v42; // [rsp+38h] [rbp-D0h]
  __int64 v43; // [rsp+40h] [rbp-C8h]
  int v44; // [rsp+48h] [rbp-C0h]
  __int64 v45; // [rsp+50h] [rbp-B8h]
  int v46; // [rsp+58h] [rbp-B0h]
  int v47; // [rsp+68h] [rbp-A0h]
  __int64 v48; // [rsp+78h] [rbp-90h] BYREF
  __int64 v49; // [rsp+80h] [rbp-88h] BYREF
  PVOID P; // [rsp+88h] [rbp-80h] BYREF
  __int64 v51; // [rsp+90h] [rbp-78h] BYREF
  _QWORD *v52; // [rsp+98h] [rbp-70h] BYREF
  __int64 v53; // [rsp+A0h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v55; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v56; // [rsp+C8h] [rbp-40h]
  __m128i v57; // [rsp+D0h] [rbp-38h] BYREF
  __m128i v58; // [rsp+E0h] [rbp-28h]
  _QWORD v59[8]; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v60[8]; // [rsp+138h] [rbp+30h] BYREF
  __int128 v61; // [rsp+178h] [rbp+70h] BYREF
  __int64 v62; // [rsp+188h] [rbp+80h]
  int v63; // [rsp+190h] [rbp+88h]
  __m128i si128; // [rsp+198h] [rbp+90h] BYREF
  __m128i v65; // [rsp+1A8h] [rbp+A0h]

  LODWORD(v48) = 0;
  v2 = *(_QWORD *)a1;
  v52 = 0LL;
  v55 = 0LL;
  v53 = 0LL;
  v3 = *(_QWORD *)(v2 + 40);
  v4 = *(_QWORD *)(a1 + 48);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v49 = 0LL;
  P = 0LL;
  v51 = 0LL;
  v5 = *(_DWORD *)(v4 + 20) == 24;
  v56 = v3;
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
                     (__int64 *)&v52);
    if ( LocalAddress < 0 )
    {
LABEL_8:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return (unsigned int)LocalAddress;
    }
    IppDereferenceLocalAddress((__int64)v52);
  }
  else
  {
    LocalAddress = IppStartLinkLocalAddressConfiguration((_DWORD *)a1, v7, v8);
    if ( LocalAddress < 0 )
      goto LABEL_8;
    LocalAddress = IppFindOrCreateLocalMulticastAddressUnderLock(
                     (char *)&in4addr_allnodesonlink,
                     (__int64 *)a1,
                     0LL,
                     &v55);
    if ( LocalAddress < 0 )
      goto LABEL_8;
  }
  v11 = &in4addr_any;
  if ( *(char *)(a1 + 409) >= 0 )
    v11 = &in4addr_broadcast;
  LocalAddress = IppFindOrCreateLocalAddress(
                   *(_QWORD *)(*(_QWORD *)a1 + 40LL),
                   v11,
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
                   &v53);
  if ( LocalAddress < 0 )
    goto LABEL_8;
  IppDereferenceLocalAddress(v53);
  if ( (*(_BYTE *)(a1 + 408) & 2) != 0 )
  {
    LocalAddress = (*(__int64 (__fastcall **)(__int64))(v3 + 144))(a1);
    if ( LocalAddress < 0 )
      goto LABEL_8;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  Ipv4pConfigureIscsiInterface(a1);
  v13 = *(const NPI_MODULEID **)(v3 + 32);
  v14 = (_QWORD *)(a1 + 16);
  v52 = (_QWORD *)(a1 + 16);
  if ( v13 == &NPI_MS_IPV4_MODULEID )
  {
    v15 = NetioRegSyncInterface(*v14, &Ipv4InterfaceRegKeyIPAddressMapping, 1LL, &P, v40, v41, v42, v43, v44, v45, v46);
    v13 = *(const NPI_MODULEID **)(v3 + 32);
  }
  else
  {
    v15 = -1073741823;
    v52 = (_QWORD *)(a1 + 16);
  }
  v16 = v13;
  if ( v15 >= 0 )
  {
    if ( P )
    {
      memset(v59, 0, sizeof(v59));
      v22 = *(_QWORD *)P;
      v23 = 0;
      v24 = *((_QWORD *)P + 2);
      v49 = *(_QWORD *)P;
      if ( *((_DWORD *)P + 7) )
      {
        while ( 1 )
        {
          v46 = 0;
          v45 = 0LL;
          v44 = 0;
          v43 = 0LL;
          v42 = 28;
          v25 = v24 + 28LL * v23;
          v41 = v25;
          v40 = 16;
          *(_QWORD *)(16LL * v23 + v22) = *(_QWORD *)(a1 + 16);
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
                (__int64)&WPP_a4c598f711b1331852631e47ec433b7a_Traceguids,
                AllParameters);
            }
            *(_WORD *)(v25 + 16) = -1;
            *(_WORD *)(v25 + 24) = -1;
            *(_DWORD *)v25 = -1;
            *(_DWORD *)(v25 + 4) = -1;
            *(_DWORD *)(v25 + 20) = -1;
            *(_DWORD *)(v25 + 8) = 16;
            *(_DWORD *)(v25 + 12) = 16;
          }
          if ( ++v23 >= *((_DWORD *)P + 7) )
            break;
          v22 = v49;
        }
      }
      v27 = NetioRegSyncInterface(
              *(_QWORD *)(a1 + 16),
              &Ipv4InterfaceRegKeySubnetMaskMapping,
              1LL,
              &P,
              v40,
              v41,
              v42,
              v43,
              v44,
              v45,
              v46);
      if ( v27 < 0 && dword_1C01FED64 == 1 && (byte_1C0206DAD & 2) != 0 )
        McTemplateK0qzq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          v28,
          v29,
          *(_DWORD *)(a1 + 8),
          L"SubnetMask",
          v27);
      v30 = P;
      v31 = 0;
      v59[0] = *(_QWORD *)(v3 + 19520);
      LODWORD(v59[3]) = 16;
      LODWORD(v59[5]) = 28;
      LODWORD(v59[6]) = 2;
      if ( *((_DWORD *)P + 7) )
      {
        do
        {
          v32 = 16LL * v31;
          *(_QWORD *)(v32 + v49) = *(_QWORD *)(a1 + 16);
          v59[2] = v32 + v49;
          v59[4] = v24 + 28LL * v31;
          if ( (int)IppSetAllLocalAddressParameters((__int64)v59, 1LL) < 0
            && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_D_IPV4_(*((_QWORD *)WPP_GLOBAL_Control + 3), 16, v32 + v49 + 8, *(_DWORD *)(a1 + 8), v32 + v49 + 8);
          }
          v30 = P;
          ++v31;
        }
        while ( v31 < *((_DWORD *)P + 7) );
        v3 = v56;
      }
      ExFreePoolWithTag(v30, 0);
      goto LABEL_64;
    }
  }
  else if ( dword_1C01FED64 == 1 && (byte_1C0206DAD & 2) != 0 )
  {
    McTemplateK0qzq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)v13,
      v12,
      *(_DWORD *)(a1 + 8),
      L"IPAddress",
      v15);
    v16 = *(const NPI_MODULEID **)(v3 + 32);
  }
  LOBYTE(v47) = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, v16, 10LL, &v49, 16, 0LL, 0, 0LL, 0, 0LL, 0, &v48, v47) < 0 )
    goto LABEL_65;
  v62 = 0LL;
  v63 = 0;
  v61 = 0LL;
  memset(v60, 0, sizeof(v60));
  v17 = 0;
  v60[0] = *(_QWORD *)(v3 + 19520);
  LODWORD(v60[3]) = 16;
  LODWORD(v60[5]) = 28;
  for ( LODWORD(v60[6]) = 2; v17 < (unsigned int)v48; ++v17 )
  {
    v18 = 16LL * v17;
    if ( *(_QWORD *)(v18 + v49) == *(_QWORD *)(a1 + 16) )
    {
      v19 = *(_QWORD *)(v3 + 32);
      LOWORD(v62) = -1;
      LOWORD(v63) = -1;
      *(_QWORD *)&v61 = -1LL;
      HIDWORD(v62) = -1;
      *((_QWORD *)&v61 + 1) = 0x1000000010LL;
      if ( (int)NsiGetAllParameters(0LL, v19) >= 0 )
      {
        v60[4] = &v61;
        v60[2] = v18 + v49;
        if ( (int)IppSetAllLocalAddressParameters((__int64)v60, 1LL) >= 0 )
          continue;
        v20 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          continue;
        }
        v21 = 18;
      }
      else
      {
        v20 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          continue;
        }
        v21 = 17;
      }
      WPP_SF_D_IPV4_(*((_QWORD *)v20 + 3), v21, v18 + v49 + 8, *(_DWORD *)(a1 + 8), v18 + v49 + 8);
    }
  }
  NsiFreeTable(v49, 0LL, 0LL, 0LL);
LABEL_64:
  v14 = v52;
LABEL_65:
  LOBYTE(v47) = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 16LL, &v51, 48, 0LL, 0, 0LL, 0, 0LL, 0, &v48, v47) >= 0 )
  {
    for ( i = 0; i < (unsigned int)v48; ++i )
    {
      si128 = 0LL;
      v65 = 0LL;
      v34 = 48LL * i;
      v35 = v34 + v51;
      if ( *(_QWORD *)(v34 + v51 + 24) != *v14 || !*(_BYTE *)(v35 + 8) || *(_DWORD *)(v35 + 40) )
        continue;
      v36 = *(_QWORD *)(v3 + 32);
      si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
      v65 = si128;
      if ( (int)NsiGetAllParameters(0LL, v36) >= 0 )
      {
        if ( (int)IppUpdateUnicastRoute(
                    2u,
                    (__int64 *)a1,
                    0LL,
                    v34 + v51 + 4,
                    *(_BYTE *)(v34 + v51 + 8),
                    v34 + v51 + 12,
                    *(_BYTE *)(v34 + v51 + 16),
                    0,
                    (__int64)&si128,
                    v34 + v51 + 40) >= 0 )
          continue;
        v37 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          continue;
        }
        v38 = 20;
      }
      else
      {
        v37 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          continue;
        }
        v38 = 19;
      }
      WPP_SF_D_IPV4_D(
        *((_QWORD *)v37 + 3),
        v38,
        *(unsigned __int8 *)(v34 + v51 + 8),
        *(_DWORD *)(a1 + 8),
        v34 + v51 + 4);
    }
    NsiFreeTable(v51, 0LL, 0LL, 0LL);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 36LL) & 2) != 0 )
  {
    v58 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
    v57 = v58;
    v58.m128i_i32[0] = 2;
    if ( (int)IppUpdateUnicastRoute(
                2u,
                (__int64 *)a1,
                0LL,
                (__int64)&in4addr_multicastprefix,
                4,
                0LL,
                0,
                1,
                (__int64)&v57,
                0LL) < 0
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_D_IPV4_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        21,
        v39,
        *(_DWORD *)(a1 + 8),
        (__int64)&in4addr_multicastprefix);
    }
  }
  return 0LL;
}
