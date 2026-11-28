/*
 * XREFs of ??1?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAA@XZ @ 0x18004AF60
 * Callers:
 *     ??1?$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ @ 0x180046744 (--1-$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ.c)
 *     _bond::detail::basic_string_stream_1024_::basic_string_stream_1024__::_1_::dtor$1 @ 0x18022EFF4 (_bond--detail--basic_string_stream_1024_--basic_string_stream_1024__--_1_--dtor$1.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180225BE4 (--3@YAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::~vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>(
        _QWORD *a1)
{
  void *v2; // rcx
  unsigned __int64 v3; // rdx
  volatile signed __int32 *v4; // rbx

  v2 = (void *)a1[3];
  if ( v2 )
  {
    v3 = a1[2];
    if ( (unsigned __int64)v2 >= v3 + 1040 || (unsigned __int64)v2 < v3 )
      operator delete(v2);
    a1[3] = 0LL;
    a1[4] = 0LL;
    a1[5] = 0LL;
  }
  v4 = (volatile signed __int32 *)a1[1];
  if ( v4 && _InterlockedExchangeAdd(v4 + 2, 0xFFFFFFFF) == 1 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
    if ( _InterlockedExchangeAdd(v4 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
  }
}
