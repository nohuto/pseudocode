/*
 * XREFs of ?underflow@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@MAEGXZ @ 0x102570C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int16 __thiscall std::basic_stringbuf<unsigned short>::underflow(int this)
{
  unsigned int *v2; // edi
  unsigned int v3; // edx
  int *v4; // ebx
  unsigned int v6; // ecx
  unsigned int v7; // eax

  v2 = *(unsigned int **)(this + 28);
  v3 = *v2;
  if ( !*v2 )
    return -1;
  v4 = *(int **)(this + 44);
  if ( v3 < v3 + 2 * *v4 )
    return *(_WORD *)v3;
  if ( (*(_BYTE *)(this + 60) & 4) != 0 )
    return -1;
  v6 = **(_DWORD **)(this + 32);
  if ( !v6 || v6 <= v3 && *(_DWORD *)(this + 56) <= v3 )
    return -1;
  v7 = *(_DWORD *)(this + 56);
  if ( v7 < v6 )
  {
    *(_DWORD *)(this + 56) = v6;
    v7 = v6;
    v3 = *v2;
  }
  *v4 = (int)(v7 - v3) >> 1;
  return ***(_WORD ***)(this + 28);
}
