/*
 * XREFs of ?_Add_char_to_array@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXG@Z @ 0x1800CE3A8
 * Callers:
 *     ?_Add_char_to_class@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXG@Z @ 0x1800CD2F0 (-_Add_char_to_class@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXG@Z.c)
 *     ?_Add_range@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXGG@Z @ 0x1800CE11C (-_Add_range@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXGG@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char_to_array(
        __int64 a1,
        __int64 a2)
{
  __int16 v2; // si
  __int64 v4; // rdi
  unsigned int *v5; // rbx
  unsigned int v6; // eax
  unsigned int v7; // edi
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 result; // rax
  _DWORD *v11; // [rsp+30h] [rbp+8h]

  v2 = a2;
  if ( (*(_DWORD *)(a1 + 16) & 0x100) != 0 )
    v2 = std::ctype<unsigned short>::tolower(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL), a2);
  v4 = *(_QWORD *)(a1 + 8);
  v5 = *(unsigned int **)(v4 + 48);
  if ( !v5 )
  {
    v11 = operator new(0x10uLL);
    *v11 = 0;
    v11[1] = 0;
    *((_QWORD *)v11 + 1) = 0LL;
    v5 = v11;
    *(_QWORD *)(v4 + 48) = v11;
  }
  v6 = v5[1];
  if ( *v5 <= v6 )
  {
    v7 = v6 + 16;
    v8 = _o_realloc(*((_QWORD *)v5 + 1), 2LL * (v6 + 16));
    if ( !v8 )
    {
      std::_Xbad_alloc();
      __debugbreak();
    }
    *((_QWORD *)v5 + 1) = v8;
    v6 = v5[1];
    *v5 = v7;
  }
  v9 = v6;
  result = *((_QWORD *)v5 + 1);
  *(_WORD *)(result + 2 * v9) = v2;
  ++v5[1];
  return result;
}
