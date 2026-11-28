/*
 * XREFs of ?_Alternative@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x1800C9788
 * Callers:
 *     ?_Disjunction@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800C818C (-_Disjunction@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ?_Error@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z @ 0x1800C7F5C (-_Error@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z.c)
 *     ?_Trans@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800C7F78 (-_Trans@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_New_node@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAPEAV_Node_base@2@W4_Node_type@2@@Z @ 0x1800C9BE0 (-_New_node@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@AEAAPEAV_Node_base@2@W4_Node_type@2@@Z.c)
 *     ?_CharacterClass@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800CAE68 (-_CharacterClass@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_AtomEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800CB0D4 (-_AtomEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_Wrapped_disjunction@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x1800CB244 (-_Wrapped_disjunction@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_NXZ.c)
 *     ?_Quantifier@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800CB4C0 (-_Quantifier@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_Add_char@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXG@Z @ 0x1800CB770 (-_Add_char@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXG@Z.c)
 */

char __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Alternative(
        __int64 a1)
{
  char result; // al
  __int64 v3; // rcx
  unsigned __int16 *v4; // rcx
  _WORD *v5; // rdx
  int v6; // r8d
  __int64 v7; // rdx
  unsigned __int16 *v8; // rcx
  _WORD *v9; // rdx
  int v10; // r8d
  __int64 v11; // rcx
  unsigned __int16 *v12; // rcx
  _WORD *v13; // rdx
  int v14; // r8d
  unsigned __int16 *v15; // rcx
  _WORD *v16; // rdx
  int v17; // r8d
  __int64 v18; // rcx
  char v19; // di
  unsigned __int16 *v20; // rcx
  _WORD *v21; // rdx
  int v22; // r8d
  unsigned __int16 *v23; // rcx
  _WORD *v24; // rdx
  int v25; // r8d
  unsigned __int16 *v26; // rcx
  _WORD *v27; // rdx
  int v28; // r8d

  result = 0;
  v3 = *(unsigned int *)(a1 + 124);
  if ( (_DWORD)v3 != -1 )
  {
    while ( 1 )
    {
      if ( (_DWORD)v3 == 124 )
        return result;
      if ( (_DWORD)v3 == 41 )
      {
        if ( *(_DWORD *)(a1 + 28) )
          return result;
        if ( (*(_DWORD *)(a1 + 128) & 0x10000000) == 0 )
        {
          std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v3, 5u);
          __debugbreak();
        }
      }
      if ( (_DWORD)v3 == 46 )
      {
        std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_New_node(a1 + 64, 5LL);
        goto LABEL_35;
      }
      if ( (_DWORD)v3 == 92 )
        break;
      switch ( (_DWORD)v3 )
      {
        case '[':
          v8 = *(unsigned __int16 **)a1;
          if ( *(_QWORD *)a1 != *(_QWORD *)(a1 + 16) )
          {
            if ( *v8 == 92 )
            {
              v9 = v8 + 1;
              if ( v8 + 1 != *(unsigned __int16 **)(a1 + 16) )
              {
                if ( (v10 = *(_DWORD *)(a1 + 128), (v10 & 8) == 0) && (unsigned __int16)(*v9 - 40) <= 1u
                  || (v10 & 0x10) == 0 && ((*v9 - 123) & 0xFFFD) == 0 )
                {
                  ++v8;
                }
              }
            }
            *(_QWORD *)a1 = v8 + 1;
          }
          std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Trans((unsigned __int16 **)a1);
          std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_CharacterClass(a1);
          if ( *(_DWORD *)(a1 + 124) != 93 )
          {
            std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v11, 4u);
            __debugbreak();
          }
LABEL_35:
          v12 = *(unsigned __int16 **)a1;
          if ( *(_QWORD *)a1 != *(_QWORD *)(a1 + 16) )
          {
            if ( *v12 == 92 )
            {
              v13 = v12 + 1;
              if ( v12 + 1 != *(unsigned __int16 **)(a1 + 16) )
              {
                if ( (v14 = *(_DWORD *)(a1 + 128), (v14 & 8) == 0) && (unsigned __int16)(*v13 - 40) <= 1u
                  || (v14 & 0x10) == 0 && ((*v13 - 123) & 0xFFFD) == 0 )
                {
                  ++v12;
                }
              }
            }
            *(_QWORD *)a1 = v12 + 1;
          }
          std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Trans((unsigned __int16 **)a1);
LABEL_98:
          std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Quantifier(a1);
          goto LABEL_99;
        case '(':
          v15 = *(unsigned __int16 **)a1;
          if ( *(_QWORD *)a1 != *(_QWORD *)(a1 + 16) )
          {
            if ( *v15 == 92 )
            {
              v16 = v15 + 1;
              if ( v15 + 1 != *(unsigned __int16 **)(a1 + 16) )
              {
                if ( (v17 = *(_DWORD *)(a1 + 128), (v17 & 8) == 0) && (unsigned __int16)(*v16 - 40) <= 1u
                  || (v17 & 0x10) == 0 && ((*v16 - 123) & 0xFFFD) == 0 )
                {
                  ++v15;
                }
              }
            }
            *(_QWORD *)a1 = v15 + 1;
          }
          std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Trans((unsigned __int16 **)a1);
          v19 = std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Wrapped_disjunction(a1);
          if ( *(_DWORD *)(a1 + 124) != 41 )
          {
            std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v18, 5u);
            __debugbreak();
          }
          v20 = *(unsigned __int16 **)a1;
          if ( *(_QWORD *)a1 != *(_QWORD *)(a1 + 16) )
          {
            if ( *v20 == 92 )
            {
              v21 = v20 + 1;
              if ( v20 + 1 != *(unsigned __int16 **)(a1 + 16) )
              {
                if ( (v22 = *(_DWORD *)(a1 + 128), (v22 & 8) == 0) && (unsigned __int16)(*v21 - 40) <= 1u
                  || (v22 & 0x10) == 0 && ((*v21 - 123) & 0xFFFD) == 0 )
                {
                  ++v20;
                }
              }
            }
            *(_QWORD *)a1 = v20 + 1;
          }
          break;
        case '^':
          v7 = 2LL;
LABEL_69:
          std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_New_node(a1 + 64, v7);
          goto LABEL_70;
        case '$':
          v7 = 3LL;
          goto LABEL_69;
        default:
          if ( (unsigned int)(v3 - 42) <= 1 || (_DWORD)v3 == 63 || (_DWORD)v3 == 123 )
          {
            std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v3, 0xAu);
            __debugbreak();
          }
          if ( (_DWORD)v3 == 125 && (*(_DWORD *)(a1 + 128) & 0x10000000) == 0 )
          {
            std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v3, 6u);
            __debugbreak();
          }
          if ( (_DWORD)v3 == 93 && (*(_DWORD *)(a1 + 128) & 0x10000000) == 0 )
          {
            std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v3, 4u);
            JUMPOUT(0x1800C9BD6LL);
          }
          std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char(
            a1 + 64,
            *(unsigned __int16 *)(a1 + 120));
          v26 = *(unsigned __int16 **)a1;
          if ( *(_QWORD *)a1 != *(_QWORD *)(a1 + 16) )
          {
            if ( *v26 == 92 )
            {
              v27 = v26 + 1;
              if ( v26 + 1 != *(unsigned __int16 **)(a1 + 16) )
              {
                if ( (v28 = *(_DWORD *)(a1 + 128), (v28 & 8) == 0) && (unsigned __int16)(*v27 - 40) <= 1u
                  || (v28 & 0x10) == 0 && ((*v27 - 123) & 0xFFFD) == 0 )
                {
                  ++v26;
                }
              }
            }
            *(_QWORD *)a1 = v26 + 1;
          }
          v19 = 1;
          break;
      }
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Trans((unsigned __int16 **)a1);
      if ( v19 )
        goto LABEL_98;
