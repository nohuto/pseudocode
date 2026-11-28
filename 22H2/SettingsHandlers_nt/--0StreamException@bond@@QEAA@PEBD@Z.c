/*
 * XREFs of ??0StreamException@bond@@QEAA@PEBD@Z @ 0x18004666C
 * Callers:
 *     ?UnknownProtocolException@bond@@YAXXZ @ 0x180046844 (-UnknownProtocolException@bond@@YAXXZ.c)
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x1800468A4 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 * Callees:
 *     ??$_Reallocate_for@V_lambda_66f57f934f28d61049862f64df852ff0_@@PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_66f57f934f28d61049862f64df852ff0_@@PEBD@Z @ 0x18005567C (--$_Reallocate_for@V_lambda_66f57f934f28d61049862f64df852ff0_@@PEBD@-$basic_string@DU-$char_trai.c)
 *     memmove_0 @ 0x18022A7B7 (memmove_0.c)
 */

bond::StreamException *__fastcall bond::StreamException::StreamException(
        bond::StreamException *this,
        const char *a2,
        __int64 a3)
{
  char *v4; // rcx
  size_t v5; // rbx
  void *v6; // rsi

  *(_OWORD *)((char *)this + 8) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  v4 = (char *)this + 24;
  v5 = -1LL;
  *((_QWORD *)v4 + 3) = 15LL;
  *v4 = 0;
  *(_QWORD *)this = &bond::StreamException::`vftable';
  do
    ++v5;
  while ( a2[v5] );
  if ( v5 > *((_QWORD *)v4 + 3) )
  {
    std::string::_Reallocate_for<_lambda_66f57f934f28d61049862f64df852ff0_,char const *>(v4, v5, a3, a2);
  }
  else
  {
    v6 = v4;
    if ( *((_QWORD *)v4 + 3) >= 0x10uLL )
      v6 = *(void **)v4;
    *((_QWORD *)v4 + 2) = v5;
    memmove_0(v6, a2, v5);
    *((_BYTE *)v6 + v5) = 0;
  }
  *(_QWORD *)this = &bond::StreamException::`vftable';
  return this;
}
