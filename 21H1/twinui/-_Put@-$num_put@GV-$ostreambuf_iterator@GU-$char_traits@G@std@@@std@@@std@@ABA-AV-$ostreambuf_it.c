/*
 * XREFs of ?_Put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@ABA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@PBGI@Z @ 0x10255B76
 * Callers:
 *     ?_Fput@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@ABA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AAVios_base@2@GPBDIIII@Z @ 0x102550F5 (-_Fput@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@ABA-AV-$ostreambuf_i.c)
 *     ?_Iput@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@ABA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AAVios_base@2@GPADI@Z @ 0x1025585A (-_Iput@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@ABA-AV-$ostreambuf_i.c)
 *     ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MBE?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AAVios_base@2@G_N@Z @ 0x10256450 (-do_put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MBE-AV-_ea_10256450.c)
 * Callees:
 *     ??4?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@QAEAAV01@G@Z @ 0x1024FB1B (--4-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@QAEAAV01@G@Z.c)
 */

_DWORD *__cdecl std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(
        int a1,
        _DWORD *a2,
        int a3,
        int a4,
        unsigned __int16 *a5,
        int a6)
{
  int v6; // esi
  unsigned __int16 *v7; // edi
  _DWORD *result; // eax

  v6 = a6;
  if ( a6 )
  {
    v7 = a5;
    do
    {
      std::ostreambuf_iterator<unsigned short>::operator=(&a3, *v7++);
      --v6;
    }
    while ( v6 );
  }
  result = a2;
  *a2 = a3;
  a2[1] = a4;
  return result;
}
