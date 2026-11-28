/*
 * XREFs of ?_Add_range@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAX_W0@Z @ 0x180214CD8
 * Callers:
 *     ?_ClassRanges@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800467D4 (-_ClassRanges@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ?_Insert@?$_Buf@_W@std@@QEAAX_W@Z @ 0x180118388 (-_Insert@-$_Buf@_W@std@@QEAAX_W@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180149404 (--2@YAPEAX_K@Z.c)
 *     ?_Add_char_to_array@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAX_W@Z @ 0x180214B18 (-_Add_char_to_array@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAX_W@Z.c)
 */

void __fastcall std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_range(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3)
{
  unsigned int v4; // ebx
  __int64 v6; // rsi
  _OWORD *v7; // r8
  unsigned __int64 v8; // rdx
  char v9; // al
  _DWORD *v10; // rcx

  LOWORD(v4) = a2;
  if ( (*(_DWORD *)(a1 + 16) & 0x100) != 0 )
  {
    LOWORD(v4) = std::ctype<wchar_t>::tolower(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL), a2);
    a3 = std::ctype<wchar_t>::tolower(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL), a3);
  }
  v6 = *(_QWORD *)(a1 + 8);
  v4 = (unsigned __int16)v4;
  if ( (unsigned __int16)v4 <= (unsigned int)a3 )
  {
    do
    {
      if ( (unsigned int)a3 >= *(_DWORD *)(a1 + 32) )
        break;
      v7 = *(_OWORD **)(v6 + 40);
      if ( !v7 )
      {
        v7 = operator new(0x20uLL);
        *v7 = 0LL;
        v7[1] = 0LL;
        *(_QWORD *)(v6 + 40) = v7;
      }
      v8 = (unsigned __int64)v4 >> 3;
      v9 = v4++ & 7;
      *((_BYTE *)v7 + v8) |= 1 << v9;
    }
    while ( v4 <= a3 );
    if ( a3 >= v4 )
    {
      if ( a3 - v4 < *(_DWORD *)(a1 + 36) )
      {
        while ( v4 <= a3 )
          std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_char_to_array(
            a1,
            (unsigned __int16)v4++);
      }
      else
      {
        v10 = *(_DWORD **)(v6 + 56);
        if ( !v10 )
        {
          v10 = operator new(0x10uLL);
          *v10 = 0;
          v10[1] = 0;
          *((_QWORD *)v10 + 1) = 0LL;
          *(_QWORD *)(v6 + 56) = v10;
        }
        std::_Buf<wchar_t>::_Insert((__int64)v10, v4);
        std::_Buf<wchar_t>::_Insert(*(_QWORD *)(v6 + 56), a3);
      }
    }
  }
}
