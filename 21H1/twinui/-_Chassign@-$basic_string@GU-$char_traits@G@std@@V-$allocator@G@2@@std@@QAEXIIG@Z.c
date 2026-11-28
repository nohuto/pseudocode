/*
 * XREFs of ?_Chassign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEXIIG@Z @ 0x10254F8A
 * Callers:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@IG@Z @ 0x10255C7B (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@IG@Z.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@IIG@Z @ 0x102568AC (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@IIG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@IG@Z @ 0x1029F4BB (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@IG@Z.c)
 * Callees:
 *     _wmemset @ 0x10257415 (_wmemset.c)
 */

unsigned __int16 __thiscall std::wstring::_Chassign(_DWORD *this, int a2, size_t N)
{
  _DWORD *v3; // edx
  unsigned __int16 result; // ax
  size_t _FFFFFFFC; // [esp-4h] [ebp-4h]

  v3 = this;
  if ( (_DWORD)N == 1 )
  {
    if ( this[5] >= 8u )
      v3 = (_DWORD *)*this;
    result = WORD2(N);
    *((_WORD *)v3 + a2) = WORD2(N);
  }
  else
  {
    if ( this[5] >= 8u )
      v3 = (_DWORD *)*this;
    LODWORD(_FFFFFFFC) = N;
    return (unsigned __int16)wmemset((wchar_t *)v3 + a2, WORD2(N), _FFFFFFFC);
  }
  return result;
}
