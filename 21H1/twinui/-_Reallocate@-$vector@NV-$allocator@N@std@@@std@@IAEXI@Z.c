/*
 * XREFs of ?_Reallocate@?$vector@NV?$allocator@N@std@@@std@@IAEXI@Z @ 0x1027621E
 * Callers:
 *     ?_Reserve@?$vector@NV?$allocator@N@std@@@std@@IAEXI@Z @ 0x102765DD (-_Reserve@-$vector@NV-$allocator@N@std@@@std@@IAEXI@Z.c)
 * Callees:
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 *     _memmove @ 0x10127BE8 (_memmove.c)
 */

char *__thiscall std::vector<double>::_Reallocate(int this, unsigned int a2)
{
  char *v2; // esi
  char *result; // eax
  size_t v5; // [esp-4h] [ebp-14h]
  int v6; // [esp+Ch] [ebp-4h]

  v2 = 0;
  if ( a2 )
  {
    if ( a2 > 0x1FFFFFFF || (v2 = (char *)operator new(8 * a2)) == 0 )
      std::_Xbad_alloc();
  }
  LODWORD(v5) = (*(_DWORD *)(this + 4) - *(_DWORD *)this) & 0xFFFFFFF8;
  memmove(v2, *(const void **)this, v5);
  v6 = (*(_DWORD *)(this + 4) - *(_DWORD *)this) >> 3;
  if ( *(_DWORD *)this )
    operator delete(*(void **)this);
  *(_DWORD *)this = v2;
  *(_DWORD *)(this + 8) = &v2[8 * a2];
  result = &v2[8 * v6];
  *(_DWORD *)(this + 4) = result;
  return result;
}
