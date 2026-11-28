/*
 * XREFs of ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YG?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@ABV10@PBG@Z @ 0x102A09A7
 * Callers:
 *     ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AAEJ_N@Z @ 0x102A5EEC (-_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AAEJ_N@Z.c)
 * Callees:
 *     ?_Eos@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEXI@Z @ 0x100A8255 (-_Eos@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEXI@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@XZ @ 0x100C846A (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@XZ.c)
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE_NI_N@Z @ 0x100F0259 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE_NI_N@Z.c)
 *     ?length@?$char_traits@G@std@@SAIPBG@Z @ 0x100F02C9 (-length@-$char_traits@G@std@@SAIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@ABV12@II@Z @ 0x101DE0C5 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@ABV12@II@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@PBGI@Z @ 0x101DE15A (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@PBGI@Z.c)
 */

_DWORD *__fastcall std::operator+<unsigned short>(_DWORD *a1, _DWORD *a2, int a3)
{
  unsigned int v5; // eax
  unsigned int v6; // edi
  unsigned int v7; // eax
  int v8; // edx

  std::wstring::wstring(a1);
  v5 = a2[4] + std::char_traits<unsigned short>::length(L";");
  v6 = a1[4];
  if ( v6 <= v5 && a1[5] != v5 && std::wstring::_Grow((int)a1, (int)a2, v5, 1) )
    std::wstring::_Eos(a1, v6);
  std::wstring::append(a1, a2, 0, 0xFFFFFFFF);
  v7 = std::char_traits<unsigned short>::length(L";");
  std::wstring::append(v8, a1, (int)a2, L";", v7);
  return a1;
}
