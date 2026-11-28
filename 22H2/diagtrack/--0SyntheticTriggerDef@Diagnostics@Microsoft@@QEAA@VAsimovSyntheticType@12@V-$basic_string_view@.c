/*
 * XREFs of ??0SyntheticTriggerDef@Diagnostics@Microsoft@@QEAA@VAsimovSyntheticType@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180063304
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x1800A72A0 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18005D3C0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18005EE80 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x180063110 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ?GetNamespaceForType@SyntheticTriggerDef@Diagnostics@Microsoft@@CA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$optional@VAsimovSyntheticType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180063468 (-GetNamespaceForType@SyntheticTriggerDef@Diagnostics@Microsoft@@CA-AV-$basic_string_view@_WU-$ch.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x180063998 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ??0ITriggerDef@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VTriggerType@12@@Z @ 0x180063E10 (--0ITriggerDef@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SyntheticTriggerDef::SyntheticTriggerDef(__int64 a1, char a2, __m128i *a3)
{
  wchar_t *v6; // rdx
  _QWORD *v7; // rax
  __int64 v8; // r8
  __int64 v9; // rcx
  unsigned __int16 v11; // [rsp+20h] [rbp-59h]
  __m128i v12; // [rsp+30h] [rbp-49h] BYREF
  _BYTE v13[16]; // [rsp+40h] [rbp-39h] BYREF
  char *Src[2]; // [rsp+50h] [rbp-29h] BYREF
  __m128i si128; // [rsp+60h] [rbp-19h]
  char *v16[4]; // [rsp+70h] [rbp-9h] BYREF
  char *v17[4]; // [rsp+90h] [rbp+17h] BYREF

  v6 = word_1802F2BE8;
  if ( a2 != 3 )
    v6 = (wchar_t *)L".";
  std::wstring::wstring(v16, v6);
  LOBYTE(v11) = 1;
  HIBYTE(v11) = a2;
  v12 = *(__m128i *)Microsoft::Diagnostics::SyntheticTriggerDef::GetNamespaceForType(v13, v11);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  std::wstring::append<std::wstring_view,void>(Src, &v12);
  std::wstring::append(Src, v16);
  v12 = *a3;
  v7 = Microsoft::Diagnostics::operator+(v17, (__int64)Src, &v12);
  v9 = v7[2];
  if ( v7[3] >= 8uLL )
    v7 = (_QWORD *)*v7;
  v12.m128i_i64[0] = (__int64)v7;
  v12.m128i_i64[1] = v9;
  LOBYTE(v8) = 2;
  Microsoft::Diagnostics::ITriggerDef::ITriggerDef(a1, &v12, v8);
  std::wstring::_Tidy_deallocate(v17);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v16);
  *(_QWORD *)a1 = &Microsoft::Diagnostics::SyntheticTriggerDef::`vftable';
  *(_BYTE *)(a1 + 56) = 1;
  *(_BYTE *)(a1 + 57) = a2;
  return a1;
}
