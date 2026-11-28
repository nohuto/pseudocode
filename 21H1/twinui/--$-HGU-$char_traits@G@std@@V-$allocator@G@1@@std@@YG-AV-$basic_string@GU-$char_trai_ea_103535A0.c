/*
 * XREFs of ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YG?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QAV10@0@Z @ 0x103535A0
 * Callers:
 *     ?LaunchFirstRunExperience@PenSignalManagerImpl@@AAEJPBG@Z @ 0x10353996 (-LaunchFirstRunExperience@PenSignalManagerImpl@@AAEJPBG@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@$$QAV01@@Z @ 0x100F0130 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@$$QAV01@@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@ABV12@II@Z @ 0x101DE0C5 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@ABV12@II@Z.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@IABV12@II@Z @ 0x103549D4 (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@IABV12@II@Z.c)
 */

_DWORD *__fastcall std::operator+<unsigned short>(_DWORD *a1, _DWORD *a2, _DWORD *a3)
{
  _DWORD *v4; // eax

  if ( a3[4] <= (unsigned int)(a2[5] - a2[4]) || (unsigned int)(a3[5] - a3[4]) < a2[4] )
    v4 = std::wstring::append(a2, a3, 0, 0xFFFFFFFF);
  else
    v4 = (_DWORD *)std::wstring::insert(a3, a2, 0, -1);
  std::wstring::wstring(a1, v4);
  return a1;
}
