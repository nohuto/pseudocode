/*
 * XREFs of std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::_Lbound_unsigned_long_ @ 0x1801A0804
 * Callers:
 *     std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::lower_bound @ 0x1801A759C (std--_Tree_std--_Tmap_traits_unsigned_long__Microsoft--Diagnostics--UtcWatchdog--Ch_ea_1801A759C.c)
 * Callees:
 *     ??R?$less@K@std@@QEBA_NAEBK0@Z @ 0x180139DE0 (--R-$less@K@std@@QEBA_NAEBK0@Z.c)
 */

__int64 *__fastcall std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::_Lbound_unsigned_long_(
        __int64 a1,
        _DWORD *a2)
{
  __int64 *v3; // [rsp+20h] [rbp-48h]
  __int64 *v4; // [rsp+28h] [rbp-40h]

  v4 = *(__int64 **)a1;
  v3 = *(__int64 **)(*(_QWORD *)a1 + 8LL);
  while ( !*((_BYTE *)v3 + 25) )
  {
    if ( std::less<unsigned long>::operator()(a1, (_DWORD *)v3 + 8, a2) )
    {
      v3 = (__int64 *)v3[2];
    }
    else
    {
      v4 = v3;
      v3 = (__int64 *)*v3;
    }
  }
  return v4;
}
