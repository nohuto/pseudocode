/*
 * XREFs of ?resize@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEXID@Z @ 0x1024E1C8
 * Callers:
 *     ?HSTRINGtoUTF8@@YG?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PAUHSTRING__@@@Z @ 0x1024C7FD (-HSTRINGtoUTF8@@YG-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@PAUHSTRING__@@.c)
 * Callees:
 *     ?_Eos@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEXI@Z @ 0x101C8B23 (-_Eos@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEXI@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEAAV12@ID@Z @ 0x1024E060 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEAAV12@ID@Z.c)
 */

int __thiscall std::string::resize(_DWORD *this, unsigned int a2, int a3)
{
  size_t v4; // [esp-8h] [ebp-8h]

  if ( a2 <= this[4] )
    return std::string::_Eos(this, a2);
  HIDWORD(v4) = a3;
  LODWORD(v4) = a2 - this[4];
  return std::string::append((int)this, v4);
}
