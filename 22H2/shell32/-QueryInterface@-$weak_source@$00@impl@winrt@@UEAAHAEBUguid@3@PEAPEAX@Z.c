/*
 * XREFs of ?QueryInterface@?$weak_source@$00@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z @ 0x18014B810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::impl::weak_source<1>::QueryInterface(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v3; // rdx
  __int64 v5; // rax

  if ( *a2 == winrt::impl::guid_storage<winrt::impl::IWeakReferenceSource>::value && a2[1] == 0x46000000000000C0LL )
  {
    *a3 = a1;
    v3 = a1 + 16;
    if ( !a1 )
      v3 = 24LL;
    _InterlockedExchangeAdd((volatile signed __int32 *)v3, 1u);
    return 0LL;
  }
  else
  {
    v5 = a1 + 8;
    if ( !a1 )
      v5 = 16LL;
    return (***(__int64 (__fastcall ****)(_QWORD))v5)(*(_QWORD *)v5);
  }
}
