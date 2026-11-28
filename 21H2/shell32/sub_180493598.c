/*
 * XREFs of sub_180493598 @ 0x180493598
 * Callers:
 *     sub_180333820 @ 0x180333820 (sub_180333820.c)
 *     sub_180333A6C @ 0x180333A6C (sub_180333A6C.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall sub_180493598(double a1, double a2, double a3, _QWORD *a4)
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
    v9 = sub_180114470(0x68uLL);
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
      *a4 = v9;
    }
    else
    {
      v7 = -2147024882;
      sub_18011498C(0LL);
    }
  }
  return v7;
}
