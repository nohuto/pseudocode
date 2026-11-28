/*
 * XREFs of sub_1800D6CC8 @ 0x1800D6CC8
 * Callers:
 *     sub_1800D004C @ 0x1800D004C (sub_1800D004C.c)
 *     sub_1800D6A7C @ 0x1800D6A7C (sub_1800D6A7C.c)
 * Callees:
 *     ?_Init@?$numpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x18007DC40 (-_Init@-$numpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D6CC8(__int64 a1)
{
  bool v1; // zf
  __int128 v3; // xmm0
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  __m128i v8; // xmm1
  int v9; // eax
  unsigned __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 result; // rax
  int v13; // [rsp+30h] [rbp-9h] BYREF
  GUID pguid; // [rsp+38h] [rbp-1h] BYREF
  __m128i v15; // [rsp+48h] [rbp+Fh] BYREF
  __int128 v16; // [rsp+58h] [rbp+1Fh]
  PROPVARIANT propvar; // [rsp+68h] [rbp+2Fh] BYREF

  v1 = *(_BYTE *)(a1 + 432) == 0;
  v3 = *(_OWORD *)(a1 + 416);
  *(_DWORD *)(a1 + 436) = 1;
  v16 = v3;
  if ( v1 )
  {
    v4 = *(_QWORD *)(a1 + 1232);
    if ( v4 )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, void *, PROPVARIANT *, int *))(*(_QWORD *)v4 + 72LL))(
             v4,
             0LL,
             &unk_180624A68,
             &propvar,
             &v13) >= 0 )
      {
        if ( v13 && PropVariantToGUID(&propvar, &pguid) >= 0 )
        {
          v5 = *(_QWORD *)&pguid.Data1 - 0x4E84F8695C4F28B5LL;
          if ( *(_QWORD *)&pguid.Data1 == 0x4E84F8695C4F28B5LL )
            v5 = *(_QWORD *)pguid.Data4 + 0x38A38346E20E9F72LL;
          if ( v5 )
          {
            v6 = *(_QWORD *)&pguid.Data1 - 0x44628C4F57807898LL;
            if ( *(_QWORD *)&pguid.Data1 == 0x44628C4F57807898LL )
              v6 = *(_QWORD *)pguid.Data4 - 0x9B18023047163BBLL;
            if ( v6 )
            {
              *(_BYTE *)(a1 + 432) = 1;
              v7 = *(_QWORD *)(a1 + 840);
              if ( v7 )
              {
                (*(void (__fastcall **)(__int64, __int64, GUID *))(*(_QWORD *)v7 + 24LL))(v7, 95LL, &pguid);
                v7 = *(_QWORD *)(a1 + 840);
              }
              v8 = *(__m128i *)(a1 + 416);
              v15 = v8;
              if ( v7 )
              {
                v9 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __m128i *))(*(_QWORD *)v7 + 24LL))(
                       v7,
                       94LL,
                       0LL,
                       &v15);
                v8 = v15;
              }
              else
              {
                v9 = -2147467263;
              }
              if ( v9 >= 0 )
              {
                v10 = *(_QWORD *)(a1 + 416) - v8.m128i_i64[0];
                if ( !v10 )
                  v10 = *(_QWORD *)(a1 + 424) - _mm_srli_si128(v8, 8).m128i_u64[0];
                if ( v10 )
                {
                  v11 = *(_QWORD *)(a1 + 1304);
                  *(__m128i *)(a1 + 416) = v8;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 296LL))(v11);
                }
              }
            }
          }
        }
        PropVariantClear(&propvar);
      }
    }
  }
  result = *(_QWORD *)(a1 + 416) - v16;
  if ( !result )
    result = *(_QWORD *)(a1 + 424) - *((_QWORD *)&v16 + 1);
  if ( result || !*(_DWORD *)(a1 + 444) )
    return std::numpunct<unsigned short>::_Init(a1);
  return result;
}
