/*
 * XREFs of ?_Char_to_elts@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXPEBG0_JPEAPEAU?$_Sequence@G@2@@Z @ 0x1800CF0D8
 * Callers:
 *     ?_Do_ex_class@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z @ 0x1800CE7A8 (-_Do_ex_class@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z.c)
 *     ?_Add_equiv@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXPEBG0_J@Z @ 0x1800CEB10 (-_Add_equiv@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXPEBG0_J@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 */

void __fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Char_to_elts(
        __int64 a1,
        __int16 *a2,
        __int16 *a3,
        unsigned int a4,
        __int64 *a5)
{
  __int64 *v5; // r14
  __int64 v9; // rdi
  __int64 v10; // rbx
  unsigned int v11; // eax
  __int16 v12; // bp
  unsigned int v13; // edi
  __int64 v14; // rax
  unsigned int *v15; // [rsp+40h] [rbp+8h]

  v5 = a5;
  v9 = *a5;
  if ( !*a5 )
    goto LABEL_6;
  do
  {
    v10 = v9;
    if ( a4 >= *(_DWORD *)v9 )
      break;
    v5 = (__int64 *)(v9 + 24);
    v9 = *(_QWORD *)(v9 + 24);
    v10 = v9;
  }
  while ( v9 );
  v9 = v10;
  if ( !v10 || a4 != *(_DWORD *)v10 )
  {
LABEL_6:
    v15 = (unsigned int *)operator new(0x20uLL);
    *v15 = a4;
    v15[2] = 0;
    v15[3] = 0;
    *((_QWORD *)v15 + 2) = 0LL;
    *v5 = (__int64)v15;
    *((_QWORD *)v15 + 3) = v9;
    v10 = *v5;
  }
  if ( a2 != a3 )
  {
    v11 = *(_DWORD *)(v10 + 12);
    do
    {
      v12 = *a2;
      if ( *(_DWORD *)(v10 + 8) <= v11 )
      {
        v13 = v11 + 16;
        v14 = _o_realloc(*(_QWORD *)(v10 + 16), 2LL * (v11 + 16));
        if ( !v14 )
        {
          std::_Xbad_alloc();
          __debugbreak();
          JUMPOUT(0x1800CF1C5LL);
        }
        *(_QWORD *)(v10 + 16) = v14;
        *(_DWORD *)(v10 + 8) = v13;
      }
      ++a2;
      *(_WORD *)(*(_QWORD *)(v10 + 16) + 2LL * (unsigned int)(*(_DWORD *)(v10 + 12))++) = v12;
      v11 = *(_DWORD *)(v10 + 12);
    }
    while ( a2 != a3 );
  }
}
