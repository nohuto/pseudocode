/*
 * XREFs of ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1802ADD9C
 * Callers:
 *     ?Inspect@EqualInspector@Diagnostics@Microsoft@@UEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18027D430 (-Inspect@EqualInspector@Diagnostics@Microsoft@@UEBA_NV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?Inspect@LikeInspector@Diagnostics@Microsoft@@UEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18027D4B0 (-Inspect@LikeInspector@Diagnostics@Microsoft@@UEBA_NV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?Inspect@RegexInspector@Diagnostics@Microsoft@@UEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18027D5C0 (-Inspect@RegexInspector@Diagnostics@Microsoft@@UEBA_NV-$basic_string_view@_WU-$char_traits@_W@st.c)
 * Callees:
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x18004AF34 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
        __m128i *a1,
        __int128 *a2,
        __int64 a3,
        __int64 a4)
{
  __int128 v4; // xmm1
  __m128i v5; // xmm1
  __m128i v7; // [rsp+50h] [rbp-9h] BYREF
  __m128i v8; // [rsp+60h] [rbp+7h] BYREF
  __m128i v9; // [rsp+70h] [rbp+17h] BYREF
  __int128 v10; // [rsp+80h] [rbp+27h] BYREF
  __m128i v11; // [rsp+90h] [rbp+37h] BYREF
  __m128i v12; // [rsp+A0h] [rbp+47h] BYREF
  unsigned int v13; // [rsp+C0h] [rbp+67h]
  unsigned int v14; // [rsp+C8h] [rbp+6Fh]

  v4 = *a2;
  LOBYTE(v14) = 0;
  LOBYTE(v13) = 0;
  v8 = (__m128i)(unsigned __int64)word_1802F4BE8;
  v7.m128i_i64[1] = 0LL;
  v7.m128i_i64[0] = (__int64)word_1802F4BE8;
  v9 = (__m128i)(unsigned __int64)word_1802F4BE8;
  v10 = v4;
  v5 = *a1;
  v11 = (__m128i)(unsigned __int64)word_1802F4BE8;
  v12 = v5;
  return Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
           &v12,
           &v7,
           v14,
           &v11,
           (__int64 *)&v10,
           &v9,
           v13,
           &v8,
           1,
           a4);
}
