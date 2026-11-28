/*
 * XREFs of ??$transform@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@P6AGG@Z@std@@YA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@0V10@P6AGG@Z@Z @ 0x1801257F8
 * Callers:
 *     ??$?RV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@case_insensitive_hash_t@details@PublisherProtection@@QEBA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180124A60 (--$-RV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@case_insensitive_hash_t@deta.c)
 *     ?IsDesktopSpotlightDefaultImage@@YA_NPEBG@Z @ 0x18014A0C0 (-IsDesktopSpotlightDefaultImage@@YA_NPEBG@Z.c)
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z @ 0x18014A498 (-IsDesktopSpotlightImage@@YA_NPEBG@Z.c)
 *     ?IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z @ 0x18014A8A4 (-IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        _QWORD *a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        _WORD *a4,
        __int64 (__fastcall *a5)(_QWORD))
{
  __int64 v5; // rbp
  _WORD *v6; // rdi
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rbx
  _QWORD *result; // rax

  v5 = 0LL;
  v6 = a4;
  v8 = (a3 - a2 + 1) >> 1;
  if ( a2 > a3 )
    v8 = 0LL;
  if ( v8 )
  {
    v9 = a2 - (_QWORD)a4;
    do
    {
      *v6 = a5(*(unsigned __int16 *)((char *)v6 + v9));
      ++v5;
      ++v6;
    }
    while ( v5 != v8 );
  }
  result = a1;
  *a1 = v6;
  return result;
}
