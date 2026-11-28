/*
 * XREFs of ??$swap_wil@Uheap_buffer@details_abi@wil@@@wistd@@YAXAEAUheap_buffer@details_abi@wil@@0@Z @ 0x180092A04
 * Callers:
 *     ?Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z @ 0x1800951BC (-Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 *     ??4?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAAAEAV01@$$QEAV01@@Z @ 0x180092EC4 (--4-$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x1800E96C8 (-MemoryFree@@YAXPEAX@Z.c)
 */

void __fastcall wistd::swap_wil<wil::details_abi::heap_buffer>(__int128 *a1, __int128 *a2)
{
  __int64 v4; // xmm0_8
  void **v5; // rcx
  void *v6; // rax
  __int128 v7; // xmm0
  __int64 v8; // [rsp+20h] [rbp-48h]
  __int128 v9; // [rsp+28h] [rbp-40h]
  void *v10; // [rsp+50h] [rbp-18h] BYREF

  v9 = *a1;
  v4 = *((_QWORD *)a1 + 2);
  v5 = (void **)a1 + 3;
  v8 = v4;
  v6 = *v5;
  *v5 = 0LL;
  v7 = *a2;
  v10 = v6;
  *a1 = v7;
  *((_QWORD *)a1 + 2) = *((_QWORD *)a2 + 2);
  wistd::unique_ptr<void,wil::process_heap_deleter>::operator=(v5, (char *)a2 + 24);
  *a2 = v9;
  *((_QWORD *)a2 + 2) = v8;
  wistd::unique_ptr<void,wil::process_heap_deleter>::operator=((char *)a2 + 24, &v10);
  if ( v10 )
    MemoryFree(v10);
}
