/*
 * XREFs of ??R?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@QEAAXPEBX@Z @ 0x180050330
 * Callers:
 *     _boost::detail::shared_count::shared_count_char_const___bond::blob::deleter_std::shared_ptr_char_const_______::_1_::catch$4 @ 0x18022F721 (_boost--detail--shared_count--shared_count_char_const___bond--blob--deleter_std--sh_ea_18022F721.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall bond::blob::deleter<std::shared_ptr<char const>>::operator()(_QWORD *a1)
{
  volatile signed __int32 *v1; // rbx
  __int64 result; // rax

  v1 = (volatile signed __int32 *)a1[1];
  a1[1] = 0LL;
  *a1 = 0LL;
  if ( v1 )
  {
    result = (unsigned int)_InterlockedExchangeAdd(v1 + 2, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v1)(v1);
      result = (unsigned int)_InterlockedExchangeAdd(v1 + 3, 0xFFFFFFFF);
      if ( (_DWORD)result == 1 )
        return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 8LL))(v1);
    }
  }
  return result;
}
