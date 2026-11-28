/*
 * XREFs of ?_Reallocate@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IAEXI@Z @ 0x1029EF00
 * Callers:
 *     ??0?$basic_string_stream@$0EAA@@detail@bond@@QAE@XZ @ 0x10297972 (--0-$basic_string_stream@$0EAA@@detail@bond@@QAE@XZ.c)
 *     ?_Reserve@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IAEXI@Z @ 0x1029F07D (-_Reserve@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IAEXI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ??$_Umove@PAD@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IAEPADPAD00@Z @ 0x10296BF7 (--$_Umove@PAD@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IAE.c)
 *     ?deallocate@?$_Wrap_alloc@V?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QAEXPADI@Z @ 0x1029F6D9 (-deallocate@-$_Wrap_alloc@V-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@Q.c)
 *     ?release@sp_counted_base@detail@boost@@QAEXXZ @ 0x102A07C3 (-release@sp_counted_base@detail@boost@@QAEXXZ.c)
 */

char *__thiscall std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Reallocate(
        int *this,
        unsigned int a2)
{
  int v3; // ecx
  unsigned int v4; // eax
  int v5; // eax
  char *v6; // edi
  volatile signed __int32 *v7; // ecx
  unsigned int v8; // ecx
  char *result; // eax
  int v10; // [esp+14h] [ebp-14h]

  v3 = this[5];
  v4 = *(_DWORD *)(v3 + 1040);
  if ( v4 < a2 )
  {
    v6 = (char *)operator new(a2);
  }
  else
  {
    v5 = v4 - a2;
    *(_DWORD *)(v3 + 1040) = v5;
    v6 = (char *)(v5 + v3);
  }
  std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Umove<char *>(
    this,
    *this,
    this[1],
    (int)v6);
  v10 = this[1] - *this;
  if ( *this )
  {
    v7 = (volatile signed __int32 *)this[4];
    if ( v7 )
    {
      _InterlockedIncrement(v7 + 1);
      boost::detail::sp_counted_base::release((boost::detail::sp_counted_base *)v7);
    }
    v8 = this[5];
    if ( *this >= v8 + 1040 || *this < v8 )
      operator delete((void *)*this);
  }
  *this = (int)v6;
  this[2] = (int)&v6[a2];
  result = &v6[v10];
  this[1] = (int)&v6[v10];
  return result;
}
