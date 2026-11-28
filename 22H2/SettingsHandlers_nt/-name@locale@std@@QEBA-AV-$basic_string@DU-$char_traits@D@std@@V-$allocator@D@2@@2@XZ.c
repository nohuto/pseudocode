/*
 * XREFs of ?name@locale@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x1800C2CFC
 * Callers:
 *     ?_Getcat@?$collate@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x1800C76B0 (-_Getcat@-$collate@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 * Callees:
 *     ??$_Reallocate_for@V_lambda_66f57f934f28d61049862f64df852ff0_@@PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_66f57f934f28d61049862f64df852ff0_@@PEBD@Z @ 0x18005567C (--$_Reallocate_for@V_lambda_66f57f934f28d61049862f64df852ff0_@@PEBD@-$basic_string@DU-$char_trai.c)
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800557B4 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     memmove_0 @ 0x18022A7B7 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall std::locale::name(__int64 a1, _OWORD *a2, __int64 a3)
{
  __int64 v4; // rax
  char **v5; // rax
  char v6; // bl
  _BYTE *v7; // r9
  size_t v8; // rbx
  char v9; // bl
  char *v11[2]; // [rsp+30h] [rbp-50h] BYREF
  __m128i si128; // [rsp+40h] [rbp-40h]
  _BYTE v13[16]; // [rsp+50h] [rbp-30h] BYREF
  __m128i v14; // [rsp+60h] [rbp-20h]

  v4 = *(_QWORD *)(a1 + 8);
  if ( v4 )
  {
    v7 = *(_BYTE **)(v4 + 40);
    if ( !v7 )
      v7 = (_BYTE *)(v4 + 48);
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOBYTE(v11[0]) = 0;
    v8 = -1LL;
    do
      ++v8;
    while ( v7[v8] );
    if ( v8 > 0xF )
    {
      std::string::_Reallocate_for<_lambda_66f57f934f28d61049862f64df852ff0_,char const *>(v11, v8, a3, v7);
    }
    else
    {
      si128.m128i_i64[0] = v8;
      memmove_0(v11, v7, v8);
      *((_BYTE *)v11 + v8) = 0;
    }
    v5 = v11;
    v6 = 2;
  }
  else
  {
    v14 = _mm_load_si128((const __m128i *)&_xmm);
    v13[0] = 0;
    v5 = (char **)v13;
    v6 = 1;
  }
  *a2 = *(_OWORD *)v5;
  a2[1] = *((_OWORD *)v5 + 1);
  v5[2] = 0LL;
  v5[3] = (char *)15;
  *(_BYTE *)v5 = 0;
  v9 = v6 | 4;
  if ( (v9 & 2) != 0 )
  {
    v9 &= ~2u;
    std::string::~string((__int64)v11);
  }
  if ( (v9 & 1) != 0 )
    std::string::~string((__int64)v13);
  return a2;
}
