/*
 * XREFs of ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE_NI_N@Z @ 0x100C86B5
 * Callers:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE@PBD@Z @ 0x100C862A (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAE@PBD@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEAAV12@ID@Z @ 0x1024E060 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEAAV12@ID@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEX_NI@Z @ 0x100C86F9 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEX_NI@Z.c)
 *     ?_Copy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEXII@Z @ 0x100C88E6 (-_Copy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEXII@Z.c)
 *     ?_Eos@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEXI@Z @ 0x101C8B23 (-_Eos@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEXI@Z.c)
 *     ?_Xlen@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QBEXXZ @ 0x101C8B3E (-_Xlen@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QBEXXZ.c)
 */

bool __thiscall std::string::_Grow(_DWORD *this, unsigned int a2, char a3)
{
  bool v3; // zf
  unsigned int v5; // eax

  if ( a2 == -1 )
    std::wstring::_Xlen();
  if ( this[5] < a2 )
  {
    std::string::_Copy(a2, this[4]);
LABEL_7:
    v3 = a2 == 0;
    return !v3;
  }
  if ( a3 && a2 < 0x10 )
  {
    v5 = this[4];
    if ( a2 < v5 )
      v5 = a2;
    std::string::_Tidy(this, 1, v5);
    goto LABEL_7;
  }
  v3 = a2 == 0;
  if ( !a2 )
  {
    std::string::_Eos(0);
    goto LABEL_7;
  }
  return !v3;
}
