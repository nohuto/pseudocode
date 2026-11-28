/*
 * XREFs of ?find@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA?AViterator@12@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18007EC2C
 * Callers:
 *     ?ParseEndpointResponse@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAK2@Z @ 0x18007A9E0 (-ParseEndpointResponse@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXV-$basic_string_view@DU-$c.c)
 *     ??R_lambda_b35cc69304fb6d541535359b526bef6d_@@QEBAXAEAVjson_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@Z @ 0x1800E0AC0 (--R_lambda_b35cc69304fb6d541535359b526bef6d_@@QEBAXAEAVjson_pointer@-$basic_json@Vmap@std@@Vvect.c)
 *     ?ParseSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V?$basic_string_view@DU?$char_traits@D@std@@@std@@1_NV?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18018F728 (-ParseSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V-$basic_s.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18002CB60 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??$?MDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@0@Z @ 0x18007E8E0 (--$-MDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA_NAEBV-$basic_string@DU-$char_traits@D@std@.c)
 *     ??0const_iterator@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA@PEBV12@@Z @ 0x18007ED08 (--0const_iterator@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$all.c)
 *     ?set_end@const_iterator@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEAAXXZ @ 0x18007ED48 (-set_end@const_iterator@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@.c)
 *     memcmp_0 @ 0x1802B44DB (memcmp_0.c)
 */

__int64 __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::find(
        __int64 a1,
        __int64 a2,
        const void **a3)
{
  __int64 v5; // r9
  __int64 *v6; // rax
  __int64 *v7; // rdi
  __int64 *v8; // r12
  __int64 *v9; // rbx
  _QWORD *v11; // rcx
  const void *v12; // rdx
  size_t v13; // r14
  size_t v14; // r8
  int v15; // eax
  bool v16; // sf

  nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::const_iterator::const_iterator(
    a2,
    a1,
    a3,
    a1);
  nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::const_iterator::set_end();
  if ( *(_BYTE *)v5 != 1 )
    goto LABEL_6;
  v6 = *(__int64 **)(v5 + 8);
  v7 = (__int64 *)*v6;
  v8 = (__int64 *)*v6;
  v9 = *(__int64 **)(*v6 + 8);
  while ( !*((_BYTE *)v9 + 25) )
  {
    v11 = v9 + 4;
    v12 = a3;
    if ( (unsigned __int64)a3[3] >= 0x10 )
      v12 = *a3;
    v13 = v9[6];
    if ( (unsigned __int64)v9[7] >= 0x10 )
      v11 = (_QWORD *)*v11;
    v14 = (size_t)a3[2];
    if ( v14 >= v13 )
      v14 = v9[6];
    v15 = memcmp_0(v11, v12, v14);
    v16 = v15 < 0;
    if ( v15 )
    {
LABEL_18:
      if ( !v16 )
        goto LABEL_9;
LABEL_19:
      v9 = (__int64 *)v9[2];
    }
    else
    {
      if ( v13 < (unsigned __int64)a3[2] )
        goto LABEL_19;
      if ( v13 <= (unsigned __int64)a3[2] )
      {
        v16 = 0;
        goto LABEL_18;
      }
LABEL_9:
      v7 = v9;
      v9 = (__int64 *)*v9;
    }
  }
  if ( v7 == v8 || (unsigned __int8)std::operator<<char>(a3, v7 + 4) )
    v7 = v8;
  *(_QWORD *)(a2 + 8) = v7;
LABEL_6:
  std::string::_Tidy_deallocate((char **)a3);
  return a2;
}
