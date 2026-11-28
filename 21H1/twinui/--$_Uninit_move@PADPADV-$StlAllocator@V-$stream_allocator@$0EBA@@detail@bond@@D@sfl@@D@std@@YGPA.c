/*
 * XREFs of ??$_Uninit_move@PADPADV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@D@std@@YGPADPAD00AAU?$_Wrap_alloc@V?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x10296F0E
 * Callers:
 *     ??$_Umove@PAD@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IAEPADPAD00@Z @ 0x10296BF7 (--$_Umove@PAD@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IAE.c)
 * Callees:
 *     <none>
 */

_BYTE *__fastcall std::_Uninit_move<char *,char *,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>,char>(
        unsigned int a1,
        unsigned int a2,
        _BYTE *a3,
        int a4,
        int a5,
        int a6)
{
  _BYTE *v7; // ecx
  int v8; // edi
  int v9; // edx
  unsigned int v10; // esi

  v7 = a3;
  v8 = 0;
  v9 = (a2 - a1) & ~((a2 - (unsigned __int64)a1) >> 32);
  if ( v9 )
  {
    v10 = a1 - (_DWORD)a3;
    do
    {
      *v7 = v7[v10];
      ++v7;
      ++v8;
    }
    while ( v8 != v9 );
  }
  return v7;
}
