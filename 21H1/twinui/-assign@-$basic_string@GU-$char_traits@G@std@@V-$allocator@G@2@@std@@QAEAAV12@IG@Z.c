/*
 * XREFs of ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@IG@Z @ 0x10255C7B
 * Callers:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@IG@Z @ 0x1024F3B1 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@IG@Z.c)
 * Callees:
 *     ?_Eos@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEXI@Z @ 0x100A8255 (-_Eos@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEXI@Z.c)
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE_NI_N@Z @ 0x100F0259 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE_NI_N@Z.c)
 *     ?_Xlen@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QBEXXZ @ 0x101C8B3E (-_Xlen@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QBEXXZ.c)
 *     ?_Chassign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEXIIG@Z @ 0x10254F8A (-_Chassign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEXIIG@Z.c)
 */

_DWORD *__userpurge std::wstring::assign@<eax>(_DWORD *a1@<ecx>, int a2@<ebx>, size_t N)
{
  if ( (_DWORD)N == -1 )
    std::wstring::_Xlen();
  if ( std::wstring::_Grow((int)a1, a2, N, 0) )
  {
    std::wstring::_Chassign(a1, 0, N);
    std::wstring::_Eos(a1, N);
  }
  return a1;
}
