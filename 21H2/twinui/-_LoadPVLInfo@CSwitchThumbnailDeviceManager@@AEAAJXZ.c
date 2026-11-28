/*
 * XREFs of ?_LoadPVLInfo@CSwitchThumbnailDeviceManager@@AEAAJXZ @ 0x180031900
 * Callers:
 *     ?_EnsureDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ @ 0x180084664 (-_EnsureDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ.c)
 * Callees:
 *     ?_LoadPVLInfoForTarget@CSwitchThumbnailDeviceManager@@AEAAJW4DCompThumbnailAnimation@@HH@Z @ 0x180031B1C (-_LoadPVLInfoForTarget@CSwitchThumbnailDeviceManager@@AEAAJW4DCompThumbnailAnimation@@HH@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 */

__int64 __fastcall CSwitchThumbnailDeviceManager::_LoadPVLInfo(CSwitchThumbnailDeviceManager *this)
{
  __int64 result; // rax
  unsigned __int32 *v3; // rbx
  unsigned int v4; // esi
  __m128i si128; // [rsp+20h] [rbp-E0h] BYREF
  __m128i v6; // [rsp+30h] [rbp-D0h]
  __m128i v7; // [rsp+40h] [rbp-C0h]
  __m128i v8; // [rsp+50h] [rbp-B0h]
  __m128i v9; // [rsp+60h] [rbp-A0h]
  __m128i v10; // [rsp+70h] [rbp-90h]
  __m128i v11; // [rsp+80h] [rbp-80h]
  __m128i v12; // [rsp+90h] [rbp-70h]
  __m128i v13; // [rsp+A0h] [rbp-60h]
  __m128i v14; // [rsp+B0h] [rbp-50h]
  __m128i v15; // [rsp+C0h] [rbp-40h]
  __m128i v16; // [rsp+D0h] [rbp-30h]
  __m128i v17; // [rsp+E0h] [rbp-20h]
  __m128i v18; // [rsp+F0h] [rbp-10h]
  __m128i v19; // [rsp+100h] [rbp+0h]
  __m128i v20; // [rsp+110h] [rbp+10h]
  __m128i v21; // [rsp+120h] [rbp+20h]
  __m128i v22; // [rsp+130h] [rbp+30h]
  __m128i v23; // [rsp+140h] [rbp+40h]
  __m128i v24; // [rsp+150h] [rbp+50h]
  __m128i v25; // [rsp+160h] [rbp+60h]

  result = 0LL;
  if ( !*((_QWORD *)this + 21) )
  {
    v3 = &si128.m128i_u32[1];
    v4 = 0;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v7 = _mm_load_si128((const __m128i *)&_xmm);
    v6 = _mm_load_si128((const __m128i *)&_xmm);
    v9 = _mm_load_si128((const __m128i *)&_xmm);
    v8 = _mm_load_si128((const __m128i *)&_xmm);
    v11 = _mm_load_si128((const __m128i *)&_xmm);
    v10 = _mm_load_si128((const __m128i *)&_xmm);
    v13 = _mm_load_si128((const __m128i *)&_xmm);
    v12 = _mm_load_si128((const __m128i *)&_xmm);
    v15 = _mm_load_si128((const __m128i *)&_xmm);
    v14 = _mm_load_si128((const __m128i *)&_xmm);
    v17 = _mm_load_si128((const __m128i *)&_xmm);
    v16 = _mm_load_si128((const __m128i *)&_xmm);
    v19 = _mm_load_si128((const __m128i *)&_xmm);
    v18 = _mm_load_si128((const __m128i *)&_xmm);
    v21 = _mm_load_si128((const __m128i *)&_xmm);
    v20 = _mm_load_si128((const __m128i *)&_xmm);
    v23 = _mm_load_si128((const __m128i *)&_xmm);
    v22 = _mm_load_si128((const __m128i *)&_xmm);
    v25 = _mm_load_si128((const __m128i *)&_xmm);
    v24 = _mm_load_si128((const __m128i *)&_xmm);
    do
    {
      if ( (int)result < 0 )
        break;
      result = CSwitchThumbnailDeviceManager::_LoadPVLInfoForTarget(
                 this,
                 *(v3 - 1),
                 *v3,
                 v3[1],
                 si128.m128i_i64[0],
                 si128.m128i_i64[1],
                 v6.m128i_i64[0],
                 v6.m128i_i64[1],
                 v7.m128i_i64[0],
                 v7.m128i_i64[1],
                 v8.m128i_i64[0],
                 v8.m128i_i64[1],
                 v9.m128i_i64[0],
                 v9.m128i_i64[1],
                 v10.m128i_i64[0],
                 v10.m128i_i64[1],
                 v11.m128i_i64[0],
                 v11.m128i_i64[1],
                 v12.m128i_i64[0],
                 v12.m128i_i64[1],
                 v13.m128i_i64[0],
                 v13.m128i_i64[1],
                 v14.m128i_i64[0],
                 v14.m128i_i64[1],
                 v15.m128i_i64[0],
                 v15.m128i_i64[1],
                 v16.m128i_i64[0],
                 v16.m128i_i64[1],
                 v17.m128i_i64[0],
                 v17.m128i_i64[1],
                 v18.m128i_i64[0],
                 v18.m128i_i64[1],
                 v19.m128i_i64[0],
                 v19.m128i_i64[1],
                 v20.m128i_i64[0],
                 v20.m128i_i64[1],
                 v21.m128i_i64[0],
                 v21.m128i_i64[1],
                 v22.m128i_i64[0],
                 v22.m128i_i64[1],
                 v23.m128i_i64[0],
                 v23.m128i_i64[1],
                 v24.m128i_i64[0],
                 v24.m128i_i64[1],
                 v25.m128i_i64[0],
                 v25.m128i_i64[1]);
      ++v4;
      v3 += 3;
    }
    while ( v4 < 0x1C );
  }
  return result;
}
