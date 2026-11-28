/*
 * XREFs of ?_ClassAtom@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA?AW4_Prs_ret@2@XZ @ 0x1800CDD0C
 * Callers:
 *     ?_CharacterClass@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800CAE68 (-_CharacterClass@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ?_Trans@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800C7F78 (-_Trans@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_Do_ex_class@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z @ 0x1800CE7A8 (-_Do_ex_class@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z.c)
 *     ?_ClassEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA?AW4_Prs_ret@2@_N@Z @ 0x1800CEA24 (-_ClassEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA-AW4_Prs_ret@2@_N@Z.c)
 */

__int64 __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_ClassAtom(
        __int64 a1)
{
  int v1; // eax
  unsigned __int16 *v3; // rcx
  _WORD *v4; // rdx
  int v5; // r8d
  int v6; // ecx
  __int16 v8; // ax
  int v9; // eax
  unsigned __int16 *v10; // rcx
  unsigned __int16 *v11; // rdx
  int v12; // r8d
  unsigned __int16 *v13; // rcx
  _WORD *v14; // rdx
  int v15; // r8d
  unsigned __int64 v16; // rsi
  __int64 v17; // rcx
  unsigned __int16 *v18; // rcx
  _WORD *v19; // rdx
  int v20; // r8d
  int v21; // r8d

  v1 = *(_DWORD *)(a1 + 124);
  switch ( v1 )
  {
    case 92:
      v3 = *(unsigned __int16 **)a1;
      if ( v3 != *(unsigned __int16 **)(a1 + 16) )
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
      v6 = *(_DWORD *)(a1 + 128);
      if ( (v6 & 0x200000) != 0 )
        return std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_ClassEscape(a1);
      if ( (v6 & 0x10000) != 0 )
      {
        v8 = *(_WORD *)(a1 + 120);
        switch ( v8 )
        {
          case 'f':
            v9 = 12;
            goto LABEL_29;
          case 'n':
            v9 = 10;
            goto LABEL_29;
          case 'r':
            v9 = 13;
            goto LABEL_29;
          case 't':
            v9 = 9;
            goto LABEL_29;
          case 'v':
            v9 = 11;
            goto LABEL_29;
        }
      }
      if ( (v6 & 0x8000) != 0 )
      {
        if ( *(_WORD *)(a1 + 120) == 97 )
        {
          v9 = 7;
          goto LABEL_29;
        }
        if ( *(_WORD *)(a1 + 120) == 98 )
        {
          v9 = 8;
LABEL_29:
          *(_DWORD *)(a1 + 116) = v9;
          v10 = *(unsigned __int16 **)a1;
          if ( *(_QWORD *)a1 != *(_QWORD *)(a1 + 16) )
          {
            if ( *v10 != 92 )
              goto LABEL_71;
            v11 = v10 + 1;
            if ( v10 + 1 == *(unsigned __int16 **)(a1 + 16) )
              goto LABEL_71;
            v12 = *(_DWORD *)(a1 + 128);
            if ( (v12 & 8) == 0 && (unsigned __int16)(*v11 - 40) <= 1u )
              goto LABEL_70;
            if ( (v12 & 0x10) != 0 )
              goto LABEL_71;
            goto LABEL_69;
          }
          goto LABEL_72;
        }
      }
      *(_DWORD *)(a1 + 116) = 92;
      return 1LL;
    case 91:
      v13 = *(unsigned __int16 **)a1;
      if ( v13 != *(unsigned __int16 **)(a1 + 16) )
      {
        if ( *v13 == 92 )
        {
          v14 = v13 + 1;
          if ( v13 + 1 != *(unsigned __int16 **)(a1 + 16) )
          {
            if ( (v15 = *(_DWORD *)(a1 + 128), (v15 & 8) == 0) && (unsigned __int16)(*v14 - 40) <= 1u
              || (v15 & 0x10) == 0 && ((*v14 - 123) & 0xFFFD) == 0 )
            {
              ++v13;
            }
          }
        }
        *(_QWORD *)a1 = v13 + 1;
      }
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Trans((unsigned __int16 **)a1);
      v16 = *(int *)(a1 + 124);
      if ( (unsigned int)v16 > 0x3D || (v17 = 0x2400400000000000LL, !_bittest64(&v17, v16)) )
      {
        *(_DWORD *)(a1 + 116) = 91;
        return 1LL;
      }
      v18 = *(unsigned __int16 **)a1;
      if ( *(_QWORD *)a1 != *(_QWORD *)(a1 + 16) )
      {
        if ( *v18 == 92 )
        {
          v19 = v18 + 1;
          if ( v18 + 1 != *(unsigned __int16 **)(a1 + 16) )
          {
            if ( (v20 = *(_DWORD *)(a1 + 128), (v20 & 8) == 0) && (unsigned __int16)(*v19 - 40) <= 1u
              || (v20 & 0x10) == 0 && ((*v19 - 123) & 0xFFFD) == 0 )
            {
              ++v18;
            }
          }
        }
        *(_QWORD *)a1 = v18 + 1;
      }
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Trans((unsigned __int16 **)a1);
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_ex_class(
        a1,
        (unsigned int)v16);
      return 2LL;
    case 93:
    case -1:
      return 0LL;
    default:
      *(_DWORD *)(a1 + 116) = *(unsigned __int16 *)(a1 + 120);
      v10 = *(unsigned __int16 **)a1;
      if ( v10 != *(unsigned __int16 **)(a1 + 16) )
      {
        if ( *v10 != 92 )
          goto LABEL_71;
        v11 = v10 + 1;
        if ( v10 + 1 == *(unsigned __int16 **)(a1 + 16) )
          goto LABEL_71;
        v21 = *(_DWORD *)(a1 + 128);
        if ( (v21 & 8) == 0 && (unsigned __int16)(*v11 - 40) <= 1u )
          goto LABEL_70;
        if ( (v21 & 0x10) != 0 )
        {
LABEL_71:
          *(_QWORD *)a1 = v10 + 1;
          goto LABEL_72;
        }
LABEL_69:
        if ( ((*v11 - 123) & 0xFFFD) == 0 )
        {
LABEL_70:
          v10 = v11;
          goto LABEL_71;
        }
        goto LABEL_71;
      }
LABEL_72:
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Trans((unsigned __int16 **)a1);
      return 1LL;
  }
}
