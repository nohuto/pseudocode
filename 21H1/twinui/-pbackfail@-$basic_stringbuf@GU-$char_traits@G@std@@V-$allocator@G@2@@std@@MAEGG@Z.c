/*
 * XREFs of ?pbackfail@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@MAEGG@Z @ 0x10256B80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int16 __thiscall std::basic_stringbuf<unsigned short>::pbackfail(int this, __int16 a2)
{
  unsigned int v2; // esi

  v2 = **(_DWORD **)(this + 28);
  if ( !v2 || v2 <= **(_DWORD **)(this + 12) || a2 != -1 && a2 != *(_WORD *)(v2 - 2) && (*(_BYTE *)(this + 60) & 2) != 0 )
    return -1;
  ++**(_DWORD **)(this + 44);
  **(_DWORD **)(this + 28) -= 2;
  if ( a2 == -1 )
    return 0;
  ***(_WORD ***)(this + 28) = a2;
  return a2;
}
