/*
 * XREFs of ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0G@Z @ 0x18021DAE8
 * Callers:
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x1800C88F0 (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ?_Fput@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GPEBD_K333@Z @ 0x18021ABC0 (-_Fput@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostreambuf_.c)
 *     ?_Iput@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GPEAD_K@Z @ 0x18021B8E0 (-_Iput@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostreambuf_.c)
 * Callees:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x180064D84 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800B96C8 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x1800B96F4 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     memmove_0 @ 0x1800BA7CB (memmove_0.c)
 *     ?_Chassign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0G@Z @ 0x180219908 (-_Chassign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0G@Z.c)
 */

_QWORD *__fastcall std::wstring::insert(_QWORD *a1, unsigned __int64 a2, size_t a3, wchar_t a4)
{
  unsigned __int64 v6; // rcx
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // r8
  _QWORD *v11; // rax
  _QWORD *v12; // rcx
  bool v13; // cf
  _QWORD *v14; // rax

  v6 = a1[2];
  if ( v6 < a2 )
    std::_Xout_of_range("invalid string position");
  if ( ~v6 <= a3 )
    std::_Xlength_error("string too long");
  if ( a3 )
  {
    v9 = v6 + a3;
    if ( std::wstring::_Grow(a1, v6 + a3, 0) )
    {
      v10 = a1[2] - a2;
      if ( a1[3] < 8uLL )
        v11 = a1;
      else
        v11 = (_QWORD *)*a1;
      if ( a1[3] < 8uLL )
        v12 = a1;
      else
        v12 = (_QWORD *)*a1;
      if ( v10 )
        memmove_0((char *)v12 + 2 * a2 + 2 * a3, (char *)v11 + 2 * a2, 2 * v10);
      std::wstring::_Chassign(a1, a2, a3, a4);
      v13 = a1[3] < 8uLL;
      a1[2] = v9;
      if ( v13 )
        v14 = a1;
      else
        v14 = (_QWORD *)*a1;
      *((_WORD *)v14 + v9) = 0;
    }
  }
  return a1;
}
