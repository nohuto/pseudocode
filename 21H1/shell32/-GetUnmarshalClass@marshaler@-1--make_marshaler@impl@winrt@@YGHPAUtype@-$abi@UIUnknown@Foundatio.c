/*
 * XREFs of ?GetUnmarshalClass@marshaler@?1??make_marshaler@impl@winrt@@YGHPAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@34@PAPAX@Z@UAGHABUguid@4@PAXI3IPAU74@@Z @ 0x69984560
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall `winrt::impl::make_marshaler'::`2'::marshaler::GetUnmarshalClass(
        int a1,
        unsigned int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7)
{
  int v7; // ecx

  v7 = *(_DWORD *)(a1 + 8);
  if ( v7 )
    return (*(int (__thiscall **)(_DWORD, int, unsigned int, int, int, int, int, int))(*(_DWORD *)v7 + 12))(
             *(_DWORD *)(*(_DWORD *)v7 + 12),
             v7,
             a2,
             a3,
             a4,
             a5,
             a6,
             a7);
  else
    return -2147024882;
}
