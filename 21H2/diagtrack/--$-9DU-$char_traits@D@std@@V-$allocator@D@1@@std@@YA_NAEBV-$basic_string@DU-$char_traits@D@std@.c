/*
 * XREFs of ??$?9DU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBD@Z @ 0x180169B6C
 * Callers:
 *     ?CreateLineNumberToBlameReasonMap@AsimovUploadWorkItem@Diagnostics@Microsoft@@CA?AV?$map@KV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@2@@std@@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@Z @ 0x1800E2E60 (-CreateLineNumberToBlameReasonMap@AsimovUploadWorkItem@Diagnostics@Microsoft@@CA-AV-$map@KV-$bas.c)
 *     ??0SqlConnection@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUOptions@012@@Z @ 0x18011DA38 (--0SqlConnection@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@.c)
 *     ?VerifyStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x180271AC0 (-VerifyStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 * Callees:
 *     memcmp_0 @ 0x1802B44DB (memcmp_0.c)
 */

char __fastcall std::operator!=<char>(_QWORD *a1, _BYTE *a2)
{
  __int64 v2; // rax
  char v3; // bl
  size_t v4; // r8

  v2 = -1LL;
  v3 = 0;
  do
    ++v2;
  while ( a2[v2] );
  v4 = a1[2];
  if ( a1[3] >= 0x10uLL )
    a1 = (_QWORD *)*a1;
  if ( v4 != v2 || memcmp_0(a1, a2, v4) )
    return 1;
  return v3;
}
