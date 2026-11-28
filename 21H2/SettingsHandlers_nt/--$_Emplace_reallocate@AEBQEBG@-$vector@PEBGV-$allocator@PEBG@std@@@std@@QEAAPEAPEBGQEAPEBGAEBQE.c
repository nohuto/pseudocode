/*
 * XREFs of ??$_Emplace_reallocate@AEBQEBG@?$vector@PEBGV?$allocator@PEBG@std@@@std@@QEAAPEAPEBGQEAPEBGAEBQEBG@Z @ 0x1801AD640
 * Callers:
 *     ?GetRotateModifierKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x1801ACD38 (-GetRotateModifierKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettin.c)
 *     ?GetBaseKey_PossibleValues_ResourceVector@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJAEAV?$vector@PEBGV?$allocator@PEBG@std@@@std@@@Z @ 0x1801ACEC8 (-GetBaseKey_PossibleValues_ResourceVector@CustomActionUtilities@RadialControllerSettings@SystemS.c)
 *     ?GetClickBaseKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x1801ACF2C (-GetClickBaseKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@S.c)
 * Callees:
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x180038D3C (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 *     memmove_0 @ 0x18022BD57 (memmove_0.c)
 */

_QWORD *__fastcall std::vector<unsigned short const *>::_Emplace_reallocate<unsigned short const * const &>(
        _QWORD *a1,
        char *a2,
        _QWORD *a3)
{
  __int64 v6; // rsi
  __int64 v7; // rax
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rax
  __int64 v12; // r12
  size_t v13; // rdx
  size_t v14; // rcx
  void *v15; // rax
  unsigned __int64 v16; // rdx
  char *v17; // rcx
  _QWORD *v18; // rbx
  _QWORD *v19; // rsi
  char *v20; // r8
  char *v21; // rdx
  void *v22; // rcx
  size_t v23; // r8
  __int64 v24; // rcx
  char *v25; // rcx
  unsigned __int64 v26; // rdx
  char *v27; // r8
  __int64 v29; // [rsp+58h] [rbp+10h]

  v6 = (__int64)&a2[-*a1] >> 3;
  v7 = (__int64)(a1[1] - *a1) >> 3;
  if ( v7 == 0x1FFFFFFFFFFFFFFFLL )
LABEL_27:
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
  v8 = v7 + 1;
  v9 = (__int64)(a1[2] - *a1) >> 3;
  v10 = v9 >> 1;
  if ( v9 <= 0x1FFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v11 = v10 + v9;
    if ( v10 + v9 < v8 )
      v11 = v8;
  }
  else
  {
    v11 = v7 + 1;
  }
  v29 = v11;
  v12 = v11;
  v13 = 8 * v11;
  if ( v11 > 0x1FFFFFFFFFFFFFFFLL )
    v13 = -1LL;
  if ( v13 < 0x1000 )
  {
    if ( v13 )
      v18 = operator new(v13);
    else
      v18 = 0LL;
  }
  else
  {
    v14 = v13 + 39;
    if ( v13 + 39 < v13 )
      v14 = -1LL;
    v15 = operator new(v14);
    if ( !v15 )
    {
LABEL_26:
      _o__invalid_parameter_noinfo_noreturn(v17, v16);
      __debugbreak();
      goto LABEL_27;
    }
    v18 = (_QWORD *)(((unsigned __int64)v15 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
    *(v18 - 1) = v15;
  }
  try
  {
    v19 = &v18[v6];
    *v19 = *a3;
    v20 = (char *)a1[1];
    v21 = (char *)*a1;
    v22 = v18;
    if ( a2 == v20 )
    {
      v23 = v20 - v21;
    }
    else
    {
      memmove_0(v18, v21, (size_t)&a2[-*a1]);
      v22 = v19 + 1;
      v23 = a1[1] - (_QWORD)a2;
      v21 = a2;
    }
    memmove_0(v22, v21, v23);
  }
  catch ( ... )
  {
    std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,CbsLanguageFeature>>>>>::deallocate(
      v24,
      v18,
      v29);
    throw;
  }
  v25 = (char *)*a1;
  if ( *a1 )
  {
    v26 = (a1[2] - (_QWORD)v25) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v26 < 0x1000 )
    {
LABEL_24:
      operator delete(v25);
      goto LABEL_25;
    }
    v16 = v26 + 39;
    v27 = (char *)*((_QWORD *)v25 - 1);
    v17 = (char *)(v25 - v27);
    if ( (unsigned __int64)(v17 - 8) <= 0x1F )
    {
      v25 = v27;
      goto LABEL_24;
    }
    goto LABEL_26;
  }
LABEL_25:
  *a1 = v18;
  a1[1] = &v18[v8];
  a1[2] = &v18[v12];
  return v19;
}
