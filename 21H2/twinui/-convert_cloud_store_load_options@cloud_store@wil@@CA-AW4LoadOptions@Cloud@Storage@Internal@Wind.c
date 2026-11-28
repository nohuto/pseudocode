/*
 * XREFs of ?convert_cloud_store_load_options@cloud_store@wil@@CA?AW4LoadOptions@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@2@@Z @ 0x1800E1B24
 * Callers:
 *     ??$call_load@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800DA314 (--$call_load@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud_stor.c)
 *     ??$call_load@UQuietHoursSettings@Notifications@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UQuietHoursSettings@Notifications@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800DA560 (--$call_load@UQuietHoursSettings@Notifications@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud_st.c)
 *     ??$call_load@UQuietMoment@DoNotDisturb@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800DA7A8 (--$call_load@UQuietMoment@DoNotDisturb@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud_store_data.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18012C7C8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall wil::cloud_store::convert_cloud_store_load_options(char a1, __int64 a2, __int64 a3, const char *a4)
{
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  result = (a1 & 1) != 0;
  if ( (a1 & 4) != 0 )
  {
    if ( (a1 & 1) == 0 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x6E8,
        (unsigned int)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
        a4);
      JUMPOUT(0x1800E1B6BLL);
    }
    result = (unsigned int)result | 2;
  }
  if ( (a1 & 8) != 0 )
    return (unsigned int)result | 8;
  return result;
}
