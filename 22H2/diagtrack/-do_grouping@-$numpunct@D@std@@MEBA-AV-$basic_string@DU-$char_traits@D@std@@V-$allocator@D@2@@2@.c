/*
 * XREFs of ?do_grouping@?$numpunct@D@std@@MEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x1800F6680
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C360 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXXZ @ 0x180158618 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXXZ.c)
 *     memcpy_0 @ 0x1802B2497 (memcpy_0.c)
 *     memmove_0 @ 0x1802B24A3 (memmove_0.c)
 */

__int64 __fastcall std::numpunct<char>::do_grouping(__int64 a1, __int64 a2)
{
  _BYTE *v2; // r15
  size_t v4; // rdi
  unsigned __int64 v5; // rbp
  char *v6; // rsi
  __int64 v8; // rsi
  unsigned __int64 v9; // rdx
  _QWORD *v10; // rax
  _QWORD *v11; // r14

  v2 = *(_BYTE **)(a1 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 15LL;
  v4 = -1LL;
  *(_BYTE *)a2 = 0;
  do
    ++v4;
  while ( v2[v4] );
  v5 = *(_QWORD *)(a2 + 24);
  if ( v4 > v5 )
  {
    v8 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v4 > 0x7FFFFFFFFFFFFFFFLL )
      std::string::_Xlen(a1);
    if ( (v4 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v9 = v5 >> 1;
      if ( v5 <= 0x7FFFFFFFFFFFFFFFLL - (v5 >> 1) )
      {
        v8 = v9 + v5;
        if ( (v4 | 0xF) >= v9 + v5 )
          v8 = v4 | 0xF;
      }
    }
    v10 = std::_Allocate<16,std::_Default_allocate_traits,0>(v8 + 1);
    *(_QWORD *)(a2 + 16) = v4;
    *(_QWORD *)(a2 + 24) = v8;
    v11 = v10;
    memcpy_0(v10, v2, v4);
    *((_BYTE *)v11 + v4) = 0;
    if ( v5 >= 0x10 )
      std::_Deallocate<16,0>(*(char **)a2, (const struct std::nothrow_t *)(v5 + 1));
    *(_QWORD *)a2 = v11;
  }
  else
  {
    v6 = (char *)a2;
    if ( v5 >= 0x10 )
      v6 = *(char **)a2;
    *(_QWORD *)(a2 + 16) = v4;
    memmove_0(v6, v2, v4);
    v6[v4] = 0;
  }
  return a2;
}
