/*
 * XREFs of ?_QueryCallForAttributes@CCLSIDInfoCache@@ABEKABUCLSID_CACHE_ENTRY@@KK@Z @ 0x69AE0B74
 * Callers:
 *     ?GetAttribute@CCLSIDInfoCache@@QAEKABU_GUID@@KK@Z @ 0x69AE0638 (-GetAttribute@CCLSIDInfoCache@@QAEKABU_GUID@@KK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z @ 0x6991D262 (-_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CCLSIDInfoCache::_QueryCallForAttributes(
        CCLSIDInfoCache *this,
        IID *a2,
        unsigned int a3,
        unsigned int a4)
{
  int v4; // ebx
  unsigned int v5; // edi
  void *v7; // [esp+10h] [ebp-Ch] BYREF
  int v8; // [esp+14h] [ebp-8h] BYREF

  v4 = 0x20000000;
  v5 = a3;
  if ( ((a2[1].Data1 & 4) != 0 || (*(_DWORD *)a2[1].Data4 & 0x20000000) != 0)
    && _SHCoCreateInstance(a2, 0, 0x401u, 1, 2u, &_GUID_000214e6_0000_0000_c000_000000000046, &v7) >= 0 )
  {
    if ( (a2[1].Data1 & 4) == 0 )
      v4 = *(_DWORD *)a2[1].Data4;
    v8 = v4;
    (*(void (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, int *))(*(_DWORD *)v7 + 36))(
      *(_DWORD *)(*(_DWORD *)v7 + 36),
      v7,
      0,
      0,
      &v8);
    v5 = v4 & v8 | ~v4 & a3;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return v5 & 0x20000000;
}
