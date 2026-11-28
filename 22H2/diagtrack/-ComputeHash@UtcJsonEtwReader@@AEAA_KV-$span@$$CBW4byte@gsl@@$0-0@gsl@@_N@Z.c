/*
 * XREFs of ?ComputeHash@UtcJsonEtwReader@@AEAA_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_N@Z @ 0x1801275FC
 * Callers:
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18001D4B0 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 *     ?PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18012751C (-PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$ch.c)
 *     ?PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18012757C (-PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$ch.c)
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1I@Z @ 0x1802349D0 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_string_.c)
 * Callees:
 *     ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x18008E670 (-Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z.c)
 */

unsigned __int64 __fastcall UtcJsonEtwReader::ComputeHash(__int64 a1, __m128i *a2, char a3)
{
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rbx
  char *v5; // xmm0_8
  unsigned __int64 result; // rax
  unsigned __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v3 = *(unsigned int *)(a1 + 316);
  if ( !(_DWORD)v3 )
  {
    v3 = *(_QWORD *)(a1 + 48)
       / (600000000
        * (unsigned __int64)*(unsigned int *)(*((_QWORD *)&xmmword_180392D30 + 1) + 8LL));
    *(_DWORD *)(a1 + 316) = v3;
  }
  v4 = a2->m128i_i64[0];
  v5 = (char *)_mm_srli_si128(*a2, 8).m128i_u64[0];
  if ( a3 )
    v3 = 312689530LL;
  v8 = v3;
  v7 = v3;
  SpookyHash::Hash128(v5, v4, &v7, &v8);
  result = v7;
  if ( v4 < 0x10 )
    return v7 >> (63 - 4 * (unsigned __int8)v4);
  return result;
}
