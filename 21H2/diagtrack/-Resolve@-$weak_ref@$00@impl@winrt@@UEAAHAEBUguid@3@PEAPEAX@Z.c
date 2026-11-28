/*
 * XREFs of ?Resolve@?$weak_ref@$00@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z @ 0x180215270
 * Callers:
 *     <none>
 * Callees:
 *     ?_Atomic_compare_exchange_strong_4@std@@YAHPECKPEAKKW4memory_order@1@2@Z @ 0x180139998 (-_Atomic_compare_exchange_strong_4@std@@YAHPECKPEAKKW4memory_order@1@2@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall winrt::impl::weak_ref<1>::Resolve(__int64 a1, __int64 a2, _QWORD *a3)
{
  volatile signed __int32 *v3; // rbx
  signed __int32 v5; // r8d
  __int64 result; // rax
  signed __int32 v9; // [rsp+40h] [rbp+8h] BYREF

  v3 = (volatile signed __int32 *)(a1 + 24);
  v5 = *(_DWORD *)(a1 + 24);
  v9 = v5;
  while ( v5 )
  {
    if ( (unsigned int)std::_Atomic_compare_exchange_strong_4(v3, &v9, v5 + 1, 2, 0) )
    {
      result = (***(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(a1 + 16))(*(_QWORD *)(a1 + 16), a2, a3);
      _InterlockedExchangeAdd(v3, 0xFFFFFFFF);
      return result;
    }
    v5 = v9;
  }
  *a3 = 0LL;
  return 0LL;
}
