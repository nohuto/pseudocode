/*
 * XREFs of ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEAAV12@II@Z @ 0x101C8C25
 * Callers:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE@ABV01@@Z @ 0x100C87BF (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAE@ABV01@@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEAAV12@ABV12@II@Z @ 0x100C884A (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEAAV12@ABV12@II@Z.c)
 * Callees:
 *     _memmove @ 0x10127BE8 (_memmove.c)
 *     ?_Eos@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEXI@Z @ 0x101C8B23 (-_Eos@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEXI@Z.c)
 *     ?_Xran@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QBEXXZ @ 0x101C8B49 (-_Xran@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QBEXXZ.c)
 */

_DWORD *__userpurge std::string::erase@<eax>(_DWORD *a1@<ecx>, int a2@<ebx>, unsigned int a3, unsigned int a4)
{
  unsigned int v5; // edi
  _DWORD *v6; // eax
  int v7; // edi
  size_t v9; // [esp-8h] [ebp-10h]

  v5 = a1[4];
  if ( v5 < a3 )
    std::wstring::_Xran();
  if ( v5 - a3 > a4 )
  {
    if ( a4 )
    {
      if ( a1[5] < 0x10u )
        v6 = a1;
      else
        v6 = (_DWORD *)*a1;
      v7 = v5 - a4;
      HIDWORD(v9) = a2;
      if ( v7 != a3 )
      {
        LODWORD(v9) = v7 - a3;
        memmove((char *)v6 + a3, (char *)v6 + a3 + a4, v9);
      }
      std::string::_Eos(a1, v7);
    }
  }
  else
  {
    std::string::_Eos(a1, a3);
  }
  return a1;
}
