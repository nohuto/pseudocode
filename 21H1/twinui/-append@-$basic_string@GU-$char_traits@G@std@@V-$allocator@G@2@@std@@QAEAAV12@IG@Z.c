/*
 * XREFs of ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@IG@Z @ 0x1029F4BB
 * Callers:
 *     ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEXIG@Z @ 0x102A0898 (-resize@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEXIG@Z.c)
 * Callees:
 *     ?_Eos@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEXI@Z @ 0x100A8255 (-_Eos@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEXI@Z.c)
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE_NI_N@Z @ 0x100F0259 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE_NI_N@Z.c)
 *     ?_Xlen@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QBEXXZ @ 0x101C8B3E (-_Xlen@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QBEXXZ.c)
 *     ?_Chassign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEXIIG@Z @ 0x10254F8A (-_Chassign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEXIIG@Z.c)
 */

_DWORD *__thiscall std::wstring::append(_DWORD *this, size_t N)
{
  int v3; // ecx
  unsigned int v4; // ebx

  v3 = this[4];
  if ( ~v3 <= (unsigned int)N )
    std::wstring::_Xlen();
  if ( (_DWORD)N )
  {
    v4 = v3 + N;
    if ( std::wstring::_Grow((int)this, v4, v4, 0) )
    {
      std::wstring::_Chassign(this, this[4], N);
      std::wstring::_Eos(this, v4);
    }
  }
  return this;
}
