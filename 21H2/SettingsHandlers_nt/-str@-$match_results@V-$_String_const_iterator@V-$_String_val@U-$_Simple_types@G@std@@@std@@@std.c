/*
 * XREFs of ?str@?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@_K@Z @ 0x1800C6560
 * Callers:
 *     ??0CbsLanguageFeature@@QEAA@AEBV?$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z @ 0x1800C40A4 (--0CbsLanguageFeature@@QEAA@AEBV-$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ??$_Reallocate_for@V_lambda_05cef1f6fdf474c9f3ed207deba0f73b_@@PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_05cef1f6fdf474c9f3ed207deba0f73b_@@PEBG@Z @ 0x180015AF0 (--$_Reallocate_for@V_lambda_05cef1f6fdf474c9f3ed207deba0f73b_@@PEBG@-$basic_string@GU-$char_trai.c)
 *     memmove_0 @ 0x18022BD57 (memmove_0.c)
 */

__int64 __fastcall std::match_results<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::str(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int64 v3; // r10
  __int64 v5; // rax
  unsigned __int64 v6; // rdx
  char *v7; // rsi
  __int64 v8; // rbx
  void *Src[2]; // [rsp+20h] [rbp-18h]

  v3 = *(_QWORD *)(a1 + 16);
  if ( (*(_QWORD *)(a1 + 24) - v3) / 24 > a3 )
    v5 = v3 + 24 * a3;
  else
    v5 = a1 + 88;
  if ( *(_BYTE *)(v5 + 16) )
    *(_OWORD *)Src = *(_OWORD *)v5;
  else
    *(_OWORD *)Src = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  if ( Src[0] != Src[1] )
  {
    v6 = ((char *)Src[1] - (char *)Src[0]) >> 1;
    if ( v6 > 7 )
    {
      std::wstring::_Reallocate_for<_lambda_05cef1f6fdf474c9f3ed207deba0f73b_,unsigned short const *>(
        (char **)a2,
        v6,
        a3,
        Src[0]);
    }
    else
    {
      v7 = (char *)a2;
      if ( *(_QWORD *)(a2 + 24) >= 8uLL )
        v7 = *(char **)a2;
      v8 = 2 * v6;
      *(_QWORD *)(a2 + 16) = v6;
      memmove_0(v7, Src[0], 2 * v6);
      *(_WORD *)&v7[v8] = 0;
    }
  }
  return a2;
}
