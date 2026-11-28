/*
 * XREFs of ?_Skip@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@QEAAPEB_WPEB_W0PEAV_Node_base@2@@Z @ 0x180110BBC
 * Callers:
 *     ??$_Regex_search1@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@_WV?$regex_traits@_W@2@PEB_W@std@@YA_NPEB_W0PEAV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@0@AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@0@Z @ 0x1800444CC (--$_Regex_search1@PEB_WV-$allocator@V-$sub_match@PEB_W@std@@@std@@_WV-$regex_traits@_W@2@PEB_W@s.c)
 *     ?_Skip@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@QEAAPEB_WPEB_W0PEAV_Node_base@2@@Z @ 0x180110BBC (-_Skip@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@QEAAPEB_WPEB_W0PEAV_Node_base@2@@Z.c)
 * Callees:
 *     ??$_Lookup_coll@PEB_W_W@std@@YAPEB_WPEB_W0PEBU?$_Sequence@_W@0@@Z @ 0x180045C38 (--$_Lookup_coll@PEB_W_W@std@@YAPEB_WPEB_W0PEBU-$_Sequence@_W@0@@Z.c)
 *     ?_Skip@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@QEAAPEB_WPEB_W0PEAV_Node_base@2@@Z @ 0x180110BBC (-_Skip@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@QEAAPEB_WPEB_W0PEAV_Node_base@2@@Z.c)
 *     ??$_Compare@PEB_WPEB_WV?$regex_traits@_W@std@@@std@@YAPEB_WPEB_W000AEBV?$regex_traits@_W@0@W4syntax_option_type@regex_constants@0@@Z @ 0x180110E80 (--$_Compare@PEB_WPEB_WV-$regex_traits@_W@std@@@std@@YAPEB_WPEB_W000AEBV-$regex_traits@_W@0@W4syn.c)
 *     ?isctype@?$_Regex_traits@_W@std@@QEBA_N_WF@Z @ 0x180111394 (-isctype@-$_Regex_traits@_W@std@@QEBA_N_WF@Z.c)
 *     ??$_Lookup_equiv@_WV?$regex_traits@_W@std@@@std@@YA_NGPEBU?$_Sequence@_W@0@AEBV?$regex_traits@_W@0@@Z @ 0x18020D508 (--$_Lookup_equiv@_WV-$regex_traits@_W@std@@@std@@YA_NGPEBU-$_Sequence@_W@0@AEBV-$regex_traits@_W.c)
 *     ??$_Lookup_range@_W@std@@YA_NIPEBU?$_Buf@_W@0@@Z @ 0x18020D688 (--$_Lookup_range@_W@std@@YA_NIPEBU-$_Buf@_W@0@@Z.c)
 *     ?translate@?$_Regex_traits@_W@std@@QEBA_W_W@Z @ 0x18021657C (-translate@-$_Regex_traits@_W@std@@QEBA_W_W@Z.c)
 */

