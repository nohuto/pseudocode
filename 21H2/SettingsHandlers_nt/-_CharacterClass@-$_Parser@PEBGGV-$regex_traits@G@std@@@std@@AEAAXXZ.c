/*
 * XREFs of ?_CharacterClass@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800CBC48
 * Callers:
 *     ?_Alternative@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x1800CA568 (-_Alternative@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_NXZ.c)
 * Callees:
 *     ?_Error@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z @ 0x1800C8D3C (-_Error@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z.c)
 *     ?_Trans@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800C8D58 (-_Trans@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?translate@?$_Regex_traits@G@std@@QEBAGG@Z @ 0x1800CD88C (-translate@-$_Regex_traits@G@std@@QEBAGG@Z.c)
 *     ?_Add_class@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXXZ @ 0x1800CE040 (-_Add_class@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXXZ.c)
 *     ?_Add_char_to_class@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXG@Z @ 0x1800CE0D0 (-_Add_char_to_class@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXG@Z.c)
 *     ?_ClassAtom@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA?AW4_Prs_ret@2@XZ @ 0x1800CEAEC (-_ClassAtom@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA-AW4_Prs_ret@2@XZ.c)
 *     ?_Add_range@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXGG@Z @ 0x1800CEEFC (-_Add_range@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXGG@Z.c)
 */

__int64 __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_CharacterClass(
        __int64 a1)
{
  __int64 v1; // rsi
  unsigned __int16 *v3; // rcx
  _WORD *v4; // rdx
  int v5; // r8d
  unsigned __int16 *v6; // rcx
  _WORD *v7; // rdx
  int v8; // r8d
  __int64 result; // rax
  __int64 v10; // rcx
  unsigned __int16 *v11; // rcx
  _WORD *v12; // rdx
  int v13; // r8d
  unsigned __int16 v14; // di
  int v15; // eax
  __int64 v16; // rcx
  unsigned __int16 v17; // ax
  __int64 v18; // rcx

  v1 = a1 + 64;
  std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_class(a1 + 64);
  if ( *(_DWORD *)(a1 + 124) == 94 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 72) + 12LL) ^= 1u;
    v3 = *(unsigned __int16 **)a1;
    if ( *(_QWORD *)a1 != *(_QWORD *)(a1 + 16) )
    {
      if ( *v3 == 92 )
      {
        v4 = v3 + 1;
        if ( v3 + 1 != *(unsigned __int16 **)(a1 + 16) )
        {
          if ( (v5 = *(_DWORD *)(a1 + 128), (v5 & 8) == 0) && (unsigned __int16)(*v4 - 40) <= 1u
            || (v5 & 0x10) == 0 && ((*v4 - 123) & 0xFFFD) == 0 )
          {
            ++v3;
          }
        }
      }
      *(_QWORD *)a1 = v3 + 1;
    }
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Trans((unsigned __int16 **)a1);
  }
  if ( (*(_DWORD *)(a1 + 128) & 0x20000000) != 0 && *(_DWORD *)(a1 + 124) == 93 )
  {
    std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char_to_class(v1);
    v6 = *(unsigned __int16 **)a1;
    if ( *(_QWORD *)a1 != *(_QWORD *)(a1 + 16) )
    {
      if ( *v6 == 92 )
      {
        v7 = v6 + 1;
        if ( v6 + 1 != *(unsigned __int16 **)(a1 + 16) )
        {
          if ( (v8 = *(_DWORD *)(a1 + 128), (v8 & 8) == 0) && (unsigned __int16)(*v7 - 40) <= 1u
            || (v8 & 0x10) == 0 && ((*v7 - 123) & 0xFFFD) == 0 )
          {
            ++v6;
          }
        }
      }
      *(_QWORD *)a1 = v6 + 1;
    }
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Trans((unsigned __int16 **)a1);
  }
  while ( 1 )
  {
    result = std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_ClassAtom(a1);
    if ( !(_DWORD)result )
      break;
    if ( (_DWORD)result != 2 )
    {
      if ( !*(_DWORD *)(a1 + 116) && (*(_DWORD *)(a1 + 128) & 0x100000) == 0 )
      {
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v10, 2u);
        __debugbreak();
      }
      if ( *(_DWORD *)(a1 + 124) == 45 )
      {
        v11 = *(unsigned __int16 **)a1;
        if ( *(_QWORD *)a1 != *(_QWORD *)(a1 + 16) )
        {
          if ( *v11 == 92 )
          {
            v12 = v11 + 1;
            if ( v11 + 1 != *(unsigned __int16 **)(a1 + 16) )
            {
              if ( (v13 = *(_DWORD *)(a1 + 128), (v13 & 8) == 0) && (unsigned __int16)(*v12 - 40) <= 1u
                || (v13 & 0x10) == 0 && ((*v12 - 123) & 0xFFFD) == 0 )
              {
                ++v11;
              }
            }
          }
          *(_QWORD *)a1 = v11 + 1;
        }
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Trans((unsigned __int16 **)a1);
        v14 = *(_WORD *)(a1 + 116);
        v15 = std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_ClassAtom(a1);
        if ( !v15 )
        {
          std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char_to_class(v1);
          return std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char_to_class(v1);
        }
        if ( v15 == 2 )
        {
          std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v16, 8u);
          __debugbreak();
        }
        if ( (*(_DWORD *)(a1 + 112) & 0x800) != 0 )
        {
          v17 = std::_Regex_traits<unsigned short>::translate(*(_QWORD *)(a1 + 104), *(unsigned __int16 *)(a1 + 116));
          v18 = *(_QWORD *)(a1 + 104);
          *(_DWORD *)(a1 + 116) = v17;
          v14 = std::_Regex_traits<unsigned short>::translate(v18, v14);
        }
        if ( *(_WORD *)(a1 + 116) < v14 )
        {
          std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v16, 8u);
          JUMPOUT(0x1800CBEAALL);
        }
        std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_range(v1, v14);
      }
      else
      {
        std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char_to_class(v1);
      }
    }
  }
  return result;
}
