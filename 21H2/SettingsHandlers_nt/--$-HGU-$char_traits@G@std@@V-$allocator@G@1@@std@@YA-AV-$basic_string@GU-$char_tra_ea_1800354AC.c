/*
 * XREFs of ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@0@Z @ 0x1800354AC
 * Callers:
 *     ?InitializeConnectionTypeData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x18002285C (-InitializeConnectionTypeData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 *     ?InitializeSerialPortData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x180022ACC (-InitializeSerialPortData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ?reserve@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x180038E9C (-reserve@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x1800434C0 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::operator+<unsigned short>(_QWORD *Src, _QWORD *a2, _QWORD *a3)
{
  Src[2] = 0LL;
  Src[3] = 7LL;
  *(_WORD *)Src = 0;
  std::wstring::reserve(Src, a3[2] + a2[2]);
  std::wstring::append(Src, a2);
  std::wstring::append(Src, a3);
  return Src;
}
