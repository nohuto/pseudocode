/*
 * XREFs of ??$_Pop_heap_0@PAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@YGXPAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@00@Z @ 0x1026A6A5
 * Callers:
 *     ??$_Sort@PAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@YGXPAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0H@Z @ 0x1026A763 (--$_Sort@PAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@H@std@@YGXPAV-$basic_st.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEX_NI@Z @ 0x100A8274 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEX_NI@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@$$QAV01@@Z @ 0x100F0130 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@$$QAV01@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@$$QAV12@@Z @ 0x101E724D (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@$$QAV12@@Z.c)
 *     ??$_Adjust_heap@PAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HV12@@std@@YGXPAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@HH$$QAV10@@Z @ 0x10269D3F (--$_Adjust_heap@PAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@HV12@@std@@YGXPA.c)
 */

int __fastcall std::_Pop_heap_0<std::wstring *,std::wstring>(void **Src, int a2, int a3)
{
  void **v5; // esi
  void *v7[6]; // [esp+Ch] [ebp-20h] BYREF

  v5 = (void **)(a2 - 24);
  std::wstring::wstring(v7, (void *)(a2 - 24));
  std::wstring::assign(v5, (int)Src, Src);
  std::_Adjust_heap<std::wstring *,int,std::wstring>((int)Src, 0, (a2 - (int)Src - 24) / 24, v7);
  return std::wstring::_Tidy(v7, (int)Src, 1, 0);
}
