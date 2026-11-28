/*
 * XREFs of ??$_Emplace_reallocate@D@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAAPEADQEAD$$QEAD@Z @ 0x18004C498
 * Callers:
 *     ??6?$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@PEBD@Z @ 0x18004B064 (--6-$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@PEBD@Z.c)
 *     ??0?$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ @ 0x18004B0E0 (--0-$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ.c)
 * Callees:
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x180038D3C (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 *     ??3@YAXPEAX@Z @ 0x180225BE4 (--3@YAXPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 */

_BYTE *__fastcall std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Emplace_reallocate<char>(
        _QWORD *a1,
        unsigned __int64 a2,
        _BYTE *a3)
{
  unsigned __int64 v6; // r15
  __int64 v7; // rax
  size_t v8; // r12
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rcx
  size_t v11; // rsi
  __int64 v12; // rcx
  unsigned __int64 v13; // rax
  size_t v14; // rax
  _BYTE *v15; // rdi
  _BYTE *v16; // r15
  unsigned __int64 v17; // rax
  _BYTE *v18; // rcx
  __int64 v19; // r8
  unsigned __int64 v20; // r9
  _BYTE *v21; // r8
  unsigned __int64 v22; // r9
  unsigned __int64 v23; // r8
  __int64 i; // rcx
  void *v25; // rcx
  unsigned __int64 v26; // rdx

  v6 = a2 - a1[3];
  v7 = a1[4] - a1[3];
  if ( v7 == 0x7FFFFFFFFFFFFFFFLL )
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
  v8 = v7 + 1;
  v9 = a1[5] - a1[3];
  v10 = v9 >> 1;
  if ( v9 <= 0x7FFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v11 = v10 + v9;
    if ( v10 + v9 < v8 )
      v11 = v8;
  }
  else
  {
    v11 = v8;
  }
  v12 = a1[2];
  v13 = *(_QWORD *)(v12 + 1040);
  if ( v13 < v11 )
  {
    v15 = operator new(v11);
  }
  else
  {
    v14 = v13 - v11;
    *(_QWORD *)(v12 + 1040) = v14;
    v15 = (_BYTE *)(v14 + v12);
  }
  v16 = &v15[v6];
  *v16 = *a3;
  v17 = a1[4];
  v18 = (_BYTE *)a1[3];
  if ( a2 == v17 )
  {
    v19 = 0LL;
    v20 = v17 - (_QWORD)v18;
    if ( (unsigned __int64)v18 > v17 )
      v20 = 0LL;
    if ( v20 )
    {
      do
        v15[v19++] = *v18++;
      while ( v19 != v20 );
    }
  }
  else
  {
    v21 = v15;
    v22 = a2 - (_QWORD)v18;
    if ( (unsigned __int64)v18 > a2 )
      v22 = 0LL;
    if ( v22 )
    {
      do
        *v21++ = *v18++;
      while ( v21 - v15 != v22 );
      v17 = a1[4];
    }
    v23 = v17 - a2;
    if ( a2 > v17 )
      v23 = 0LL;
    if ( v23 )
    {
      for ( i = 0LL; i != v23; ++i )
        v16[i + 1] = *(_BYTE *)(i + a2);
    }
  }
  v25 = (void *)a1[3];
  if ( v25 )
  {
    v26 = a1[2];
    if ( (unsigned __int64)v25 >= v26 + 1040 || (unsigned __int64)v25 < v26 )
      operator delete(v25);
  }
  a1[3] = v15;
  a1[4] = &v15[v8];
  a1[5] = &v15[v11];
  return v16;
}
