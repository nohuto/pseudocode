/*
 * XREFs of ?Release@marshaler@?1??make_marshaler@impl@winrt@@YGHPAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@34@PAPAX@Z@UAGIXZ @ 0x699849B0
 * Callers:
 *     <none>
 * Callees:
 *     ??_Gmarshaler@?1??make_marshaler@impl@winrt@@YGHPAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@23@PAPAX@Z@QAEPAXI@Z @ 0x6998400C (--_Gmarshaler@-1--make_marshaler@impl@winrt@@YGHPAUtype@-$abi@UIUnknown@Foundation@Windows@winrt.c)
 */

int __stdcall `winrt::impl::make_marshaler'::`2'::marshaler::Release(volatile signed __int32 *lpMem)
{
  signed __int32 v1; // edx
  signed __int32 v2; // esi

  v1 = _InterlockedExchangeAdd(lpMem + 3, 0xFFFFFFFF);
  v2 = v1 - 1;
  if ( v1 == 1 && lpMem )
    `winrt::impl::make_marshaler'::`2'::marshaler::`scalar deleting destructor'(lpMem, (int)lpMem);
  return v2;
}
