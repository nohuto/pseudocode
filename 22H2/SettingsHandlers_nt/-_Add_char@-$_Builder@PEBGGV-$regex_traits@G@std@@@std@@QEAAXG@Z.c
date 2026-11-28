/*
 * XREFs of ?_Add_char@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXG@Z @ 0x1800CB770
 * Callers:
 *     ?_Alternative@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x1800C9788 (-_Alternative@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_NXZ.c)
 *     ?_AtomEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800CB0D4 (-_AtomEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_Add_rep@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXHH_N@Z @ 0x1800CD384 (-_Add_rep@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXHH_N@Z.c)
 * Callees:
 *     ?translate@?$_Regex_traits@G@std@@QEBAGG@Z @ 0x1800CCAAC (-translate@-$_Regex_traits@G@std@@QEBAGG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char(
        __int64 a1,
        unsigned __int16 a2)
{
  __int64 v2; // rax
  _DWORD *v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rcx
  unsigned __int16 v8; // ax
  __int64 v9; // rbx
  unsigned int v10; // eax
  unsigned int v11; // esi
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 8);
  if ( *(_DWORD *)(v2 + 8) != 6 || (*(_BYTE *)(v2 + 12) & 4) != 0 )
  {
    v5 = operator new(0x30uLL);
    v5[3] = 0;
    *((_QWORD *)v5 + 2) = 0LL;
    *((_QWORD *)v5 + 3) = 0LL;
    v5[2] = 6;
    *(_QWORD *)v5 = &std::_Node_str<unsigned short>::`vftable';
    v5[8] = 0;
    v5[9] = 0;
    *((_QWORD *)v5 + 5) = 0LL;
    *((_QWORD *)v5 + 3) = *(_QWORD *)(a1 + 8);
    v6 = *(_QWORD *)(a1 + 8);
    v7 = *(_QWORD *)(v6 + 16);
    if ( v7 )
    {
      *((_QWORD *)v5 + 2) = v7;
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL) + 24LL) = v5;
      v6 = *(_QWORD *)(a1 + 8);
    }
    *(_QWORD *)(v6 + 16) = v5;
    *(_QWORD *)(a1 + 8) = v5;
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x100) != 0 )
  {
    v8 = std::ctype<unsigned short>::tolower(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL), a2);
  }
  else
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x800) == 0 )
      goto LABEL_11;
    v8 = std::_Regex_traits<unsigned short>::translate(*(_QWORD *)(a1 + 24), a2);
  }
  a2 = v8;
LABEL_11:
  v9 = *(_QWORD *)(a1 + 8);
  v10 = *(_DWORD *)(v9 + 36);
  if ( *(_DWORD *)(v9 + 32) <= v10 )
  {
    v11 = v10 + 16;
    v12 = _o_realloc(*(_QWORD *)(v9 + 40), 2LL * (v10 + 16));
    if ( !v12 )
    {
      std::_Xbad_alloc();
      __debugbreak();
    }
    *(_QWORD *)(v9 + 40) = v12;
    v10 = *(_DWORD *)(v9 + 36);
    *(_DWORD *)(v9 + 32) = v11;
  }
  v13 = v10;
  result = *(_QWORD *)(v9 + 40);
  *(_WORD *)(result + 2 * v13) = a2;
  ++*(_DWORD *)(v9 + 36);
  return result;
}
