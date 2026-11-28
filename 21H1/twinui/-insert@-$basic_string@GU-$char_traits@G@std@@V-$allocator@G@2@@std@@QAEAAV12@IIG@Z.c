/*
 * XREFs of ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@IIG@Z @ 0x102568AC
 * Callers:
 *     ?_Fput@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@ABA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AAVios_base@2@GPBDIIII@Z @ 0x102550F5 (-_Fput@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@ABA-AV-$ostreambuf_i.c)
 *     ?_Iput@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@ABA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AAVios_base@2@GPADI@Z @ 0x1025585A (-_Iput@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@ABA-AV-$ostreambuf_i.c)
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEXG@Z @ 0x102A060D (-push_back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEXG@Z.c)
 * Callees:
 *     ?_Eos@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEXI@Z @ 0x100A8255 (-_Eos@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEXI@Z.c)
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE_NI_N@Z @ 0x100F0259 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE_NI_N@Z.c)
 *     _memmove @ 0x10127BE8 (_memmove.c)
 *     ?_Xlen@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QBEXXZ @ 0x101C8B3E (-_Xlen@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QBEXXZ.c)
 *     ?_Xran@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QBEXXZ @ 0x101C8B49 (-_Xran@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QBEXXZ.c)
 *     ?_Chassign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEXIIG@Z @ 0x10254F8A (-_Chassign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEXIIG@Z.c)
 */

_DWORD *__thiscall std::wstring::insert(_DWORD *this, unsigned int a2, size_t N)
{
  unsigned int v4; // ecx
  unsigned int v5; // eax
  _DWORD *v6; // ecx
  char *v7; // edx
  _DWORD *v8; // ecx
  size_t v10; // [esp-4h] [ebp-14h]
  int v11; // [esp+Ch] [ebp-4h]

  v4 = this[4];
  if ( v4 < a2 )
    std::wstring::_Xran();
  if ( ~v4 <= (unsigned int)N )
    std::wstring::_Xlen();
  if ( (_DWORD)N )
  {
    v11 = v4 + N;
    if ( std::wstring::_Grow((int)this, a2, v4 + N, 0) )
    {
      v5 = this[4] - a2;
      if ( this[5] < 8u )
        v6 = this;
      else
        v6 = (_DWORD *)*this;
      v7 = (char *)v6 + 2 * a2;
      if ( this[5] < 8u )
        v8 = this;
      else
        v8 = (_DWORD *)*this;
      if ( v5 )
      {
        LODWORD(v10) = 2 * v5;
        memmove((char *)v8 + 2 * a2 + 2 * N, v7, v10);
      }
      std::wstring::_Chassign(this, a2, N);
      std::wstring::_Eos(this, v11);
    }
  }
  return this;
}
