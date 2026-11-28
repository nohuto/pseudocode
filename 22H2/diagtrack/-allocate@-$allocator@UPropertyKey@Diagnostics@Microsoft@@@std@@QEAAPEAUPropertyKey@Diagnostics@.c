/*
 * XREFs of ?allocate@?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@QEAAPEAUPropertyKey@Diagnostics@Microsoft@@_K@Z @ 0x180106614
 * Callers:
 *     ??$_Emplace_reallocate@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU234@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180106440 (--$_Emplace_reallocate@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@_ea_180106440.c)
 *     ??$_Emplace_reallocate@AEB_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU234@AEB_K@Z @ 0x1802039BC (--$_Emplace_reallocate@AEB_K@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UProperty.c)
 *     ??0?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x180203F10 (--0-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagnostics@Microsoft@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180149404 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::allocator<Microsoft::Diagnostics::PropertyKey>::allocate(__int64 a1, unsigned __int64 a2)
{
  size_t v2; // r8
  _QWORD *result; // rax
  size_t v4; // rcx
  void *v5; // rax
  __int64 v6; // rdx
  void *v7; // rcx

  v2 = 40 * a2;
  if ( a2 > 0x666666666666666LL )
    v2 = -1LL;
  if ( v2 >= 0x1000 )
  {
    v4 = v2 + 39;
    if ( v2 + 39 < v2 )
      v4 = -1LL;
    v5 = operator new(v4);
    v7 = v5;
    if ( !v5 )
    {
      _o__invalid_parameter_noinfo_noreturn(0LL, v6);
      __debugbreak();
      JUMPOUT(0x18010668ALL);
    }
    result = (_QWORD *)(((unsigned __int64)v5 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
    *(result - 1) = v7;
  }
  else
  {
    result = 0LL;
    if ( v2 )
      return operator new(v2);
  }
  return result;
}
