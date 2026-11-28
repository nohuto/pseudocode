/*
 * XREFs of ?GetSortedUniqueProcessList@GamingOverlayExperienceManager@@AAEXABV?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@AAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@3@@Z @ 0x10270128
 * Callers:
 *     ?GetRelevantRunningProcessList@GamingOverlayExperienceManager@@UAGJKPAPAU?$IVectorView@PAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x1026FE00 (-GetRelevantRunningProcessList@GamingOverlayExperienceManager@@UAGJKPAPAU-$IVectorView@PAUHSTRIN.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEX_NI@Z @ 0x100A8274 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEX_NI@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@XZ @ 0x100C846A (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@XZ.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QAEX$$QAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x100EFFCB (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V.c)
 *     ?_Reallocate@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IAEXI@Z @ 0x100F0058 (-_Reallocate@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_catch_GS @ 0x10126A58 (__EH_epilog3_catch_GS.c)
 *     __EH_prolog3_catch_GS @ 0x10126B06 (__EH_prolog3_catch_GS.c)
 *     ?_Xlength_error@std@@YAXPBD@Z @ 0x10126E81 (-_Xlength_error@std@@YAXPBD@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YGJPAXIPBDJ@Z @ 0x1019E3D0 (-Log_Hr@in1diag3@details@wil@@YGJPAXIPBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@ABV12@II@Z @ 0x101DE1F0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@ABV12@II@Z.c)
 *     ??$_Sort@PAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@YGXPAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0H@Z @ 0x1026A763 (--$_Sort@PAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@H@std@@YGXPAV-$basic_st.c)
 *     ??$_Unique@PAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YGPAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PAV10@0@Z @ 0x1026ABC6 (--$_Unique@PAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@YGPAV-$basic_st.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IAEXXZ @ 0x1027688A (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ?erase@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@0@Z @ 0x10277845 (-erase@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 */

int __stdcall GamingOverlayExperienceManager::GetSortedUniqueProcessList(int *a1, int *a2)
{
  int *v2; // ecx
  void **v3; // ebx
  void **v4; // edi
  unsigned int v5; // eax
  int v6; // eax
  int v7; // esi
  void **v8; // eax
  int v10; // [esp+14h] [ebp-3Ch] BYREF
  void **v11; // [esp+18h] [ebp-38h] BYREF
  void **v12; // [esp+1Ch] [ebp-34h]
  int v13; // [esp+20h] [ebp-30h]
  void *Src[10]; // [esp+24h] [ebp-2Ch] BYREF
  int v15; // [esp+4Ch] [ebp-4h]

  v2 = a1;
  v3 = 0;
  v4 = 0;
  v13 = 0;
  v10 = (int)a1;
  v11 = 0;
  v12 = 0;
  v15 = 1;
  v5 = (a1[1] - *a1) / 28;
  if ( v5 )
  {
    if ( v5 > 0xAAAAAAA )
      std::_Xlength_error("vector<T> too long");
    std::vector<std::wstring>::_Reallocate(&v11, v5);
    v4 = v12;
    v3 = v11;
    v2 = (int *)v10;
  }
  v6 = v2[1];
  v7 = *v2;
  v10 = v6;
  while ( v7 != v6 )
  {
    std::wstring::wstring(Src);
    LOBYTE(v15) = 2;
    std::wstring::assign(Src, (void **)(v7 + 4), 0, 0xFFFFFFFF);
    std::vector<std::wstring>::push_back((int *)&v11, Src);
    LOBYTE(v15) = 1;
    std::wstring::_Tidy(Src, (int)v3, 1, 0);
    v4 = v12;
    v7 += 28;
    v3 = v11;
    v6 = v10;
  }
  std::_Sort<std::wstring *,int>(v3, v4, ((char *)v4 - (char *)v3) / 24);
  v8 = std::_Unique<std::wstring *>(v3, v4);
  std::vector<std::wstring>::erase((int)&v10, v8, v4);
  if ( a2 != (int *)&v11 )
  {
    std::vector<std::wstring>::_Tidy(a2);
    *a2 = (int)v11;
    a2[1] = (int)v12;
    a2[2] = v13;
    v11 = 0;
    v12 = 0;
    v13 = 0;
  }
  return std::vector<std::wstring>::_Tidy(&v11);
}
