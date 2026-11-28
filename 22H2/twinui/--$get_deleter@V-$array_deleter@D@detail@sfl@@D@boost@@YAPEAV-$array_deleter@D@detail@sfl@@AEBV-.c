/*
 * XREFs of ??$get_deleter@V?$array_deleter@D@detail@sfl@@D@boost@@YAPEAV?$array_deleter@D@detail@sfl@@AEBV?$shared_ptr@D@0@@Z @ 0x1800D922C
 * Callers:
 *     ??$allocate_array@DV?$allocator@D@std@@@sfl@@YA?AV?$shared_ptr@D@boost@@AEBV?$allocator@D@std@@_K@Z @ 0x1800D80AC (--$allocate_array@DV-$allocator@D@std@@@sfl@@YA-AV-$shared_ptr@D@boost@@AEBV-$allocator@D@std@@_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall boost::get_deleter<sfl::detail::array_deleter<char>,char>(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rcx

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
    v3 = (*(__int64 (__fastcall **)(__int64, void ***))(*(_QWORD *)v2 + 24LL))(
           v2,
           &sfl::detail::array_deleter<char> `RTTI Type Descriptor');
  else
    v3 = 0LL;
  if ( !v3 )
  {
    v4 = *(_QWORD *)(a1 + 8);
    if ( v4 )
      v5 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v4 + 24LL))(
             v4,
             &boost::detail::esft2_deleter_wrapper `RTTI Type Descriptor');
    else
      v5 = 0LL;
    if ( v5 )
    {
      v6 = *(_QWORD *)(v5 + 8);
      if ( v6 )
        return (*(__int64 (__fastcall **)(__int64, void ***))(*(_QWORD *)v6 + 24LL))(
                 v6,
                 &sfl::detail::array_deleter<char> `RTTI Type Descriptor');
      else
        return 0LL;
    }
  }
  return v3;
}
