/*
 * XREFs of ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEAAV12@ID@Z @ 0x1024E060
 * Callers:
 *     ?resize@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEXID@Z @ 0x1024E1C8 (-resize@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEXID@Z.c)
 * Callees:
 *     ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE_NI_N@Z @ 0x100C86B5 (-_Grow@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAE_NI_N@Z.c)
 *     ?_Eos@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEXI@Z @ 0x101C8B23 (-_Eos@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEXI@Z.c)
 *     ?_Xlen@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QBEXXZ @ 0x101C8B3E (-_Xlen@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QBEXXZ.c)
 *     ?_Chassign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEXIID@Z @ 0x1024E01E (-_Chassign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEXIID@Z.c)
 */

int __thiscall std::string::append(int this, size_t Size)
{
  int v3; // ecx
  int v4; // ebx

  v3 = *(_DWORD *)(this + 16);
  if ( ~v3 <= (unsigned int)Size )
    std::wstring::_Xlen();
  if ( (_DWORD)Size )
  {
    v4 = v3 + Size;
    if ( std::string::_Grow((_DWORD *)this, v3 + Size, 0) )
    {
      std::string::_Chassign((_DWORD *)this, *(char **)(this + 16), Size);
      std::string::_Eos((_DWORD *)this, v4);
    }
  }
  return this;
}
