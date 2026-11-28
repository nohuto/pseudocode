/*
 * XREFs of ?QueryInterface@marshaler@?1??make_marshaler@impl@winrt@@YGHPAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@34@PAPAX@Z@UAGHABUguid@4@1@Z @ 0x69984930
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??8winrt@@YG_NABUguid@0@0@Z @ 0x69983C8B (--8winrt@@YG_NABUguid@0@0@Z.c)
 */

int __stdcall `winrt::impl::make_marshaler'::`2'::marshaler::QueryInterface(int a1, unsigned int a2, _DWORD *a3)
{
  if ( !winrt::operator==(a2, (int)winrt::impl::guid_storage<winrt::impl::IMarshal>::value) )
    return (***(int (__thiscall ****)(_DWORD, _DWORD, unsigned int, _DWORD *))(a1 + 4))(
             ***(_DWORD ***)(a1 + 4),
             *(_DWORD *)(a1 + 4),
             a2,
             a3);
  *a3 = a1;
  _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 12), 1u);
  return 0;
}
