/*
 * XREFs of ??$copy@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@V?$back_insert_iterator@V?$vector@_WV?$allocator@_W@std@@@std@@@2@@std@@YA?AV?$back_insert_iterator@V?$vector@_WV?$allocator@_W@std@@@std@@@0@V?$_String_view_iterator@U?$char_traits@_W@std@@@0@0V10@@Z @ 0x1802AA48C
 * Callers:
 *     ?AddEnvironmentVariableToBlock@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@_WV?$allocator@_W@std@@@std@@PEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@6@1@Z @ 0x1802AA570 (-AddEnvironmentVariableToBlock@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@_WV-$allocator@.c)
 * Callees:
 *     ??$_Emplace_reallocate@AEB_W@?$vector@_WV?$allocator@_W@std@@@std@@QEAAPEA_WQEA_WAEB_W@Z @ 0x1802AA330 (--$_Emplace_reallocate@AEB_W@-$vector@_WV-$allocator@_W@std@@@std@@QEAAPEA_WQEA_WAEB_W@Z.c)
 */

_QWORD *__fastcall std::copy<std::_String_view_iterator<std::char_traits<wchar_t>>,std::back_insert_iterator<std::vector<wchar_t>>>(
        _QWORD *a1,
        _WORD *a2,
        _WORD *a3,
        __int64 a4)
{
  _WORD *i; // rsi
  _BYTE *v8; // rdx
  _QWORD *result; // rax

  for ( i = a2; i != a3; ++i )
  {
    v8 = *(_BYTE **)(a4 + 8);
    if ( *(_BYTE **)(a4 + 16) == v8 )
    {
      std::vector<wchar_t>::_Emplace_reallocate<wchar_t const &>((const void **)a4, v8, i);
    }
    else
    {
      *(_WORD *)v8 = *i;
      *(_QWORD *)(a4 + 8) += 2LL;
    }
  }
  result = a1;
  *a1 = a4;
  return result;
}
