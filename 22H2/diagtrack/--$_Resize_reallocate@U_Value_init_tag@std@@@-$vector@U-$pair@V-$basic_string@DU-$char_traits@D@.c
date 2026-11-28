/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180258CBC
 * Callers:
 *     ??$_Resize@U_Value_init_tag@std@@@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180258C10 (--$_Resize@U_Value_init_tag@std@@@-$vector@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$all.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C360 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@std@@@std@@YAXPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@0@0AEAV?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@0@@Z @ 0x1800DEA14 (--$_Destroy_range@V-$allocator@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 *     ?_Ufill@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@std@@AEAAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@2@PEAU32@_KU_Value_init_tag@2@@Z @ 0x18025C778 (-_Ufill@-$vector@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@V-.c)
 */

_QWORD *__fastcall std::vector<std::pair<std::string,unsigned long>>::_Resize_reallocate<std::_Value_init_tag>(
        char **a1)
{
  __int64 v2; // r14
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rdx
  __int64 v5; // r15
  size_t v6; // rcx
  _QWORD *v7; // rsi
  __int64 v8; // rcx
  char *v9; // rdx
  char *v10; // rcx
  _QWORD *v11; // r8
  _QWORD *result; // rax

  v2 = (a1[1] - *a1) / 40;
  v3 = (a1[2] - *a1) / 40;
  if ( v3 <= 0x666666666666666LL - (v3 >> 1) )
  {
    v4 = (v3 >> 1) + v3;
    if ( v4 < 7 )
      v4 = 7LL;
  }
  else
  {
    v4 = 7LL;
  }
  v5 = 5 * v4;
  v6 = 40 * v4;
  if ( v4 > 0x666666666666666LL )
    v6 = -1LL;
  v7 = std::_Allocate<16,std::_Default_allocate_traits,0>(v6);
  std::vector<std::pair<std::string,unsigned long>>::_Ufill(v8, &v7[5 * v2], 7 - v2);
  v9 = a1[1];
  v10 = *a1;
  v11 = v7;
  while ( v10 != v9 )
  {
    v11[2] = 0LL;
    v11[3] = 0LL;
    *(_OWORD *)v11 = *(_OWORD *)v10;
    *((_OWORD *)v11 + 1) = *((_OWORD *)v10 + 1);
    *((_QWORD *)v10 + 2) = 0LL;
    *((_QWORD *)v10 + 3) = 15LL;
    *v10 = 0;
    *((_DWORD *)v11 + 8) = *((_DWORD *)v10 + 8);
    v11 += 5;
    v10 += 40;
  }
  std::_Destroy_range<std::allocator<std::pair<std::string,unsigned __int64>>>((char **)v11, (char **)v11);
  if ( *a1 )
  {
    std::_Destroy_range<std::allocator<std::pair<std::string,unsigned __int64>>>((char **)*a1, (char **)a1[1]);
    std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)(40 * ((a1[2] - *a1) / 40)));
  }
  *a1 = (char *)v7;
  a1[1] = (char *)(v7 + 35);
  result = &v7[v5];
  a1[2] = (char *)&v7[v5];
  return result;
}
