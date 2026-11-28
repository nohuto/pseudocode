/*
 * XREFs of ?_Alternative@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x180047434
 * Callers:
 *     ?_Disjunction@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180047110 (-_Disjunction@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ?_Wrapped_disjunction@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800466A8 (-_Wrapped_disjunction@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 *     ?_CharacterClass@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180046A58 (-_CharacterClass@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Next@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180047768 (-_Next@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Quantifier@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800477AC (-_Quantifier@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_AtomEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800478BC (-_AtomEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Link_node@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAPEAV_Node_base@2@PEAV32@@Z @ 0x180047C8C (-_Link_node@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAPEAV_Node_base@2@PEAV32@@Z.c)
 *     ?_New_node@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAPEAV_Node_base@2@W4_Node_type@2@@Z @ 0x18004815C (-_New_node@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAPEAV_Node_base@2@W4_Node_type@2@@.c)
 *     ?_Expect@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXW4_Meta_type@2@W4error_type@regex_constants@2@@Z @ 0x180048730 (-_Expect@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXW4_Meta_type@2@W4error_type@regex_c.c)
 *     ??2@YAPEAX_K@Z @ 0x180149404 (--2@YAPEAX_K@Z.c)
 *     ?translate@?$_Regex_traits@_W@std@@QEBA_W_W@Z @ 0x18021657C (-translate@-$_Regex_traits@_W@std@@QEBA_W_W@Z.c)
 */

char __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Alternative(__int64 a1)
{
  unsigned __int16 v1; // si
  char result; // al
  int v4; // ecx
  int v5; // edx
  char v6; // r14
  __int64 v7; // rax
  unsigned __int16 v8; // ax
  __int64 v9; // rdi
  unsigned int v10; // eax
  unsigned int v11; // ebp
  __int64 v12; // rax
  __int64 v13; // rdx
  _DWORD *v14; // [rsp+40h] [rbp+8h]

  for ( result = 0; ; result = 1 )
  {
    v4 = *(_DWORD *)(a1 + 124);
    v5 = 0x10000000;
    v6 = 1;
    if ( v4 == -1 || v4 == 124 )
      break;
    if ( v4 == 41 )
    {
      if ( *(_DWORD *)(a1 + 28) )
        return result;
      if ( (*(_DWORD *)(a1 + 128) & 0x10000000) == 0 )
      {
        std::_Xregex_error(5LL);
        __debugbreak();
LABEL_42:
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
        v6 = std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Wrapped_disjunction((_DWORD *)a1);
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Expect(a1, 41LL, 5LL);
LABEL_23:
        if ( !v6 )
          continue;
LABEL_24:
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Quantifier(a1);
        continue;
      }
    }
    if ( v4 == 46 )
    {
      std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_New_node(a1 + 64, 5LL);
      std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
      goto LABEL_24;
    }
    if ( v4 != 92 )
    {
      switch ( v4 )
      {
        case '[':
          std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
          std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_CharacterClass(a1);
          std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Expect(a1, 93LL, 4LL);
          goto LABEL_24;
        case '(':
          goto LABEL_42;
        case '^':
          v13 = 2LL;
          break;
        case '$':
          v13 = 3LL;
          break;
        default:
          if ( v4 == 63 || (unsigned int)(v4 - 42) <= 1 || v4 == 123 )
            goto LABEL_54;
          if ( v4 != 125 || (*(_DWORD *)(a1 + 128) & 0x10000000) != 0 )
          {
            if ( v4 == 93 )
              goto LABEL_49;
          }
          else
          {
            std::_Xregex_error(6LL);
            __debugbreak();
LABEL_49:
            if ( (v5 & *(_DWORD *)(a1 + 128)) == 0 )
            {
              std::_Xregex_error(4LL);
              __debugbreak();
              goto LABEL_51;
            }
          }
          v7 = *(_QWORD *)(a1 + 72);
          v1 = *(_WORD *)(a1 + 120);
          if ( *(_DWORD *)(v7 + 8) != 6 || (*(_BYTE *)(v7 + 12) & 4) != 0 )
          {
            v14 = operator new(0x30uLL);
            v14[3] = 0;
            *((_QWORD *)v14 + 2) = 0LL;
            *((_QWORD *)v14 + 3) = 0LL;
            *(_QWORD *)v14 = &std::_Node_str<wchar_t>::`vftable';
            v14[2] = 6;
            v14[8] = 0;
            v14[9] = 0;
            *((_QWORD *)v14 + 5) = 0LL;
            std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Link_node(a1 + 64, v14);
          }
          if ( (*(_DWORD *)(a1 + 80) & 0x100) != 0 )
          {
            v8 = std::ctype<wchar_t>::tolower(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 8LL), v1);
            goto LABEL_20;
          }
LABEL_51:
          if ( (*(_DWORD *)(a1 + 80) & 0x800) != 0 )
          {
            v8 = std::_Regex_traits<wchar_t>::translate(*(_QWORD *)(a1 + 88), v1);
LABEL_20:
            v1 = v8;
          }
          v9 = *(_QWORD *)(a1 + 72);
          v10 = *(_DWORD *)(v9 + 36);
          if ( *(_DWORD *)(v9 + 32) <= v10 )
          {
            v11 = v10 + 16;
            v12 = _o_realloc(*(_QWORD *)(v9 + 40), 2LL * (v10 + 16));
            if ( !v12 )
            {
              std::_Xbad_alloc();
              __debugbreak();
LABEL_54:
              std::_Xregex_error(10LL);
              __debugbreak();
              JUMPOUT(0x18004775FLL);
            }
            *(_QWORD *)(v9 + 40) = v12;
            v10 = *(_DWORD *)(v9 + 36);
            *(_DWORD *)(v9 + 32) = v11;
          }
          *(_WORD *)(*(_QWORD *)(v9 + 40) + 2LL * v10) = v1;
          ++*(_DWORD *)(v9 + 36);
          std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
          goto LABEL_23;
      }
      goto LABEL_44;
    }
    std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
    if ( (*(_DWORD *)(a1 + 128) & 0x80) != 0 && *(_WORD *)(a1 + 120) == 98 )
    {
      v13 = 4LL;
LABEL_44:
      std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_New_node(a1 + 64, v13);
      goto LABEL_36;
    }
    if ( (*(_DWORD *)(a1 + 128) & 0x80) == 0 || *(_WORD *)(a1 + 120) != 66 )
    {
      std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_AtomEscape(a1);
      goto LABEL_24;
    }
    std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_New_node(a1 + 64, 4LL);
    *(_DWORD *)(*(_QWORD *)(a1 + 72) + 12LL) ^= 1u;
LABEL_36:
    std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
  }
  return result;
}
