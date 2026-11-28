/*
 * XREFs of Ipv6pInitializeSubInterface @ 0x1C0198C20
 * Callers:
 *     <none>
 * Callees:
 *     IppUpdateUnicastRoute @ 0x1C0042528 (IppUpdateUnicastRoute.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C01628C0 (IppSetAllNeighborParametersHelper.c)
 *     WPP_SF_D_IPV6_ @ 0x1C0199408 (WPP_SF_D_IPV6_.c)
 *     WPP_SF_D_IPV6_D @ 0x1C0199468 (WPP_SF_D_IPV6_D.c)
 */

__int64 __fastcall Ipv6pInitializeSubInterface(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // r15
  unsigned int i; // edi
  __int64 v5; // rbx
  __int64 v6; // rdx
  PDEVICE_OBJECT v7; // rcx
  int v8; // edx
  unsigned int j; // edi
  __int64 v10; // r9
  __int64 v11; // rdx
  PDEVICE_OBJECT v12; // rcx
  int v13; // edx
  unsigned int v15; // [rsp+78h] [rbp-9h] BYREF
  __int64 v16; // [rsp+80h] [rbp-1h] BYREF
  __int64 v17; // [rsp+88h] [rbp+7h] BYREF
  __m128i si128; // [rsp+90h] [rbp+Fh] BYREF
  __m128i v19; // [rsp+A0h] [rbp+1Fh]

  v1 = *(_QWORD *)(a1 + 8);
  v15 = 0;
  v3 = *(_QWORD *)(*(_QWORD *)v1 + 40LL);
  v16 = 0LL;
  v17 = 0LL;
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 11LL, &v16, 32, 0LL, 0, 0LL, 0, 0LL, 0, &v15, 0) >= 0 )
  {
    for ( i = 0; i < v15; ++i )
    {
      v5 = 32LL * i;
      si128 = 0LL;
      v19 = 0LL;
      if ( *(_QWORD *)(v5 + v16) != *(_QWORD *)(v1 + 16) || *(_QWORD *)(v5 + v16 + 8) != *(_QWORD *)(a1 + 16) )
        continue;
      v6 = *(_QWORD *)(v3 + 32);
      si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
      v19 = si128;
      if ( (int)NsiGetAllParameters(0LL, v6) >= 0 )
      {
        if ( (int)IppSetAllNeighborParametersHelper(a1, (const IN6_ADDR *)(v5 + v16 + 16), &si128, 2) >= 0 )
          continue;
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          continue;
        }
        v8 = 20;
      }
      else
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          continue;
        }
        v8 = 19;
      }
      WPP_SF_D_IPV6_(*((_QWORD *)v7 + 3), v8, v5 + v16 + 16, *(_DWORD *)(v1 + 8), v5 + v16 + 16);
    }
    NsiFreeTable(v16, 0LL, 0LL, 0LL);
  }
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 16LL, &v17, 72, 0LL, 0, 0LL, 0, 0LL, 0, &v15, 0) >= 0 )
  {
    for ( j = 0; j < v15; ++j )
    {
      si128 = 0LL;
      v19 = 0LL;
      v10 = v17 + 72LL * j;
      if ( *(_QWORD *)(v10 + 40) != *(_QWORD *)(v1 + 16) || *(_QWORD *)(v10 + 48) != *(_QWORD *)(a1 + 16) )
        continue;
      v11 = *(_QWORD *)(v3 + 32);
      si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
      v19 = si128;
      if ( (int)NsiGetAllParameters(0LL, v11) >= 0 )
      {
        if ( (int)IppUpdateUnicastRoute(
                    2u,
                    (__int64 *)v1,
                    a1,
                    v17 + 4 + 72LL * j,
                    *(_BYTE *)(v17 + 72LL * j + 20),
                    v17 + 22 + 72LL * j,
                    *(_BYTE *)(v17 + 72LL * j + 38),
                    0,
                    (__int64)&si128,
                    v17 + 56 + 72LL * j) >= 0 )
          continue;
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          continue;
        }
        v13 = 22;
      }
      else
      {
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          continue;
        }
        v13 = 21;
      }
      WPP_SF_D_IPV6_D(
        *((_QWORD *)v12 + 3),
        v13,
        *(unsigned __int8 *)(v17 + 72LL * j + 20),
        *(_DWORD *)(v1 + 8),
        v17 + 4 + 72LL * j);
    }
    NsiFreeTable(v17, 0LL, 0LL, 0LL);
  }
  return 0LL;
}
