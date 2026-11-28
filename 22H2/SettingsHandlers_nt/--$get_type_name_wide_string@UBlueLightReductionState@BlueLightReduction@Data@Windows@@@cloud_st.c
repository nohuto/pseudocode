/*
 * XREFs of ??$get_type_name_wide_string@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18004F5F4
 * Callers:
 *     ??$validate_cloud_store_data_reference@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x18004E530 (--$validate_cloud_store_data_reference@UBlueLightReductionState@BlueLightReduction@Data@Windows@.c)
 * Callees:
 *     ?widen_string@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@4@@Z @ 0x180048E08 (-widen_string@cloud_store@wil@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 *     ??$_Reallocate_for@V_lambda_66f57f934f28d61049862f64df852ff0_@@PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_66f57f934f28d61049862f64df852ff0_@@PEBD@Z @ 0x18005567C (--$_Reallocate_for@V_lambda_66f57f934f28d61049862f64df852ff0_@@PEBD@-$basic_string@DU-$char_trai.c)
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800557B4 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     memmove_0 @ 0x18022A7B7 (memmove_0.c)
 */

__int64 __fastcall wil::cloud_store::get_type_name_wide_string<Windows::Data::BlueLightReduction::BlueLightReductionState>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  void **v4; // r9
  size_t v5; // rbx
  _QWORD v7[2]; // [rsp+30h] [rbp-38h] BYREF
  __m128i si128; // [rsp+40h] [rbp-28h]

  v4 = &qword_18034F330;
  if ( (unsigned __int64)qword_18034F348 >= 0x10 )
    v4 = (void **)qword_18034F330;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(v7[0]) = 0;
  v5 = -1LL;
  do
    ++v5;
  while ( *((_BYTE *)v4 + v5) );
  if ( v5 > 0xF )
  {
    std::string::_Reallocate_for<_lambda_66f57f934f28d61049862f64df852ff0_,char const *>(v7, v5, a3, v4);
  }
  else
  {
    si128.m128i_i64[0] = v5;
    memmove_0(v7, v4, v5);
    *((_BYTE *)v7 + v5) = 0;
  }
  wil::cloud_store::widen_string(a1, v7);
  std::string::~string(v7);
  return a1;
}
