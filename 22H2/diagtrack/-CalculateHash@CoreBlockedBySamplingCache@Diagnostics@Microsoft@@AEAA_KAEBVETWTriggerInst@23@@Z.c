/*
 * XREFs of ?CalculateHash@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@AEAA_KAEBVETWTriggerInst@23@@Z @ 0x18023B258
 * Callers:
 *     ?Add@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x18023B1C4 (-Add@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18004D440 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18008D2B0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x18008D850 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     ?ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@1_N@Z @ 0x180094E54 (-ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800FBE10 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall Microsoft::Diagnostics::CoreBlockedBySamplingCache::CalculateHash(
        Microsoft::Diagnostics::CoreBlockedBySamplingCache *this,
        const struct Microsoft::Diagnostics::ETWTriggerInst *a2)
{
  __m128i *FullyQualifiedName; // rax
  char *v3; // rdx
  unsigned __int64 v5[2]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v6[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v7; // [rsp+40h] [rbp-C0h] BYREF
  void *v8[4]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v9[192]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v10; // [rsp+130h] [rbp+30h]
  __int64 v11; // [rsp+190h] [rbp+90h]
  char v12; // [rsp+198h] [rbp+98h]

  FullyQualifiedName = (__m128i *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2, &v7);
  std::wstring::wstring(v8, FullyQualifiedName);
  v6[0] = (unsigned __int64)L".";
  v6[1] = 1LL;
  v5[0] = (unsigned __int64)L"-";
  v5[1] = 1LL;
  Microsoft::Diagnostics::Utils::String::ReplaceAll((char *)v8, (__int128 *)v5, (__m128i *)v6, 1);
  v11 = 0LL;
  v12 = 0;
  v10 = 0LL;
  v3 = (char *)v8;
  if ( v8[3] >= (void *)8 )
    v3 = (char *)v8[0];
  SpookyHash::Update((SpookyHash *)v9, v3, 2 * (__int64)v8[2]);
  v5[0] = 0LL;
  v6[0] = 0LL;
  SpookyHash::Final((SpookyHash *)v9, v5, v6);
  std::wstring::_Tidy_deallocate((char **)v8);
  return v5[0];
}
