/*
 * XREFs of ??$_Make_heap@PAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HV12@@std@@YGXPAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0PAH0@Z @ 0x1026A319
 * Callers:
 *     ??$_Sort@PAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@YGXPAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0H@Z @ 0x1026A763 (--$_Sort@PAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@H@std@@YGXPAV-$basic_st.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEX_NI@Z @ 0x100A8274 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEX_NI@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@$$QAV01@@Z @ 0x100F0130 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@$$QAV01@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$_Adjust_heap@PAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HV12@@std@@YGXPAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@HH$$QAV10@@Z @ 0x10269D3F (--$_Adjust_heap@PAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@HV12@@std@@YGXPA.c)
 */

int __fastcall std::_Make_heap<std::wstring *,int,std::wstring>(int a1, int a2, int a3, int a4)
{
  int result; // eax
  int v6; // edi
  char *v7; // esi
  int v8; // [esp+10h] [ebp-20h]
  void *v9[6]; // [esp+14h] [ebp-1Ch] BYREF

  v8 = (a2 - a1) / 24;
  result = v8 - (v8 >> 31);
  v6 = v8 / 2;
  if ( v8 / 2 > 0 )
  {
    v7 = (char *)(a1 + 24 * v6);
    do
    {
      v7 -= 24;
      --v6;
      std::wstring::wstring(v9, v7);
      std::_Adjust_heap<std::wstring *,int,std::wstring>(a1, v6, v8, v9);
      result = std::wstring::_Tidy(v9, a1, 1, 0);
    }
    while ( v6 > 0 );
  }
  return result;
}
