/*
 * XREFs of ?_Reallocate_exactly@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@std@@@2@@std@@AEAAX_K@Z @ 0x18003D5EC
 * Callers:
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x18003CDDC (-_Forced_rehash@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@.c)
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$00@std@@@std@@IEAAX_K@Z @ 0x1800D07BC (-_Forced_rehash@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$a_ea_1800D07BC.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #try_helpers=1
char *__fastcall std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,std::wstring>>>>>::_Reallocate_exactly(
        _QWORD *a1,
        unsigned __int64 a2)
{
  __int64 v3; // r14
  __int64 v4; // r15
  size_t v5; // rax
  size_t v6; // rcx
  void *v7; // rax
  unsigned __int64 v8; // rdx
  char *v9; // rcx
  _QWORD *v10; // rbx
  _QWORD *v11; // rdx
  _QWORD *v12; // r8
  __int64 v13; // r9
  unsigned __int64 v14; // rcx
  _QWORD *v15; // rcx
  unsigned __int64 v16; // rdx
  _BYTE *v17; // r8
  char *result; // rax

  v3 = (__int64)(a1[1] - *a1) >> 3;
  v4 = a2;
  v5 = 8 * a2;
  if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
    v5 = -1LL;
  if ( v5 < 0x1000 )
  {
    if ( v5 )
      v10 = operator new(v5);
    else
      v10 = 0LL;
  }
  else
  {
    v6 = v5 + 39;
    if ( v5 + 39 < v5 )
      v6 = -1LL;
    v7 = operator new(v6);
    if ( !v7 )
      goto LABEL_21;
    v10 = (_QWORD *)(((unsigned __int64)v7 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
    *(v10 - 1) = v7;
  }
  v11 = (_QWORD *)*a1;
  v12 = v10;
  v13 = 0LL;
  v14 = (unsigned __int64)(a1[1] - *a1 + 7LL) >> 3;
  if ( *a1 > a1[1] )
    v14 = 0LL;
  if ( v14 )
  {
    do
    {
      *v12++ = *v11++;
      ++v13;
    }
    while ( v13 != v14 );
  }
  v15 = (_QWORD *)*a1;
  if ( *a1 )
  {
    v16 = (a1[2] - (_QWORD)v15) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v16 < 0x1000 )
    {
LABEL_19:
      operator delete(v15);
      goto LABEL_20;
    }
    v8 = v16 + 39;
    v17 = (_BYTE *)*(v15 - 1);
    v9 = (char *)((char *)v15 - v17);
    if ( (unsigned __int64)(v9 - 8) <= 0x1F )
    {
      v15 = v17;
      goto LABEL_19;
    }
LABEL_21:
    _o__invalid_parameter_noinfo_noreturn(v9, v8);
    __debugbreak();
    JUMPOUT(0x18003D727LL);
  }
LABEL_20:
  *a1 = v10;
  a1[1] = &v10[v3];
  result = (char *)&v10[v4];
  a1[2] = &v10[v4];
  return result;
}
