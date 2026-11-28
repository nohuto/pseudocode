/*
 * XREFs of ?UnmarshalInterface@marshaler@?1??make_marshaler@impl@winrt@@YGHPAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@34@PAPAX@Z@UAGHPAXABUguid@4@1@Z @ 0x69984DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall `winrt::impl::make_marshaler'::`2'::marshaler::UnmarshalInterface(
        int a1,
        unsigned int a2,
        int a3,
        _DWORD *a4)
{
  int v4; // ecx

  v4 = *(_DWORD *)(a1 + 8);
  if ( v4 )
    return (*(int (__thiscall **)(_DWORD, int, unsigned int, int, _DWORD *))(*(_DWORD *)v4 + 24))(
             *(_DWORD *)(*(_DWORD *)v4 + 24),
             v4,
             a2,
             a3,
             a4);
  *a4 = 0;
  return -2147024882;
}