LABEL_99:
      v3 = *(unsigned int *)(a1 + 124);
      result = 1;
      if ( (_DWORD)v3 == -1 )
        return result;
    }
    v4 = *(unsigned __int16 **)a1;
    if ( *(_QWORD *)a1 != *(_QWORD *)(a1 + 16) )
    {
      if ( *v4 == 92 )
      {
        v5 = v4 + 1;
        if ( v4 + 1 != *(unsigned __int16 **)(a1 + 16) )
        {
          if ( (v6 = *(_DWORD *)(a1 + 128), (v6 & 8) == 0) && (unsigned __int16)(*v5 - 40) <= 1u
            || (v6 & 0x10) == 0 && ((*v5 - 123) & 0xFFFD) == 0 )
          {
            ++v4;
          }
        }
      }
      *(_QWORD *)a1 = v4 + 1;
    }
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Trans((unsigned __int16 **)a1);
    if ( *(char *)(a1 + 128) < 0 )
    {
      if ( *(_WORD *)(a1 + 120) == 98 )
      {
        v7 = 4LL;
        goto LABEL_69;
      }
      if ( *(_WORD *)(a1 + 120) == 66 )
      {
        std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_New_node(a1 + 64, 4LL);
        *(_DWORD *)(*(_QWORD *)(a1 + 72) + 12LL) ^= 1u;
LABEL_70:
        v23 = *(unsigned __int16 **)a1;
        if ( *(_QWORD *)a1 != *(_QWORD *)(a1 + 16) )
        {
          if ( *v23 == 92 )
          {
            v24 = v23 + 1;
            if ( v23 + 1 != *(unsigned __int16 **)(a1 + 16) )
            {
              if ( (v25 = *(_DWORD *)(a1 + 128), (v25 & 8) == 0) && (unsigned __int16)(*v24 - 40) <= 1u
                || (v25 & 0x10) == 0 && ((*v24 - 123) & 0xFFFD) == 0 )
              {
                ++v23;
              }
            }
          }
          *(_QWORD *)a1 = v23 + 1;
        }
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Trans((unsigned __int16 **)a1);
        goto LABEL_99;
      }
    }
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_AtomEscape(a1);
    goto LABEL_98;
  }
  return result;
}
