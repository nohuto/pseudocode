/*
 * XREFs of ?_Reallocate_exactly@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@AEAAX_K@Z @ 0x18004B584
 * Callers:
 *     ??0?$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ @ 0x18004B0E0 (--0-$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180227184 (--3@YAXPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 */

char *__fastcall std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Reallocate_exactly(
        _QWORD *a1)
{
  __int64 v2; // rsi
  __int64 v3; // rcx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rax
  _BYTE *v6; // rdi
  _BYTE *v7; // rcx
  _BYTE *v8; // r8
  __int64 v9; // rdx
  void *v10; // rcx
  unsigned __int64 v11; // rdx
  char *result; // rax

  v2 = a1[4] - a1[3];
  v3 = a1[2];
  v4 = *(_QWORD *)(v3 + 1040);
  if ( v4 < 0x400 )
  {
    v6 = operator new(0x400uLL);
  }
  else
  {
    v5 = v4 - 1024;
    *(_QWORD *)(v3 + 1040) = v5;
    v6 = (_BYTE *)(v5 + v3);
  }
  v7 = (_BYTE *)a1[3];
  v8 = v6;
  v9 = a1[4] - (_QWORD)v7;
  if ( (unsigned __int64)v7 > a1[4] )
    v9 = 0LL;
  if ( v9 )
  {
    do
      *v8++ = *v7++;
    while ( v8 - v6 != v9 );
  }
  v10 = (void *)a1[3];
  if ( v10 )
  {
    v11 = a1[2];
    if ( (unsigned __int64)v10 >= v11 + 1040 || (unsigned __int64)v10 < v11 )
      operator delete(v10);
  }
  a1[3] = v6;
  a1[4] = &v6[v2];
  result = v6 + 1024;
  a1[5] = v6 + 1024;
  return result;
}
