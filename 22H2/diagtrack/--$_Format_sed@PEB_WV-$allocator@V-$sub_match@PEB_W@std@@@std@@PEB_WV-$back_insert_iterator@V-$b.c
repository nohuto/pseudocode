/*
 * XREFs of ??$_Format_sed@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@PEB_WV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@AEBV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@0@V10@PEB_W2W4match_flag_type@regex_constants@0@@Z @ 0x18027CA90
 * Callers:
 *     ??$_Regex_replace1@V?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEB_WV?$regex_traits@_W@2@_WU?$char_traits@_W@2@V?$allocator@_W@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@V10@PEB_W1AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@W4match_flag_type@regex_constants@0@@Z @ 0x18004424C (--$_Regex_replace1@V-$back_insert_iterator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator.c)
 * Callees:
 *     ??$_Copy_unchecked@PEB_WV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@YA?AV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@PEB_W0V10@@Z @ 0x180044450 (--$_Copy_unchecked@PEB_WV-$back_insert_iterator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x180065328 (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 */

_QWORD *__fastcall std::_Format_sed<wchar_t const *,std::allocator<std::sub_match<wchar_t const *>>,wchar_t const *,std::back_insert_iterator<std::wstring>>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3,
        _WORD *a4,
        _WORD *a5)
{
  _WORD *v5; // rdi
  int v9; // edx
  __m128i *v10; // r8
  __m128i v11; // xmm2
  char *v12; // rcx
  __int64 v13; // r8
  unsigned __int64 v14; // r9
  char v16; // [rsp+70h] [rbp+8h] BYREF
  char v17; // [rsp+80h] [rbp+18h] BYREF

  v5 = a4;
  while ( v5 != a5 )
  {
    LOWORD(v9) = *v5++;
    if ( (_WORD)v9 == 38 )
    {
      v10 = *(__m128i **)(a2 + 16);
      if ( (*(_QWORD *)(a2 + 24) - (_QWORD)v10) / 24LL )
      {
        v11 = *v10;
        v12 = &v16;
LABEL_10:
        a3 = (_QWORD *)*std::_Copy_unchecked<wchar_t const *,std::back_insert_iterator<std::wstring>>(
                          v12,
                          (unsigned __int16 *)v11.m128i_i64[0],
                          _mm_srli_si128(v11, 8).m128i_u64[0],
                          (__int64)a3);
      }
    }
    else
    {
      if ( (_WORD)v9 != 92 )
        goto LABEL_11;
      if ( v5 == a5 )
        break;
      v9 = (unsigned __int16)*v5++;
      if ( (unsigned __int16)(v9 - 48) > 9u )
      {
LABEL_11:
        std::wstring::push_back(a3, v9);
        continue;
      }
      v13 = *(_QWORD *)(a2 + 16);
      v14 = (unsigned int)(v9 - 48);
      if ( v14 < (*(_QWORD *)(a2 + 24) - v13) / 24 )
      {
        v11 = *(__m128i *)(v13 + 24 * v14);
        v12 = &v17;
        goto LABEL_10;
      }
    }
  }
  *a1 = a3;
  return a1;
}
