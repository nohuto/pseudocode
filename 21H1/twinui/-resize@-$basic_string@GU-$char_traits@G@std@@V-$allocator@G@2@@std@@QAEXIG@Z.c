/*
 * XREFs of ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEXIG@Z @ 0x102A0898
 * Callers:
 *     ??$Read@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QAEXAAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1029496E (--$Read@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$CompactBinaryReader@VIn.c)
 * Callees:
 *     ?_Eos@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEXI@Z @ 0x100A8255 (-_Eos@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEXI@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@IG@Z @ 0x1029F4BB (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@IG@Z.c)
 */

_DWORD *__thiscall std::wstring::resize(_DWORD *this, unsigned int a2, int a3)
{
  size_t v4; // [esp-8h] [ebp-8h]

  if ( a2 <= this[4] )
    return (_DWORD *)std::wstring::_Eos(this, a2);
  HIDWORD(v4) = a3;
  LODWORD(v4) = a2 - this[4];
  return std::wstring::append(this, v4);
}
