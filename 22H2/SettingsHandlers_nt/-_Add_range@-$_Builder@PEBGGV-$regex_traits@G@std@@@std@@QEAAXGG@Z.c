/*
 * XREFs of ?_Add_range@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXGG@Z @ 0x1800CE11C
 * Callers:
 *     ?_CharacterClass@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800CAE68 (-_CharacterClass@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ?_Add_char_to_array@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXG@Z @ 0x1800CE3A8 (-_Add_char_to_array@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@AEAAXG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 */

void __fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_range(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3)
{
  unsigned int v4; // esi
  __int64 v5; // rbx
  __int64 v6; // rbp
  _OWORD *v7; // r8
  unsigned __int64 v8; // rdx
  char v9; // al
  unsigned int *v10; // rdi
  unsigned int v11; // eax
  unsigned int v12; // r14d
  __int64 v13; // rax
  unsigned int v14; // eax
  __int64 v15; // rax
  _DWORD *v16; // [rsp+40h] [rbp+8h]

  v4 = a3;
  if ( (*(_DWORD *)(a1 + 16) & 0x100) != 0 )
  {
    v5 = (unsigned __int16)std::ctype<unsigned short>::tolower(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL), a2);
    v4 = (unsigned __int16)std::ctype<unsigned short>::tolower(
                             *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                             (unsigned __int16)v4);
  }
  else
  {
    v5 = (unsigned __int16)a2;
  }
  v6 = *(_QWORD *)(a1 + 8);
  if ( (unsigned int)v5 <= v4 )
  {
    do
    {
      if ( v4 >= *(_DWORD *)(a1 + 32) )
        break;
      v7 = *(_OWORD **)(v6 + 40);
      if ( !v7 )
      {
        v7 = operator new(0x20uLL);
        *v7 = 0LL;
        v7[1] = 0LL;
        *(_QWORD *)(v6 + 40) = v7;
      }
      v8 = (unsigned __int64)(unsigned int)v5 >> 3;
      v9 = v5 & 7;
      v5 = (unsigned int)(v5 + 1);
      *((_BYTE *)v7 + v8) |= 1 << v9;
    }
    while ( (unsigned int)v5 <= v4 );
    if ( v4 >= (unsigned int)v5 )
    {
      if ( v4 - (unsigned int)v5 < *(_DWORD *)(a1 + 36) )
      {
        do
        {
          std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char_to_array(
            a1,
            (unsigned __int16)v5);
          LODWORD(v5) = v5 + 1;
        }
        while ( (unsigned int)v5 <= v4 );
        return;
      }
      v10 = *(unsigned int **)(v6 + 56);
      if ( !v10 )
      {
        v16 = operator new(0x10uLL);
        *v16 = 0;
        v16[1] = 0;
        *((_QWORD *)v16 + 1) = 0LL;
        v10 = v16;
        *(_QWORD *)(v6 + 56) = v16;
      }
      v11 = v10[1];
      if ( *v10 <= v11 )
      {
        v12 = v11 + 16;
        v13 = _o_realloc(*((_QWORD *)v10 + 1), 2LL * (v11 + 16));
        if ( !v13 )
          goto LABEL_20;
        *((_QWORD *)v10 + 1) = v13;
        v11 = v10[1];
        *v10 = v12;
      }
      *(_WORD *)(*((_QWORD *)v10 + 1) + 2LL * v11) = v5;
      ++v10[1];
      v5 = *(_QWORD *)(v6 + 56);
      v14 = *(_DWORD *)(v5 + 4);
      if ( *(_DWORD *)v5 > v14 )
      {
LABEL_22:
        *(_WORD *)(*(_QWORD *)(v5 + 8) + 2LL * v14) = v4;
        ++*(_DWORD *)(v5 + 4);
        return;
      }
      LODWORD(v10) = v14 + 16;
      v15 = _o_realloc(*(_QWORD *)(v5 + 8), 2LL * (v14 + 16));
      if ( v15 )
      {
LABEL_21:
        *(_QWORD *)(v5 + 8) = v15;
        v14 = *(_DWORD *)(v5 + 4);
        *(_DWORD *)v5 = (_DWORD)v10;
        goto LABEL_22;
      }
LABEL_20:
      std::_Xbad_alloc();
      __debugbreak();
      goto LABEL_21;
    }
  }
}
