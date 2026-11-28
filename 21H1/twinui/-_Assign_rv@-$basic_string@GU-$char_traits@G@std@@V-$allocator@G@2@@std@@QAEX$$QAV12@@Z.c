/*
 * XREFs of ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEX$$QAV12@@Z @ 0x100F015B
 * Callers:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@$$QAV01@@Z @ 0x100F0130 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@$$QAV01@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@$$QAV12@@Z @ 0x101E724D (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@$$QAV12@@Z.c)
 * Callees:
 *     ?_Eos@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEXI@Z @ 0x100A8255 (-_Eos@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEXI@Z.c)
 *     _memmove @ 0x10127BE8 (_memmove.c)
 */

int __thiscall std::wstring::_Assign_rv(_DWORD *this, _DWORD *Src)
{
  size_t v4; // [esp-4h] [ebp-Ch]

  if ( Src[5] < 8u )
  {
    if ( Src[4] != -1 )
    {
      LODWORD(v4) = 2 * (Src[4] + 1);
      memmove(this, Src, v4);
    }
  }
  else
  {
    *this = *Src;
    *Src = 0;
  }
  this[4] = Src[4];
  this[5] = Src[5];
  Src[5] = 7;
  return std::wstring::_Eos(Src, 0);
}
