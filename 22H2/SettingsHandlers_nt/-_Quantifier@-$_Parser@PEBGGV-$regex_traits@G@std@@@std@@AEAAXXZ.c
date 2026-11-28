/*
 * XREFs of ?_Quantifier@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800CB4C0
 * Callers:
 *     ?_Alternative@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x1800C9788 (-_Alternative@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_NXZ.c)
 * Callees:
 *     ?_Error@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z @ 0x1800C7F5C (-_Error@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z.c)
 *     ?_Trans@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800C7F78 (-_Trans@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_Add_rep@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXHH_N@Z @ 0x1800CD384 (-_Add_rep@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXHH_N@Z.c)
 *     ?_Do_digits@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAHHH@Z @ 0x1800CDBF0 (-_Do_digits@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAHHH@Z.c)
 */

__int64 __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Quantifier(
        __int64 a1)
{
  __int64 result; // rax
  char v2; // bp
  int v3; // esi
  int v5; // edi
  unsigned __int16 *v6; // rcx
  _WORD *v7; // rdx
  int v8; // r8d
  __int64 v9; // rcx
  int v10; // eax
  unsigned __int16 *v11; // rcx
  _WORD *v12; // rdx
  int v13; // r8d
  unsigned __int16 *v14; // rcx
  _WORD *v15; // rdx
  int v16; // r8d
  __int64 v17; // r9
  int v18; // r8d
  unsigned __int16 *v19; // rcx
  _WORD *v20; // rdx

  result = *(unsigned int *)(a1 + 124);
  v2 = 0;
  v3 = -1;
  v5 = 0;
  if ( (_DWORD)result == 42 )
    goto LABEL_34;
  if ( (_DWORD)result != 43 )
  {
    if ( (_DWORD)result == 63 )
    {
      v3 = 1;
      goto LABEL_34;
    }
    if ( (_DWORD)result != 123 )
      return result;
    v6 = *(unsigned __int16 **)a1;
    if ( v6 != *(unsigned __int16 **)(a1 + 16) )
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
    if ( (unsigned int)std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_digits(
                         a1,
                         10LL,
                         0x7FFFFFFFLL) == 0x7FFFFFFF )
    {
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v9, 7u);
      __debugbreak();
    }
    v10 = *(_DWORD *)(a1 + 124);
    v5 = *(_DWORD *)(a1 + 116);
    if ( v10 == 44 )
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
      if ( *(_DWORD *)(a1 + 124) == 125 )
      {
LABEL_32:
        if ( v3 == -1 || v3 >= v5 )
          goto LABEL_34;
LABEL_60:
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v9, 7u);
        JUMPOUT(0x1800CB769LL);
      }
      if ( (unsigned int)std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_digits(
                           a1,
                           10LL,
                           0x7FFFFFFFLL) == 0x7FFFFFFF )
      {
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v9, 7u);
        __debugbreak();
      }
      v3 = *(_DWORD *)(a1 + 116);
      v10 = *(_DWORD *)(a1 + 124);
    }
    else
    {
      v3 = *(_DWORD *)(a1 + 116);
    }
    if ( v10 != 125 )
      goto LABEL_60;
    goto LABEL_32;
  }
  v5 = 1;
LABEL_34:
  *(_DWORD *)(*(_QWORD *)(a1 + 72) + 12LL) |= 4u;
  v14 = *(unsigned __int16 **)a1;
  if ( *(_QWORD *)a1 != *(_QWORD *)(a1 + 16) )
  {
    if ( *v14 == 92 )
    {
      v15 = v14 + 1;
      if ( v14 + 1 != *(unsigned __int16 **)(a1 + 16) )
      {
        if ( (v16 = *(_DWORD *)(a1 + 128), (v16 & 8) == 0) && (unsigned __int16)(*v15 - 40) <= 1u
          || (v16 & 0x10) == 0 && ((*v15 - 123) & 0xFFFD) == 0 )
        {
          ++v14;
        }
      }
    }
    *(_QWORD *)a1 = v14 + 1;
  }
  std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Trans((unsigned __int16 **)a1);
  v18 = *(_DWORD *)(a1 + 128);
  if ( (v18 & 0x400) != 0 && *(_DWORD *)(a1 + 124) == 63 )
  {
    v19 = *(unsigned __int16 **)a1;
    if ( *(_QWORD *)a1 != *(_QWORD *)(a1 + 16) )
    {
      if ( *v19 == 92 )
      {
        v20 = v19 + 1;
        if ( v19 + 1 != *(unsigned __int16 **)(a1 + 16)
          && ((v18 & 8) == 0 && (unsigned __int16)(*v20 - 40) <= 1u || (v18 & 0x10) == 0 && ((*v20 - 123) & 0xFFFD) == 0) )
        {
          ++v19;
        }
      }
      *(_QWORD *)a1 = v19 + 1;
    }
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Trans((unsigned __int16 **)a1);
  }
  else
  {
    v2 = 1;
  }
  LOBYTE(v17) = v2;
  return std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_rep(
           a1 + 64,
           (unsigned int)v5,
           (unsigned int)v3,
           v17);
}
