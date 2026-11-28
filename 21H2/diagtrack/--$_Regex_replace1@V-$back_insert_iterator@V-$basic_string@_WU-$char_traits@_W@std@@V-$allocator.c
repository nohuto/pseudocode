/*
 * XREFs of ??$_Regex_replace1@V?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEB_WV?$regex_traits@_W@2@_WU?$char_traits@_W@2@V?$allocator@_W@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@V10@PEB_W1AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@W4match_flag_type@regex_constants@0@@Z @ 0x1800442DC
 * Callers:
 *     ??$regex_replace@V?$regex_traits@_W@std@@_WU?$char_traits@_W@2@V?$allocator@_W@2@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@PEB_WW4match_flag_type@regex_constants@0@@Z @ 0x180048CB8 (--$regex_replace@V-$regex_traits@_W@std@@_WU-$char_traits@_W@2@V-$allocator@_W@2@@std@@YA-AV-$ba.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Copy_unchecked@PEB_WV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@YA?AV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@PEB_W0V10@@Z @ 0x1800444E0 (--$_Copy_unchecked@PEB_WV-$back_insert_iterator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ??$_Regex_search1@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@_WV?$regex_traits@_W@2@PEB_W@std@@YA_NPEB_W0PEAV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@0@AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@0@Z @ 0x18004455C (--$_Regex_search1@PEB_WV-$allocator@V-$sub_match@PEB_W@std@@@std@@_WV-$regex_traits@_W@2@PEB_W@s.c)
 *     ??$_Format_default@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@PEB_WV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@AEBV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@0@V10@PEB_W2W4match_flag_type@regex_constants@0@@Z @ 0x18027E67C (--$_Format_default@PEB_WV-$allocator@V-$sub_match@PEB_W@std@@@std@@PEB_WV-$back_insert_iterator@.c)
 *     ??$_Format_sed@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@PEB_WV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@AEBV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@0@V10@PEB_W2W4match_flag_type@regex_constants@0@@Z @ 0x18027E8C0 (--$_Format_sed@PEB_WV-$allocator@V-$sub_match@PEB_W@std@@@std@@PEB_WV-$back_insert_iterator@V-$b.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Regex_replace1<std::back_insert_iterator<std::wstring>,wchar_t const *,std::regex_traits<wchar_t>,wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6)
{
  __int64 v7; // rsi
  _QWORD *v9; // r15
  int v10; // r12d
  _QWORD *v11; // rdi
  __int64 *v12; // rax
  _QWORD *v13; // rdx
  __int64 v14; // r9
  __int64 v15; // r8
  __int64 *v16; // rax
  __int64 v17; // rdx
  _QWORD *v18; // rax
  __int64 *v19; // rcx
  _QWORD *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  int v23; // eax
  __int64 v25; // [rsp+20h] [rbp-81h]
  __int16 v26; // [rsp+28h] [rbp-79h]
  __int64 v27; // [rsp+30h] [rbp-71h] BYREF
  char v28; // [rsp+38h] [rbp-69h]
  __int128 v29; // [rsp+40h] [rbp-61h]
  __int128 v30; // [rsp+50h] [rbp-51h]
  __int64 v31; // [rsp+60h] [rbp-41h]
  char v32; // [rsp+68h] [rbp-39h]
  __int128 v33; // [rsp+70h] [rbp-31h]
  char v34; // [rsp+80h] [rbp-21h]
  _QWORD v35[2]; // [rsp+88h] [rbp-19h] BYREF
  char v36; // [rsp+98h] [rbp-9h]
  char v37; // [rsp+A0h] [rbp-1h] BYREF
  char v38; // [rsp+A8h] [rbp+7h] BYREF
  _QWORD *v39; // [rsp+F0h] [rbp+4Fh] BYREF
  char v40; // [rsp+100h] [rbp+5Fh] BYREF

  v39 = a1;
  v7 = a3;
  v9 = a1;
  v27 = 0LL;
  v28 = 0;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0;
  v33 = 0LL;
  v34 = 0;
  v35[0] = 0LL;
  v35[1] = 0LL;
  v36 = 0;
  v10 = 0;
  if ( (unsigned __int8)std::_Regex_search1<wchar_t const *,std::allocator<std::sub_match<wchar_t const *>>,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>(
                          a3,
                          a4,
                          (unsigned int)&v27,
                          a5,
                          0,
                          a3) )
  {
    v11 = a6;
    do
    {
      v12 = (__int64 *)std::_Copy_unchecked<wchar_t const *,std::back_insert_iterator<std::wstring>>(
                         &v40,
                         *((_QWORD *)&v30 + 1),
                         v31,
                         a2);
      v13 = v11;
      if ( v11[3] >= 8uLL )
        v13 = (_QWORD *)*v11;
      LODWORD(v14) = (_DWORD)v11;
      if ( v11[3] >= 8uLL )
        v14 = *v11;
      v25 = (__int64)v13 + 2 * v11[2];
      v15 = *v12;
      if ( (v10 & 0x400) != 0 )
        v16 = (__int64 *)std::_Format_sed<wchar_t const *,std::allocator<std::sub_match<wchar_t const *>>,wchar_t const *,std::back_insert_iterator<std::wstring>>(
                           (unsigned int)&v37,
                           (unsigned int)&v27,
                           v15,
                           v14,
                           v25);
      else
        v16 = (__int64 *)std::_Format_default<wchar_t const *,std::allocator<std::sub_match<wchar_t const *>>,wchar_t const *,std::back_insert_iterator<std::wstring>>(
                           (unsigned int)&v38,
                           (unsigned int)&v27,
                           v15,
                           v14,
                           v25,
                           v26);
      a2 = *v16;
      v17 = (*((_QWORD *)&v29 + 1) - (_QWORD)v29) / 24LL;
      v18 = v35;
      if ( v17 )
        v18 = (_QWORD *)v29;
      v7 = v18[1];
      if ( v7 == a4 )
        break;
      v19 = v35;
      if ( v17 )
        v19 = (__int64 *)v29;
      v20 = v35;
      if ( v17 )
        v20 = (_QWORD *)v29;
      v21 = *v19;
      v22 = v20[1];
      if ( v21 != v22 )
        v10 |= 0x100u;
      v23 = 0x2000;
      if ( v21 != v22 )
        v23 = 0;
    }
    while ( (unsigned __int8)std::_Regex_search1<wchar_t const *,std::allocator<std::sub_match<wchar_t const *>>,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>(
                               v7,
                               a4,
                               (unsigned int)&v27,
                               a5,
                               v10 | (unsigned int)v23,
                               v7) );
    v9 = v39;
  }
  *v9 = *(_QWORD *)std::_Copy_unchecked<wchar_t const *,std::back_insert_iterator<std::wstring>>(&v39, v7, a4, a2);
  if ( (_QWORD)v29 )
    std::_Deallocate<16,0>((char *)v29, (const struct std::nothrow_t *)(24 * (((_QWORD)v30 - (_QWORD)v29) / 24LL)));
  return v9;
}
