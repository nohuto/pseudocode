/*
 * XREFs of ??$ToUIntT@E@String@Utils@Diagnostics@Microsoft@@SAEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180013F84
 * Callers:
 *     ?ParseFromBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180014110 (-ParseFromBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIt.c)
 *     ?CommonSchemaVersionIs3OrGreater@LifetimeManager@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180068018 (-CommonSchemaVersionIs3OrGreater@LifetimeManager@Diagnostics@Microsoft@@CA_NV-$basic_string_view.c)
 *     ??$UIntTCompareFields@E@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J0012@Z @ 0x1802ADB9C (--$UIntTCompareFields@E@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C170 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149060 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXXZ @ 0x180157D48 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXXZ.c)
 *     memcpy_0 @ 0x1802B44E7 (memcpy_0.c)
 *     memmove_0 @ 0x1802B44F3 (memmove_0.c)
 */

char __fastcall Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned char>(__m128i *a1)
{
  __m128i v1; // xmm0
  unsigned __int64 v2; // xmm0_8
  void *v3; // rsi
  __int64 v4; // rbx
  __int64 v5; // rcx
  void **v6; // rcx
  char v7; // bl
  void *v8; // rcx
  const struct std::nothrow_t *v9; // rdx
  const void *Src; // [rsp+20h] [rbp-40h]
  void *v12[2]; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 v13; // [rsp+40h] [rbp-20h]
  unsigned __int64 v14; // [rsp+48h] [rbp-18h]

  v1 = *a1;
  v14 = 7LL;
  LOWORD(v12[0]) = 0;
  Src = (const void *)v1.m128i_i64[0];
  v2 = _mm_srli_si128(v1, 8).m128i_u64[0];
  if ( v2 > 7 )
  {
    v4 = 0x7FFFFFFFFFFFFFFELL;
    if ( v2 > 0x7FFFFFFFFFFFFFFELL )
      goto LABEL_16;
    if ( (v2 | 7) <= 0x7FFFFFFFFFFFFFFELL )
    {
      v4 = v2 | 7;
      if ( (v2 | 7) < 0xA )
        v4 = 10LL;
    }
    v5 = 2 * (v4 + 1);
    if ( (unsigned __int64)(v4 + 1) > 0x7FFFFFFFFFFFFFFFLL )
      v5 = -1LL;
    v14 = v4;
    v3 = (void *)std::_Allocate<16,std::_Default_allocate_traits,0>(v5);
    v13 = v2;
    memcpy_0(v3, Src, 2 * v2);
    *((_WORD *)v3 + v2) = 0;
    v12[0] = v3;
  }
  else
  {
    v13 = v2;
    memmove_0(v12, Src, 2 * v2);
    *((_WORD *)v12 + v2) = 0;
    v3 = v12[0];
  }
  v6 = v12;
  if ( v14 >= 8 )
    v6 = (void **)v3;
  v7 = _o__wcstoui64(v6, 0LL, 0LL);
  if ( v14 >= 8 )
  {
    v8 = v12[0];
    v9 = (const struct std::nothrow_t *)(2 * v14 + 2);
    if ( (unsigned __int64)v9 >= 0x1000 )
    {
      v8 = (void *)*((_QWORD *)v12[0] - 1);
      v9 = (const struct std::nothrow_t *)(2 * v14 + 41);
      if ( (unsigned __int64)((char *)v12[0] - (char *)v8 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v8, v9);
        __debugbreak();
LABEL_16:
        std::string::_Xlen();
      }
    }
    operator delete(v8, v9);
  }
  return v7;
}
