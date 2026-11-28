/*
 * XREFs of ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD@Z @ 0x1801025E4
 * Callers:
 *     ?GetResolvedBinaryInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBVIAsimovEvent@23@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1@Z @ 0x18002AB0C (-GetResolvedBinaryInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBVIAsimovEvent@23@AE.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C360 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXXZ @ 0x180158618 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXXZ.c)
 *     memcpy_0 @ 0x1802B2497 (memcpy_0.c)
 *     memmove_0 @ 0x1802B24A3 (memmove_0.c)
 */

char **__fastcall std::string::assign(char **a1, _BYTE *Src)
{
  size_t v4; // rdi
  unsigned __int64 v5; // rbp
  char *v6; // rsi
  __int64 v8; // rsi
  unsigned __int64 v9; // rdx
  _QWORD *v10; // rax
  _QWORD *v11; // r14

  v4 = -1LL;
  do
    ++v4;
  while ( Src[v4] );
  v5 = (unsigned __int64)a1[3];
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
    a1[2] = (char *)v4;
    a1[3] = (char *)v8;
    v11 = v10;
    memcpy_0(v10, Src, v4);
    *((_BYTE *)v11 + v4) = 0;
    if ( v5 >= 0x10 )
      std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)(v5 + 1));
    *a1 = (char *)v11;
  }
  else
  {
    v6 = (char *)a1;
    if ( v5 >= 0x10 )
      v6 = *a1;
    a1[2] = (char *)v4;
    memmove_0(v6, Src, v4);
    v6[v4] = 0;
  }
  return a1;
}
