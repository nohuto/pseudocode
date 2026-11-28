/*
 * XREFs of ?ReleaseMarshalData@marshaler@?1??make_marshaler@impl@winrt@@YGHPAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@34@PAPAX@Z@UAGHPAX@Z @ 0x699849E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall `winrt::impl::make_marshaler'::`2'::marshaler::ReleaseMarshalData(int a1, unsigned int a2)
{
  int v2; // ecx

  v2 = *(_DWORD *)(a1 + 8);
  if ( v2 )
    return (*(int (__thiscall **)(_DWORD, int, unsigned int))(*(_DWORD *)v2 + 28))(
             *(_DWORD *)(*(_DWORD *)v2 + 28),
             v2,
             a2);
  else
    return -2147024882;
}
