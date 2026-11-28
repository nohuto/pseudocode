/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U?$pair@U_GUID@@K@std@@V?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180229C40
 * Callers:
 *     ??$_Resize@U_Value_init_tag@std@@@?$vector@U?$pair@U_GUID@@K@std@@V?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180229B90 (--$_Resize@U_Value_init_tag@std@@@-$vector@U-$pair@U_GUID@@K@std@@V-$allocator@U-$pair@U_GUID@@K.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C360 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@U?$pair@U_GUID@@K@std@@V?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@AEBA_K_K@Z @ 0x18022E740 (-_Calculate_growth@-$vector@U-$pair@U_GUID@@K@std@@V-$allocator@U-$pair@U_GUID@@K@std@@@2@@std@@.c)
 */

char *__fastcall std::vector<std::pair<_GUID,unsigned long>>::_Resize_reallocate<std::_Value_init_tag>(char **a1)
{
  __int64 v2; // r14
  __int64 v3; // r15
  size_t v4; // rcx
  _QWORD *v5; // rdi
  char *v6; // rcx
  __int64 v7; // rsi
  char *v8; // r8
  char *v9; // rcx
  _QWORD *v10; // rdx
  char *result; // rax
  unsigned __int64 v12; // [rsp+60h] [rbp+18h]

  v2 = (a1[1] - *a1) / 20;
  v12 = std::vector<std::pair<_GUID,unsigned long>>::_Calculate_growth(a1, 10LL);
  v3 = 20 * v12;
  v4 = 20 * v12;
  if ( v12 > 0xCCCCCCCCCCCCCCCLL )
    v4 = -1LL;
  v5 = std::_Allocate<16,std::_Default_allocate_traits,0>(v4);
  v6 = (char *)v5 + 20 * v2;
  v7 = 10 - v2;
  if ( 10 != v2 )
  {
    do
    {
      *(_OWORD *)v6 = 0LL;
      *((_DWORD *)v6 + 4) = 0;
      v6 += 20;
      --v7;
    }
    while ( v7 );
  }
  v8 = a1[1];
  v9 = *a1;
  v10 = v5;
  while ( v9 != v8 )
  {
    *(_OWORD *)v10 = *(_OWORD *)v9;
    *((_DWORD *)v10 + 4) = *((_DWORD *)v9 + 4);
    v10 = (_QWORD *)((char *)v10 + 20);
    v9 += 20;
  }
  if ( *a1 )
    std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)(20 * ((a1[2] - *a1) / 20)));
  *a1 = (char *)v5;
  a1[1] = (char *)(v5 + 25);
  result = (char *)v5 + v3;
  a1[2] = (char *)v5 + v3;
  return result;
}
