/*
 * XREFs of ??$_Adjust_heap@PAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HV12@@std@@YGXPAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@HH$$QAV10@@Z @ 0x10269D3F
 * Callers:
 *     ??$_Make_heap@PAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HV12@@std@@YGXPAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0PAH0@Z @ 0x1026A319 (--$_Make_heap@PAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@HV12@@std@@YGXPAV-.c)
 *     ??$_Pop_heap_0@PAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@YGXPAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@00@Z @ 0x1026A6A5 (--$_Pop_heap_0@PAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@YGXPAV-.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@$$QAV12@@Z @ 0x101E724D (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@$$QAV12@@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QBEHABV12@@Z @ 0x10240010 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QBEHABV12@@Z.c)
 *     ??$_Push_heap@PAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HV12@@std@@YGXPAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@HH$$QAV10@@Z @ 0x1026A709 (--$_Push_heap@PAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@HV12@@std@@YGXPAV-.c)
 */

int __fastcall std::_Adjust_heap<std::wstring *,int,std::wstring>(int a1, int a2, int a3, void *a4)
{
  int v4; // edi
  int i; // esi

  v4 = a2;
  for ( i = 2 * a2 + 2; i < a3; i = 2 * i + 2 )
  {
    if ( std::wstring::compare((_DWORD *)(a1 + 24 * i), (_DWORD *)(a1 + 24 * i - 24)) < 0 )
      --i;
    std::wstring::assign((void **)(a1 + 24 * v4), a1, (void **)(a1 + 24 * i));
    v4 = i;
  }
  if ( i == a3 )
    std::wstring::assign((void **)(a1 + 24 * v4), a1, (void **)(a1 + 24 * a3 - 24));
  return std::_Push_heap<std::wstring *,int,std::wstring>(a2, a4);
}
