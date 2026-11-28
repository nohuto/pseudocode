/*
 * XREFs of ??$_Format_default@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@PEB_WV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@AEBV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@0@V10@PEB_W2W4match_flag_type@regex_constants@0@@Z @ 0x18027E67C
 * Callers:
 *     ??$_Regex_replace1@V?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEB_WV?$regex_traits@_W@2@_WU?$char_traits@_W@2@V?$allocator@_W@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@V10@PEB_W1AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@W4match_flag_type@regex_constants@0@@Z @ 0x1800442DC (--$_Regex_replace1@V-$back_insert_iterator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator.c)
 * Callees:
 *     ??$_Copy_unchecked@PEB_WV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@YA?AV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@PEB_W0V10@@Z @ 0x1800444E0 (--$_Copy_unchecked@PEB_WV-$back_insert_iterator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x180065138 (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 *     ??4?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAAAEAV01@$$QEA_W@Z @ 0x18027EB78 (--4-$back_insert_iterator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@.c)
 */

__int64 **__fastcall std::_Format_default<wchar_t const *,std::allocator<std::sub_match<wchar_t const *>>,wchar_t const *,std::back_insert_iterator<std::wstring>>(
        __int64 **a1,
        _QWORD *a2,
        __m128i *a3,
        __int16 *a4,
        __int16 *a5,
        __int16 a6)
{
  __int16 *v6; // rdi
  __int64 *v7; // rbx
  __int64 v10; // r9
  __int16 v11; // dx
  int v12; // ecx
  unsigned __int16 *v13; // rsi
  unsigned __int64 v14; // r8
  char *v15; // rcx
  unsigned __int16 *v16; // rdx
  __m128i v17; // xmm2
  char *v18; // rcx
  unsigned int v19; // edx
  char v20; // si
  __int64 v21; // r8
  __int64 v22; // r9
  char v24; // [rsp+20h] [rbp-30h] BYREF
  char v25; // [rsp+28h] [rbp-28h] BYREF
  __int64 *v26; // [rsp+90h] [rbp+40h] BYREF
  char v27; // [rsp+A0h] [rbp+50h] BYREF
  char v28; // [rsp+A8h] [rbp+58h] BYREF

  v6 = a4;
  v7 = (__int64 *)a3;
  if ( a4 != a5 )
  {
    v10 = 48LL;
    while ( 1 )
    {
      v11 = *v6++;
      if ( v11 != 36 )
        goto LABEL_30;
      if ( v6 == a5 )
      {
        a6 = 36;
        goto LABEL_6;
      }
      v12 = (unsigned __int16)*v6;
      v13 = (unsigned __int16 *)(v6 + 1);
      if ( (_WORD)v12 == 36 )
        break;
      if ( v12 == 96 )
      {
        v14 = a2[6];
        v15 = &v27;
        v16 = (unsigned __int16 *)a2[5];
        goto LABEL_12;
      }
      if ( v12 == 39 )
      {
        v14 = a2[9];
        v15 = &v28;
        v16 = (unsigned __int16 *)a2[8];
LABEL_12:
        v7 = (__int64 *)*std::_Copy_unchecked<wchar_t const *,std::back_insert_iterator<std::wstring>>(
                           v15,
                           v16,
                           v14,
                           (__int64)v7);
LABEL_9:
        ++v6;
        goto LABEL_31;
      }
      if ( v12 != 38 )
      {
        if ( (unsigned __int16)(v12 - 48) > 9u )
        {
          a6 = 36;
          v26 = v7;
          std::back_insert_iterator<std::wstring>::operator=(&v26, &a6, a3, 48LL);
          v11 = *v6++;
LABEL_30:
          std::wstring::push_back(v7, v11);
        }
        else
        {
          ++v6;
          v19 = v12 - 48;
          if ( v13 == (unsigned __int16 *)a5 || (a3 = (__m128i *)*v13, (unsigned __int16)((_WORD)a3 - 48) > 9u) )
          {
            v20 = 0;
          }
          else
          {
            v20 = 1;
            ++v6;
            v19 = (_DWORD)a3 + 2 * (5 * v19 - 24);
          }
          if ( v19 )
          {
            a3 = (__m128i *)a2[2];
            if ( v19 < (unsigned __int64)((a2[3] - (_QWORD)a3) / 24LL) )
            {
              v17 = *(__m128i *)((char *)a3 + 24 * v19);
              v18 = &v25;
LABEL_18:
              v7 = (__int64 *)*std::_Copy_unchecked<wchar_t const *,std::back_insert_iterator<std::wstring>>(
                                 v18,
                                 (unsigned __int16 *)v17.m128i_i64[0],
                                 _mm_srli_si128(v17, 8).m128i_u64[0],
                                 (__int64)v7);
            }
          }
          else
          {
            a6 = 36;
            v26 = v7;
            std::back_insert_iterator<std::wstring>::operator=(&v26, &a6, a3, 48LL);
            v26 = v7;
            a6 = 48;
            std::back_insert_iterator<std::wstring>::operator=(&v26, &a6, v21, v22);
            if ( v20 )
            {
              a6 = 48;
LABEL_6:
              v26 = v7;
              std::back_insert_iterator<std::wstring>::operator=(&v26, &a6, a3, v10);
            }
          }
        }
LABEL_31:
        v10 = 48LL;
        goto LABEL_32;
      }
      a3 = (__m128i *)a2[2];
      ++v6;
      if ( (a2[3] - (_QWORD)a3) / 24LL )
      {
        v17 = *a3;
        v18 = &v24;
        goto LABEL_18;
      }
LABEL_32:
      if ( v6 == a5 )
        goto LABEL_33;
    }
    a6 = 36;
    v26 = v7;
    std::back_insert_iterator<std::wstring>::operator=(&v26, &a6, a3, 48LL);
    goto LABEL_9;
  }
LABEL_33:
  *a1 = v7;
  return a1;
}
