/*
 * XREFs of ??1?$_Tidy_guard@V?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@@std@@QEAA@XZ @ 0x1800C7D30
 * Callers:
 *     _std::basic_regex_unsigned_short_std::regex_traits_unsigned_short___::_Reset_unsigned_short_const____::_1_::dtor$6 @ 0x180235B73 (_std--basic_regex_unsigned_short_std--regex_traits_unsigned_short___--_Reset_unsign_ea_180235B73.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::_Tidy_guard<std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>>::~_Tidy_guard<std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>>(
        __int64 **a1)
{
  __int64 *v1; // rdi
  __int64 v2; // rbx
  __int64 (__fastcall ***v3)(_QWORD, __int64); // rcx
  _QWORD *v4; // rax
  __int64 result; // rax

  v1 = *a1;
  if ( *a1 )
  {
    v2 = *v1;
    while ( v2 )
    {
      v3 = (__int64 (__fastcall ***)(_QWORD, __int64))v2;
      v4 = (_QWORD *)(v2 + 16);
      v2 = *(_QWORD *)(v2 + 16);
      *v4 = 0LL;
      result = (**v3)(v3, 1LL);
    }
    *v1 = 0LL;
  }
  return result;
}
