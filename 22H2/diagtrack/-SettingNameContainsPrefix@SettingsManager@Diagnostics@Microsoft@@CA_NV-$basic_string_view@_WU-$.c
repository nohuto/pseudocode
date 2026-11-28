/*
 * XREFs of ?SettingNameContainsPrefix@SettingsManager@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180062790
 * Callers:
 *     ?LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x18018F5F4 (-LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x1801904D0 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180023320 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 */

char __fastcall Microsoft::Diagnostics::SettingsManager::SettingNameContainsPrefix(
        __m128i *a1,
        __m128i *a2,
        __int64 a3)
{
  __m128i v3; // xmm1
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // xmm0_8
  int v10; // eax
  _WORD *v12; // rax
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rax
  __m128i v19; // [rsp+20h] [rbp-28h] BYREF

  v3 = *a1;
  v19 = *a2;
  v7 = _mm_srli_si128(v3, 8).m128i_u64[0];
  if ( _mm_srli_si128(v19, 8).m128i_u64[0] < v7 )
    goto LABEL_7;
  v8 = v7;
  v9 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  if ( v9 < v7 )
    v8 = v9;
  v10 = _o__wcsnicmp(v19.m128i_i64[0], a1->m128i_i64[0], v8);
  if ( v10 ? v10 : (_DWORD)v7 - (_DWORD)v9 )
  {
LABEL_7:
    v12 = (_WORD *)a3;
    if ( *(_QWORD *)(a3 + 24) >= 8uLL )
      v12 = *(_WORD **)a3;
    *(_QWORD *)(a3 + 16) = 0LL;
    *v12 = 0;
    return 0;
  }
  else
  {
    v14 = a1->m128i_u64[1];
    v15 = a2->m128i_u64[1];
    if ( v15 < v14 )
    {
      std::_Xout_of_range("invalid string_view position");
      __debugbreak();
      JUMPOUT(0x180062899LL);
    }
    v16 = v15 - v14;
    v17 = -1LL;
    if ( v16 != -1 )
      v17 = v16;
    v18 = a2->m128i_i64[0];
    v19.m128i_i64[1] = v17;
    v19.m128i_i64[0] = v18 + 2 * v14;
    std::wstring::assign<std::wstring_view,void>((void **)a3, &v19);
    return 1;
  }
}
