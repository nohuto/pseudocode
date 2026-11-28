/*
 * XREFs of ?_Copy_assign@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@AEAAXAEBV12@U?$integral_constant@_N$0A@@2@@Z @ 0x180033F78
 * Callers:
 *     ?InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x180022CF4 (-InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 *     ??4?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800327A0 (--4-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@V-$a.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180032B30 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180032BA8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Clear_and_reserve_geometric@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@AEAAX_K@Z @ 0x18003B6E0 (-_Clear_and_reserve_geometric@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::vector<std::pair<std::wstring,std::wstring>>::_Copy_assign(__int64 a1, char ***a2, __int64 a3)
{
  char **v4; // r12
  char **v5; // rbp
  unsigned __int64 v6; // rbx
  char **v7; // r15
  char **v8; // rsi
  unsigned __int64 v9; // rdi
  __int64 v10; // rdi
  char **v11; // rbx
  signed __int64 v12; // rsi
  __int64 v13; // r8
  char **v14; // rbx
  __int64 v15; // r8
  char **i; // rdi

  v4 = a2[1];
  v5 = *a2;
  v6 = ((char *)v4 - (char *)*a2) >> 6;
  v7 = *(char ***)(a1 + 8);
  v8 = *(char ***)a1;
  v9 = ((__int64)v7 - *(_QWORD *)a1) >> 6;
  if ( v6 <= v9 )
  {
    v14 = &v8[8 * v6];
    if ( v5 != v4 )
    {
      do
      {
        std::wstring::operator=(v8, v5, a3);
        std::wstring::operator=(v8 + 4, v5 + 4, v15);
        v8 += 8;
        v5 += 8;
      }
      while ( v5 != v4 );
      v7 = *(char ***)(a1 + 8);
    }
    for ( i = v14; i != v7; i += 8 )
    {
      std::wstring::~wstring(i + 4);
      std::wstring::~wstring(i);
    }
  }
  else
  {
    if ( v6 > (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v8) >> 6 )
    {
      std::vector<std::pair<std::wstring,std::wstring>>::_Clear_and_reserve_geometric(
        a1,
        ((char *)a2[1] - (char *)*a2) >> 6);
      v9 = 0LL;
      v8 = *(char ***)a1;
    }
    v10 = (__int64)&v5[8 * v9];
    if ( v5 != (char **)v10 )
    {
      v11 = v5 + 4;
      v12 = (char *)v8 - (char *)v5;
      do
      {
        std::wstring::operator=((char **)((char *)v11 + v12 - 32), v11 - 4, a3);
        std::wstring::operator=((char **)((char *)v11 + v12), v11, v13);
        v11 += 8;
      }
      while ( v11 - 4 != (char **)v10 );
    }
    v14 = *(char ***)(a1 + 8);
    while ( (char **)v10 != v4 )
    {
      std::wstring::wstring(v14, v10);
      std::wstring::wstring(v14 + 4, v10 + 32);
      v14 += 8;
      v10 += 64LL;
    }
  }
  *(_QWORD *)(a1 + 8) = v14;
}
