/*
 * XREFs of ?s_CreateInstance@CPhysicsSmoother@@SAJNNNPEAPEAV1@@Z @ 0x180492398
 * Callers:
 *     ?_InitializeProgressSmoother@COperationStatusTile@@AEAAJXZ @ 0x180332430 (-_InitializeProgressSmoother@COperationStatusTile@@AEAAJXZ.c)
 *     ?_InitializeSmoothers@COperationStatusTileRateChart@@AEAAJXZ @ 0x18033267C (-_InitializeSmoothers@COperationStatusTileRateChart@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CPhysicsSmoother::s_CreateInstance(double a1, double a2, double a3, struct CPhysicsSmoother **a4)
{
  __m128d v5; // xmm6
  __m128d v6; // xmm8
  unsigned int v7; // ebx
  __m128d v8; // xmm7
  _QWORD *v9; // rax

  *a4 = 0LL;
  v5 = _mm_unpacklo_pd(*(__m128d *)&a3, *(__m128d *)&a3);
  v6 = _mm_unpacklo_pd(*(__m128d *)&a1, *(__m128d *)&a1);
  v7 = -2147024809;
  v8 = _mm_unpacklo_pd(*(__m128d *)&a2, *(__m128d *)&a2);
  if ( v6.m128d_f64[0] > 0.0 && v8.m128d_f64[0] > 0.0 && v5.m128d_f64[0] > 0.0 )
  {
    v9 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v9 )
    {
      v9[7] = 0LL;
      v9[8] = 0LL;
      *((_DWORD *)v9 + 18) = 0;
      *((_DWORD *)v9 + 19) = 0;
      v9[10] = 0LL;
      v9[11] = 0LL;
      v9[6] = 0x3FF0000000000000LL;
      *(__m128d *)v9 = v6;
      *((_BYTE *)v9 + 96) = 1;
      *((__m128d *)v9 + 1) = v8;
      *((__m128d *)v9 + 2) = v5;
      v7 = 0;
      *a4 = (struct CPhysicsSmoother *)v9;
    }
    else
    {
      v7 = -2147024882;
      CZeroInitNew::operator delete(0LL, (const struct std::nothrow_t *)0x68);
    }
  }
  return v7;
}
