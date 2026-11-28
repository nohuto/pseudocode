/*
 * XREFs of ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@II@Z @ 0x101DE377
 * Callers:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@ABV12@II@Z @ 0x101DE1F0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@ABV12@II@Z.c)
 * Callees:
 *     ?_Eos@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEXI@Z @ 0x100A8255 (-_Eos@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEXI@Z.c)
 *     _memmove @ 0x10127BE8 (_memmove.c)
 *     ?_Xran@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QBEXXZ @ 0x101C8B49 (-_Xran@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QBEXXZ.c)
 */

_DWORD *__userpurge std::wstring::erase@<eax>(_DWORD *a1@<ecx>, int a2@<ebx>, unsigned int a3, unsigned int a4)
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
      if ( a1[5] < 8u )
        v6 = a1;
      else
        v6 = (_DWORD *)*a1;
      v7 = v5 - a4;
      HIDWORD(v9) = a2;
      if ( v7 != a3 )
      {
        LODWORD(v9) = 2 * (v7 - a3);
        memmove((char *)v6 + 2 * a3, (char *)v6 + 2 * a3 + 2 * a4, v9);
      }
      std::wstring::_Eos(a1, v7);
    }
  }
  else
  {
    std::wstring::_Eos(a1, a3);
  }
  return a1;
}
