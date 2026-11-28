/*
 * XREFs of ?_InitializeTextMatchBuffer@CGrep@@AAEXXZ @ 0x69A61D88
 * Callers:
 *     ?_GetNextTextBlock@CGrep@@AAEJXZ @ 0x69A61B4F (-_GetNextTextBlock@CGrep@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall CGrep::_InitializeTextMatchBuffer(CGrep *this)
{
  int v1; // edx
  int v2; // esi
  int v3; // ebx
  int v4; // eax
  unsigned int v5; // edx
  _WORD *v6; // esi
  unsigned int v7; // eax

  v1 = *((_DWORD *)this + 36);
  v2 = *((_DWORD *)this + 38);
  v3 = v1 + *((_DWORD *)this + 39);
  *((_DWORD *)this + 42) = v3;
  v4 = 2 * v1;
  v5 = 0;
  v6 = (_WORD *)(v2 - v4);
  *((_DWORD *)this + 41) = v6;
  v7 = &v6[v3] >= v6 ? (unsigned int)(2 * v3) >> 1 : 0;
  if ( v7 )
  {
    do
    {
      if ( !*v6 )
        *v6 = 32;
      ++v6;
      ++v5;
    }
    while ( v5 < v7 );
    v3 = *((_DWORD *)this + 42);
    v6 = (_WORD *)*((_DWORD *)this + 41);
  }
  v6[v3] = 0;
}
