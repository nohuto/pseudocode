/*
 * XREFs of ??$_Emplace_reallocate@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@?$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V?$allocator@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@std@@@std@@QEAAPEAUPenActionTypeResourceMapping_@PenSettings@SystemSettings@@QEAU234@$$QEAU234@@Z @ 0x18015654C
 * Callers:
 *     ?InitializeCollections@ActionTypeOptionManager@PenSettings@SystemSettings@@CAJXZ @ 0x18015302C (-InitializeCollections@ActionTypeOptionManager@PenSettings@SystemSettings@@CAJXZ.c)
 * Callees:
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x180038D3C (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 *     memmove_0 @ 0x18022BD57 (memmove_0.c)
 */

_OWORD *__fastcall std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::_Emplace_reallocate<SystemSettings::PenSettings::PenActionTypeResourceMapping_>(
        _QWORD *a1,
        char *a2,
        _OWORD *a3)
{
  unsigned __int64 v6; // r14
  __int64 v7; // rsi
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rax
  __int64 v12; // r15
  size_t v13; // rdx
  size_t v14; // rcx
  void *v15; // rax
  unsigned __int64 v16; // rdx
  char *v17; // rcx
  _QWORD *v18; // rbx
  _OWORD *v19; // r14
  char *v20; // r8
  char *v21; // rdx
  void *v22; // rcx
  size_t v23; // r8
  __int64 v24; // rcx
  char *v25; // rcx
  unsigned __int64 v26; // rdx
  char *v27; // r8
  __int64 v29; // [rsp+58h] [rbp+10h]

  v6 = (unsigned __int64)&a2[-*a1];
  v7 = (__int64)(a1[1] - *a1) >> 4;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
LABEL_27:
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
  v8 = v7 + 1;
  v9 = (__int64)(a1[2] - *a1) >> 4;
  v10 = v9 >> 1;
  if ( v9 <= 0xFFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v11 = v10 + v9;
    if ( v10 + v9 < v8 )
      v11 = v8;
  }
  else
  {
    v11 = v8;
  }
  v29 = v11;
  v12 = 2 * v11;
  v13 = 16 * v11;
  if ( v11 > 0xFFFFFFFFFFFFFFFLL )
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
    v19 = (_OWORD *)((char *)v18 + (v6 & 0xFFFFFFFFFFFFFFF0uLL));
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
    std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>::deallocate(
      v24,
      v18,
      v29);
    throw;
  }
  v25 = (char *)*a1;
  if ( *a1 )
  {
    v26 = (a1[2] - (_QWORD)v25) & 0xFFFFFFFFFFFFFFF0uLL;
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
  a1[1] = &v18[2 * v8];
  a1[2] = &v18[v12];
  return v19;
}
