/*
 * XREFs of ??4?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@QAEAAV01@G@Z @ 0x1024FB1B
 * Callers:
 *     ?_Put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@ABA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@PBGI@Z @ 0x10255B76 (-_Put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@ABA-AV-$ostreambuf_it.c)
 *     ?_Rep@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@ABA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@GI@Z @ 0x10255BAD (-_Rep@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@ABA-AV-$ostreambuf_it.c)
 * Callees:
 *     ?sputc@?$basic_streambuf@GU?$char_traits@G@std@@@std@@QAEGG@Z @ 0x10256F32 (-sputc@-$basic_streambuf@GU-$char_traits@G@std@@@std@@QAEGG@Z.c)
 */

_DWORD *__thiscall std::ostreambuf_iterator<unsigned short>::operator=(_DWORD *this, int a2)
{
  if ( !this[1] || (unsigned __int16)std::basic_streambuf<unsigned short>::sputc(a2) == 0xFFFF )
    *(_BYTE *)this = 1;
  return this;
}
