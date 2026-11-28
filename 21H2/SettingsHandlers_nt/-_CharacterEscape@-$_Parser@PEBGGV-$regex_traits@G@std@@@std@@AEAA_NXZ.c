/*
 * XREFs of ?_CharacterEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x1800CDBE0
 * Callers:
 *     ?_AtomEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800CBEB4 (-_AtomEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_ClassEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA?AW4_Prs_ret@2@_N@Z @ 0x1800CF804 (-_ClassEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA-AW4_Prs_ret@2@_N@Z.c)
 * Callees:
 *     ?_Error@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z @ 0x1800C8D3C (-_Error@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z.c)
 *     ?_Trans@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800C8D58 (-_Trans@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_Do_digits@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAHHH@Z @ 0x1800CE9D0 (-_Do_digits@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAHHH@Z.c)
 *     ?_IdentityEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x1800CEDE0 (-_IdentityEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_NXZ.c)
 */

char __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_CharacterEscape(
        __int64 a1)
{
  int v2; // ecx
  __int16 v3; // ax
  int v4; // eax
  unsigned __int16 *v5; // rcx
  unsigned __int16 *v6; // rdx
  int v7; // r8d
  unsigned __int16 *v8; // rdx
  _WORD *v9; // r8
  __int64 v10; // rcx
  int v11; // r8d
  __int64 v12; // rcx
  char result; // al
  unsigned __int16 *v14; // rdx
  _WORD *v15; // r8
  unsigned __int16 *v16; // rdx
  _WORD *v17; // r8

  if ( *(_DWORD *)(a1 + 124) == -1 )
  {
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(a1, 2u);
    __debugbreak();
  }
  v2 = *(_DWORD *)(a1 + 128);
  if ( (v2 & 0x10000) != 0 )
  {
    v3 = *(_WORD *)(a1 + 120);
    switch ( v3 )
    {
      case 'f':
        v4 = 12;
LABEL_18:
        *(_DWORD *)(a1 + 116) = v4;
        v5 = *(unsigned __int16 **)a1;
        if ( *(_QWORD *)a1 == *(_QWORD *)(a1 + 16) )
        {
LABEL_46:
          std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Trans((unsigned __int16 **)a1);
          goto LABEL_47;
        }
        if ( *v5 != 92 )
          goto LABEL_45;
        v6 = v5 + 1;
        if ( v5 + 1 == *(unsigned __int16 **)(a1 + 16) )
          goto LABEL_45;
        v7 = *(_DWORD *)(a1 + 128);
        if ( (v7 & 8) == 0 && (unsigned __int16)(*v6 - 40) <= 1u )
          goto LABEL_44;
        if ( (v7 & 0x10) != 0 )
        {
LABEL_45:
          *(_QWORD *)a1 = v5 + 1;
          goto LABEL_46;
        }
LABEL_43:
        if ( ((*v6 - 123) & 0xFFFD) == 0 )
        {
LABEL_44:
          v5 = v6;
          goto LABEL_45;
        }
        goto LABEL_45;
      case 'n':
        v4 = 10;
        goto LABEL_18;
      case 'r':
        v4 = 13;
        goto LABEL_18;
      case 't':
        v4 = 9;
        goto LABEL_18;
      case 'v':
        v4 = 11;
        goto LABEL_18;
    }
  }
  if ( (v2 & 0x8000) != 0 )
  {
    if ( *(_WORD *)(a1 + 120) == 97 )
    {
      v4 = 7;
      goto LABEL_18;
    }
    if ( *(_WORD *)(a1 + 120) == 98 )
    {
      v4 = 8;
      goto LABEL_18;
    }
  }
  if ( *(_WORD *)(a1 + 120) == 99 )
  {
    if ( (v2 & 0x40000) != 0 )
    {
      v8 = *(unsigned __int16 **)a1;
      if ( *(_QWORD *)a1 != *(_QWORD *)(a1 + 16) )
      {
        if ( *v8 == 92 )
        {
          v9 = v8 + 1;
          if ( v8 + 1 != *(unsigned __int16 **)(a1 + 16)
            && ((v2 & 8) == 0 && (unsigned __int16)(*v9 - 40) <= 1u || (v2 & 0x10) == 0 && ((*v9 - 123) & 0xFFFD) == 0) )
          {
            ++v8;
          }
        }
        *(_QWORD *)a1 = v8 + 1;
      }
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Trans((unsigned __int16 **)a1);
      if ( !(unsigned __int8)std::ctype<unsigned short>::is(
                               *(_QWORD *)(*(_QWORD *)(a1 + 104) + 8LL),
                               259LL,
                               *(unsigned __int16 *)(a1 + 120)) )
      {
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v10, 2u);
        JUMPOUT(0x1800CDF4ALL);
      }
      v5 = *(unsigned __int16 **)a1;
      *(_DWORD *)(a1 + 116) = *(_WORD *)(a1 + 120) & 0x1F;
      if ( v5 == *(unsigned __int16 **)(a1 + 16) )
        goto LABEL_46;
      if ( *v5 != 92 )
        goto LABEL_45;
      v6 = v5 + 1;
      if ( v5 + 1 == *(unsigned __int16 **)(a1 + 16) )
        goto LABEL_45;
      v11 = *(_DWORD *)(a1 + 128);
      if ( (v11 & 8) == 0 && (unsigned __int16)(*v6 - 40) <= 1u )
        goto LABEL_44;
      if ( (v11 & 0x10) != 0 )
        goto LABEL_45;
      goto LABEL_43;
    }
  }
  else if ( *(_WORD *)(a1 + 120) == 120 )
  {
    if ( (v2 & 0x1000) != 0 )
    {
      v14 = *(unsigned __int16 **)a1;
      if ( *(_QWORD *)a1 != *(_QWORD *)(a1 + 16) )
      {
        if ( *v14 == 92 )
        {
          v15 = v14 + 1;
          if ( v14 + 1 != *(unsigned __int16 **)(a1 + 16)
            && ((v2 & 8) == 0 && (unsigned __int16)(*v15 - 40) <= 1u || (v2 & 0x10) == 0 && ((*v15 - 123) & 0xFFFD) == 0) )
          {
            ++v14;
          }
        }
        *(_QWORD *)a1 = v14 + 1;
      }
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Trans((unsigned __int16 **)a1);
      if ( (unsigned int)std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_digits(
                           a1,
                           16LL,
                           2LL) )
      {
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v12, 2u);
        __debugbreak();
      }
      goto LABEL_47;
    }
  }
  else if ( *(_WORD *)(a1 + 120) == 117 && (v2 & 0x800) != 0 )
  {
    v16 = *(unsigned __int16 **)a1;
    if ( *(_QWORD *)a1 != *(_QWORD *)(a1 + 16) )
    {
      if ( *v16 == 92 )
      {
        v17 = v16 + 1;
        if ( v16 + 1 != *(unsigned __int16 **)(a1 + 16)
          && ((v2 & 8) == 0 && (unsigned __int16)(*v17 - 40) <= 1u || (v2 & 0x10) == 0 && ((*v17 - 123) & 0xFFFD) == 0) )
        {
          ++v16;
        }
      }
      *(_QWORD *)a1 = v16 + 1;
    }
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Trans((unsigned __int16 **)a1);
    if ( (unsigned int)std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_digits(
                         a1,
                         16LL,
                         4LL) )
    {
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v12, 2u);
      __debugbreak();
    }
    goto LABEL_47;
  }
  if ( (v2 & 0x2000) == 0
    || (unsigned int)std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_digits(
                       a1,
                       8LL,
                       3LL) == 3 )
  {
    return std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_IdentityEscape(a1);
  }
  if ( !*(_DWORD *)(a1 + 116) )
  {
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v12, 2u);
    __debugbreak();
  }
LABEL_47:
  if ( *(_DWORD *)(a1 + 116) > 0xFFFFu )
  {
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v12, 2u);
    __debugbreak();
  }
  result = 1;
  *(_DWORD *)(a1 + 116) = *(unsigned __int16 *)(a1 + 116);
  return result;
}
