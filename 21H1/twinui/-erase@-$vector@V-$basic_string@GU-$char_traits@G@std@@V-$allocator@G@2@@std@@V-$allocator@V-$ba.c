/*
 * XREFs of ?erase@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@0@Z @ 0x10277845
 * Callers:
 *     ?GetSortedUniqueProcessList@GamingOverlayExperienceManager@@AAEXABV?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@AAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@3@@Z @ 0x10270128 (-GetSortedUniqueProcessList@GamingOverlayExperienceManager@@AAEXABV-$vector@U-$pair@KV-$basic_st.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEX_NI@Z @ 0x100A8274 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEX_NI@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@$$QAV12@@Z @ 0x101E724D (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@$$QAV12@@Z.c)
 */

void ***__thiscall std::vector<std::wstring>::erase(void ***this, void ***a2, void **a3, void **Src)
{
  void **v4; // eax
  void ***v5; // ebx
  void **v6; // edi
  void **v7; // esi
  void **v8; // ecx
  void **v9; // edi
  void **v10; // ecx
  int v11; // ebx
  void **v12; // edi
  int v15; // [esp+10h] [ebp-4h]

  v4 = a3;
  v5 = this;
  v6 = Src;
  v7 = *this;
  if ( a3 == *this )
  {
    v8 = this[1];
    if ( Src == v8 )
    {
      if ( v7 == v8 )
      {
LABEL_16:
        v5[1] = v7;
        goto LABEL_17;
      }
      v9 = v5[1];
      do
      {
        std::wstring::_Tidy(v7, (int)v5, 1, 0);
        v7 += 6;
      }
      while ( v7 != v9 );
      v7 = *v5;
LABEL_15:
      v4 = a3;
      goto LABEL_16;
    }
  }
  if ( a3 != Src )
  {
    v10 = v5[1];
    v7 = a3;
    v15 = (int)v10;
    if ( Src != v10 )
    {
      v11 = (int)v5[1];
      do
      {
        std::wstring::assign(v7, v11, v6);
        v6 += 6;
        v7 += 6;
      }
      while ( v6 != (void **)v11 );
      v5 = this;
      v4 = a3;
      v10 = this[1];
      v15 = (int)v10;
    }
    v12 = v7;
    if ( v7 == v10 )
      goto LABEL_16;
    do
    {
      std::wstring::_Tidy(v12, v15, 1, 0);
      v12 += 6;
    }
    while ( v12 != (void **)v15 );
    v5 = this;
    goto LABEL_15;
  }
LABEL_17:
  *a2 = v4;
  return a2;
}
