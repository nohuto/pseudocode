/*
 * XREFs of ?_Clear_and_reserve_geometric@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@AEAAX_K@Z @ 0x18003B6E0
 * Callers:
 *     ?_Copy_assign@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@AEAAXAEBV12@U?$integral_constant@_N$0A@@2@@Z @ 0x180033F78 (-_Copy_assign@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x180038D3C (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 */

char *__fastcall std::vector<std::pair<std::wstring,std::wstring>>::_Clear_and_reserve_geometric(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rbp
  __int64 v4; // rdx
  char **v5; // rdi
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rax
  _QWORD *v9; // rbx
  char **v10; // r14
  unsigned __int64 v11; // rdx
  char **v12; // rcx
  unsigned __int64 v13; // rdx
  char *v14; // rdi
  size_t v15; // rax
  size_t v16; // rcx
  void *v17; // rax
  char *result; // rax

  v2 = a2;
  if ( a2 > 0x3FFFFFFFFFFFFFFLL )
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
  v4 = *(_QWORD *)(a1 + 16);
  v5 = *(char ***)a1;
  v6 = (v4 - *(_QWORD *)a1) >> 6;
  v7 = v6 >> 1;
  if ( v6 <= 0x3FFFFFFFFFFFFFFLL - (v6 >> 1) )
  {
    v8 = v7 + v6;
    if ( v7 + v6 < v2 )
      v8 = v2;
    v2 = v8;
  }
  v9 = 0LL;
  if ( v5 )
  {
    v10 = *(char ***)(a1 + 8);
    if ( v5 != v10 )
    {
      do
      {
        std::wstring::~wstring(v5 + 4);
        std::wstring::~wstring(v5);
        v5 += 8;
      }
      while ( v5 != v10 );
      v4 = *(_QWORD *)(a1 + 16);
      v5 = *(char ***)a1;
    }
    v11 = (v4 - (_QWORD)v5) & 0xFFFFFFFFFFFFFFC0uLL;
    if ( v11 >= 0x1000 )
    {
      v12 = (char **)*(v5 - 1);
      v13 = v11 + 39;
      v14 = (char *)((char *)v5 - (char *)v12);
      if ( (unsigned __int64)(v14 - 8) > 0x1F )
        goto LABEL_21;
      v5 = v12;
    }
    operator delete(v5);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  v14 = (char *)(v2 << 6);
  v15 = v2 << 6;
  if ( v2 > 0x3FFFFFFFFFFFFFFLL )
    v15 = -1LL;
  if ( v15 < 0x1000 )
    goto LABEL_22;
  v16 = v15 + 39;
  if ( v15 + 39 < v15 )
    v16 = -1LL;
  v17 = operator new(v16);
  if ( v17 )
  {
    v9 = (_QWORD *)(((unsigned __int64)v17 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
    *(v9 - 1) = v17;
    goto LABEL_24;
  }
LABEL_21:
  v15 = _o__invalid_parameter_noinfo_noreturn(v12, v13);
  __debugbreak();
LABEL_22:
  if ( v15 )
    v9 = operator new(v15);
LABEL_24:
  result = (char *)v9 + (_QWORD)v14;
  *(_QWORD *)a1 = v9;
  *(_QWORD *)(a1 + 8) = v9;
  *(_QWORD *)(a1 + 16) = (char *)v9 + (_QWORD)v14;
  return result;
}
