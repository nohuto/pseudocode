/*
 * XREFs of ??$emplace_back@AEBVsz_wstring_view@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBVsz_wstring_view@@@Z @ 0x180159F98
 * Callers:
 *     UtcSysprepGeneralize @ 0x18015C7C0 (UtcSysprepGeneralize.c)
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18004D4D0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 */

unsigned __int64 __fastcall std::vector<std::wstring>::emplace_back<sz_wstring_view const &>(_QWORD *a1, __m128i *a2)
{
  unsigned __int64 result; // rax

  if ( a1[2] == a1[1] )
    return std::vector<std::wstring>::_Emplace_reallocate<sz_wstring_view const &>(a1, a1[1], a2);
  std::wstring::wstring((_QWORD *)a1[1], a2);
  result = a1[1];
  a1[1] = result + 32;
  return result;
}
