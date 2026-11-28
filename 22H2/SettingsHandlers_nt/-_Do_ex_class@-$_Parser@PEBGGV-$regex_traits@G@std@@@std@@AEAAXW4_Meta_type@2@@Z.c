/*
 * XREFs of ?_Do_ex_class@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z @ 0x1800CE7A8
 * Callers:
 *     ?_ClassAtom@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA?AW4_Prs_ret@2@XZ @ 0x1800CDD0C (-_ClassAtom@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA-AW4_Prs_ret@2@XZ.c)
 * Callees:
 *     ?_Error@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z @ 0x1800C7F5C (-_Error@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z.c)
 *     ?_Trans@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800C7F78 (-_Trans@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_Add_named_class@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXF_N@Z @ 0x1800CE2BC (-_Add_named_class@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXF_N@Z.c)
 *     ??$lookup_classname@PEBG@?$_Regex_traits@G@std@@QEBAFPEBG0_N@Z @ 0x1800CE468 (--$lookup_classname@PEBG@-$_Regex_traits@G@std@@QEBAFPEBG0_N@Z.c)
 *     ?_Add_equiv@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXPEBG0_J@Z @ 0x1800CEB10 (-_Add_equiv@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXPEBG0_J@Z.c)
 *     ?_Char_to_elts@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXPEBG0_JPEAPEAU?$_Sequence@G@2@@Z @ 0x1800CF0D8 (-_Char_to_elts@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@AEAAXPEBG0_JPEAPEAU-$_Sequence@G@2@@.c)
 */

__int64 __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_ex_class(
        __int64 a1,
        int a2)
{
  unsigned __int16 *v2; // rsi
  unsigned int v4; // eax
  unsigned __int16 **v5; // rbx
  unsigned int v6; // r14d
  __int64 v7; // rbp
  unsigned __int16 *v8; // rcx
  _WORD *v9; // rdx
  int v10; // r8d
  unsigned __int16 v11; // ax
  __int64 v12; // rcx
  unsigned __int16 *v13; // rcx
  _WORD *v14; // rdx
  int v15; // r8d
  __int64 v16; // rcx
  unsigned __int16 *v17; // rcx
  _WORD *v18; // rdx
  int v19; // r8d

  v2 = *(unsigned __int16 **)a1;
  v4 = *(_DWORD *)(a1 + 124);
  v5 = (unsigned __int16 **)a1;
  v6 = a2 != 46 ? 0xE : 0;
  v7 = 0LL;
  if ( a2 == 61 )
    v6 = 0;
  if ( a2 == 58 )
    v6 = 1;
  if ( v4 != 58 )
  {
    a1 = v4;
    do
    {
      v4 = a1;
      if ( (_DWORD)a1 == 61 || (_DWORD)a1 == 46 || (_DWORD)a1 == -1 )
        break;
      v8 = *v5;
      if ( *v5 != v5[2] )
      {
        if ( *v8 == 92 )
        {
          v9 = v8 + 1;
          if ( v8 + 1 != v5[2] )
          {
            if ( (v10 = *((_DWORD *)v5 + 32), (v10 & 8) == 0) && (unsigned __int16)(*v9 - 40) <= 1u
              || (v10 & 0x10) == 0 && ((*v9 - 123) & 0xFFFD) == 0 )
            {
              ++v8;
            }
          }
        }
        *v5 = v8 + 1;
      }
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Trans(v5);
      v4 = *((_DWORD *)v5 + 31);
      ++v7;
      a1 = v4;
    }
    while ( v4 != 58 );
  }
  if ( v4 != a2 )
  {
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(a1, v6);
    __debugbreak();
  }
  switch ( a2 )
  {
    case ':':
      v11 = std::_Regex_traits<unsigned short>::lookup_classname<unsigned short const *>(
              (__int64)v5[13],
              v2,
              *v5,
              BYTE1(*((_DWORD *)v5 + 28)) & 1);
      if ( !v11 )
      {
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v12, 1u);
        __debugbreak();
      }
      std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_named_class(
        (__int64)(v5 + 8),
        v11,
        0);
      break;
    case '=':
      if ( v2 == *v5 )
      {
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(a1, 0);
        __debugbreak();
      }
      std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_equiv(
        v5 + 8,
        v2,
        *v5,
        v7);
      break;
    case '.':
      if ( v2 == *v5 )
      {
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(a1, 0);
        JUMPOUT(0x1800CEA1ALL);
      }
      std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Char_to_elts(
        a1,
        (_DWORD)v2,
        (unsigned int)*v5,
        v7,
        (__int64)(v5[9] + 16));
      break;
  }
  v13 = *v5;
  if ( *v5 != v5[2] )
  {
    if ( *v13 == 92 )
    {
      v14 = v13 + 1;
      if ( v13 + 1 != v5[2] )
      {
        if ( (v15 = *((_DWORD *)v5 + 32), (v15 & 8) == 0) && (unsigned __int16)(*v14 - 40) <= 1u
          || (v15 & 0x10) == 0 && ((*v14 - 123) & 0xFFFD) == 0 )
        {
          ++v13;
        }
      }
    }
    *v5 = v13 + 1;
  }
  std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Trans(v5);
  if ( *((_DWORD *)v5 + 31) != 93 )
  {
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v16, v6);
    __debugbreak();
  }
  v17 = *v5;
  if ( *v5 != v5[2] )
  {
    if ( *v17 == 92 )
    {
      v18 = v17 + 1;
      if ( v17 + 1 != v5[2] )
      {
        if ( (v19 = *((_DWORD *)v5 + 32), (v19 & 8) == 0) && (unsigned __int16)(*v18 - 40) <= 1u
          || (v19 & 0x10) == 0 && ((*v18 - 123) & 0xFFFD) == 0 )
        {
          ++v17;
        }
      }
    }
    *v5 = v17 + 1;
  }
  return std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Trans(v5);
}