__int16 *__fastcall std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Skip(
        __int64 a1,
        __int16 *a2,
        __int16 *a3,
        __int64 a4)
{
  __int64 v4; // rdi
  __int16 *v5; // rsi
  __int16 *v6; // rbx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  __int16 *v13; // rbp
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  __int64 v21; // rax
  unsigned int *v22; // r8
  unsigned __int64 v23; // rbp
  __int64 v24; // r14
  unsigned __int16 v25; // ax
  __int64 v26; // r9
  bool v27; // zf
  __int64 v28; // rax
  _WORD *v29; // rdx
  __int64 v30; // r8
  _WORD *v31; // rcx
  _WORD *v32; // rax
  int v33; // ecx
  __int64 v34; // rdx

  v4 = a4;
  v5 = a3;
  v6 = a2;
  if ( !a4 )
    v4 = *(_QWORD *)(a1 + 176);
  while ( 1 )
  {
    while ( 1 )
    {
      if ( a2 == a3 || !v4 )
        return v6;
      v8 = *(_DWORD *)(v4 + 8);
      if ( v8 > 9 )
        break;
      if ( v8 == 9 )
        goto LABEL_28;
      v9 = v8 - 1;
      if ( !v9 )
        goto LABEL_28;
      v10 = v9 - 1;
      if ( !v10 )
      {
        if ( *(a2 - 1) != 10 )
        {
          do
          {
            if ( *v6 == 10 )
              break;
            ++v6;
          }
          while ( v6 != a3 );
          if ( v6 != a3 )
            ++v6;
        }
        return v6;
      }
      v11 = v10 - 1;
      if ( !v11 )
      {
        do
        {
          if ( *v6 == 10 )
            break;
          ++v6;
        }
        while ( v6 != a3 );
        return v6;
      }
      v12 = v11 - 3;
      if ( !v12 )
      {
        do
        {
          v13 = v6 + 1;
          if ( (__int16 *)std::_Compare<wchar_t const *,wchar_t const *,std::regex_traits<wchar_t>>(
                            (_DWORD)v6,
                            (int)v6 + 2,
                            *(_QWORD *)(v4 + 40),
                            (unsigned int)*(_QWORD *)(v4 + 40) + 2,
                            *(_QWORD *)(a1 + 208),
                            *(_DWORD *)(a1 + 184)) != v6 )
            break;
          ++v6;
        }
        while ( v13 != v5 );
        return v6;
      }
      v20 = v12 - 1;
      if ( !v20 )
      {
        while ( 1 )
        {
          if ( v6 == v5 )
            return v6;
          v22 = *(unsigned int **)(v4 + 32);
          v23 = (unsigned __int16)*v6;
          if ( v22 && std::_Lookup_coll<wchar_t const *,wchar_t>(v6, v6 + 1, v22) != v6
            || (v24 = *(_QWORD *)(v4 + 56)) != 0
            && ((*(_DWORD *)(a1 + 184) & 0x800) == 0
              ? (v25 = v23)
              : (v25 = std::_Regex_traits<wchar_t>::translate(*(_QWORD *)(a1 + 208), (unsigned __int16)v23)),
                (unsigned __int8)std::_Lookup_range<wchar_t>(v25, v24)) )
          {
LABEL_48:
            v33 = 1;
            goto LABEL_53;
          }
          if ( (unsigned __int16)v23 >= 0x100u )
          {
            v28 = *(_QWORD *)(v4 + 48);
            if ( v28 )
            {
              v29 = *(_WORD **)(v28 + 8);
              v30 = *(unsigned int *)(v28 + 4);
              v31 = v29;
              v32 = &v29[v30];
              if ( v29 != v32 )
              {
                do
                {
                  if ( *v31 == (_WORD)v23 )
                    break;
                  ++v31;
                }
                while ( v31 != v32 );
              }
              if ( v31 != &v29[v30] )
                goto LABEL_48;
            }
            if ( *(_WORD *)(v4 + 64)
              && (unsigned __int8)std::_Regex_traits<wchar_t>::isctype(*(_QWORD *)(a1 + 208), (unsigned __int16)v23) )
            {
              goto LABEL_48;
            }
            v34 = *(_QWORD *)(v4 + 72);
            if ( v34 )
            {
              v27 = (unsigned __int8)std::_Lookup_equiv<wchar_t,std::regex_traits<wchar_t>>(
                                       (unsigned __int16)v23,
                                       v34,
                                       *(_QWORD *)(a1 + 208)) == 0;
LABEL_51:
              v33 = 1;
              if ( !v27 )
                goto LABEL_53;
            }
          }
          else
          {
            v26 = *(_QWORD *)(v4 + 40);
            if ( v26 )
            {
              v27 = ((unsigned __int8)(1 << (v23 & 7)) & *(_BYTE *)((v23 >> 3) + v26)) == 0;
              goto LABEL_51;
            }
          }
          v33 = 0;
LABEL_53:
          if ( v33 != (*(_DWORD *)(v4 + 12) & 1) )
            return v6;
          ++v6;
        }
      }
      if ( v20 != 1 )
        return v6;
LABEL_28:
      if ( v4 )
        v4 = *(_QWORD *)(v4 + 16);
    }
    v15 = v8 - 12;
    if ( !v15 )
    {
      v4 = 0LL;
      goto LABEL_28;
    }
    v16 = v15 - 1;
    if ( !v16 )
      goto LABEL_28;
    v17 = v16 - 1;
    if ( !v17 )
      goto LABEL_28;
    v18 = v17 - 2;
    if ( !v18 )
      break;
    v19 = v18 - 4;
    if ( !v19 )
      goto LABEL_28;
    if ( v19 != 1 )
      return v6;
    v4 = 0LL;
  }
  do
  {
    if ( !v4 )
      break;
    v21 = std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Skip(
            a1,
            v6,
            v5,
            *(_QWORD *)(v4 + 16));
    v4 = *(_QWORD *)(v4 + 40);
    v5 = (__int16 *)v21;
  }
  while ( v6 != (__int16 *)v21 );
  return v5;
}
