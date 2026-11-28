/*
 * XREFs of sub_18000B794 @ 0x18000B794
 * Callers:
 *     sub_18000B670 @ 0x18000B670 (sub_18000B670.c)
 * Callees:
 *     sub_1800B38F4 @ 0x1800B38F4 (sub_1800B38F4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180440784 @ 0x180440784 (sub_180440784.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18000B794(__int64 a1, __int64 a2, void **a3)
{
  HRESULT v5; // ebx
  const WCHAR *v6; // rdi
  PROPVARIANT propvarIn; // [rsp+30h] [rbp-48h] BYREF

  *a3 = 0LL;
  memset(&propvarIn, 0, sizeof(propvarIn));
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, PROPVARIANT *))(*(_QWORD *)a2 + 40LL))(a2, a1 + 108, &propvarIn);
  if ( v5 >= 0 )
  {
    v6 = PropVariantToStringWithDefault(&propvarIn, 0LL);
    if ( !v6 )
    {
      v6 = L"prop:~System.StatusBarViewItemCount;~System.StatusBarSelectedItemCount;System.StatusBarStorageProviderError;S"
            "ystem.StatusIcons;System.LibraryLocationsCount;System.Sync.ItemState";
      PropVariantClear(&propvarIn);
      v5 = sub_1800B38F4(
             L"prop:~System.StatusBarViewItemCount;~System.StatusBarSelectedItemCount;System.StatusBarStorageProviderError"
              ";System.StatusIcons;System.LibraryLocationsCount;System.Sync.ItemState");
    }
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, PROPVARIANT *, __int64))(**(_QWORD **)(a1 + 136) + 88LL))(
             *(_QWORD *)(a1 + 136),
             a1 + 108,
             &propvarIn,
             3LL);
      if ( v5 >= 0 )
      {
        v5 = PSGetPropertyDescriptionListFromString(v6, &stru_1806180F8, a3);
        if ( v5 >= 0 )
        {
          if ( *(_BYTE *)(a1 + 128) )
            sub_180440784(*a3);
        }
      }
    }
  }
  PropVariantClear(&propvarIn);
  return (unsigned int)v5;
}
