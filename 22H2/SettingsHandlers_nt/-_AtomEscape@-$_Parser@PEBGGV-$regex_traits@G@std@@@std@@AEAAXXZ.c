/*
 * XREFs of ?_AtomEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800CB0D4
 * Callers:
 *     ?_Alternative@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x1800C9788 (-_Alternative@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_NXZ.c)
 * Callees:
 *     ?_Error@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z @ 0x1800C7F5C (-_Error@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z.c)
 *     ?_Add_char@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXG@Z @ 0x1800CB770 (-_Add_char@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXG@Z.c)
 *     ?_CharacterClassEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_N_N@Z @ 0x1800CCCE8 (-_CharacterClassEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_N_N@Z.c)
 *     ?_CharacterEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x1800CCE00 (-_CharacterEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_NXZ.c)
 *     ?_Do_digits@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAHHH@Z @ 0x1800CDBF0 (-_Do_digits@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAHHH@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_AtomEscape(
        __int64 a1)
{
  __int64 v2; // rcx
  unsigned __int64 v3; // rdi
  int v4; // eax
  _QWORD *v5; // rdx
  __int64 result; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx

  if ( (*(_DWORD *)(a1 + 128) & 0x100) == 0
    || (unsigned int)std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_digits(
                       a1,
                       10LL,
                       0x7FFFFFFFLL) == 0x7FFFFFFF )
  {
    if ( (unsigned __int8)std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_CharacterEscape(a1) )
      return std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char(
               a1 + 64,
               *(unsigned __int16 *)(a1 + 116));
    if ( (*(_DWORD *)(a1 + 128) & 0x20000) == 0
      || (result = std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_CharacterClassEscape(
                     a1,
                     1LL),
          !(_BYTE)result) )
    {
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v8, 2u);
      JUMPOUT(0x1800CB23CLL);
    }
  }
  else
  {
    v3 = *(int *)(a1 + 116);
    v4 = *(_DWORD *)(a1 + 128);
    if ( !(_DWORD)v3 )
    {
      if ( (v4 & 0x100000) == 0 )
      {
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v2, 2u);
        __debugbreak();
      }
      return std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char(
               a1 + 64,
               *(unsigned __int16 *)(a1 + 116));
    }
    if ( (v4 & 0x200) != 0 && (unsigned int)v3 > 9
      || (v2 = *(int *)(a1 + 116), *(unsigned int *)(a1 + 24) < v3)
      || *(_QWORD *)(a1 + 56) <= v3
      || (v2 = v3 & 0x1F, ((1 << (v3 & 0x1F)) & *(_DWORD *)(*(_QWORD *)(a1 + 32) + 4 * (v3 >> 5))) == 0) )
    {
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v2, 3u);
      __debugbreak();
    }
    v5 = operator new(0x28uLL);
    v5[3] = 0LL;
    *((_DWORD *)v5 + 3) = 0;
    v5[2] = 0LL;
    *((_DWORD *)v5 + 2) = 15;
    *v5 = &std::_Node_capture::`vftable';
    *((_DWORD *)v5 + 8) = v3;
    v5[3] = *(_QWORD *)(a1 + 72);
    result = *(_QWORD *)(a1 + 72);
    v7 = *(_QWORD *)(result + 16);
    if ( v7 )
    {
      v5[2] = v7;
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 16LL) + 24LL) = v5;
      result = *(_QWORD *)(a1 + 72);
    }
    *(_QWORD *)(result + 16) = v5;
    *(_QWORD *)(a1 + 72) = v5;
  }
  return result;
}
