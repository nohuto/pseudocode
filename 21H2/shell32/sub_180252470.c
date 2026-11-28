/*
 * XREFs of sub_180252470 @ 0x180252470
 * Callers:
 *     sub_1800414F0 @ 0x1800414F0 (sub_1800414F0.c)
 *     sub_180255484 @ 0x180255484 (sub_180255484.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180252470(int a1, _DWORD *a2)
{
  __int64 v2; // rax
  _DWORD *v3; // r8
  unsigned int v4; // r9d

  v2 = 0LL;
  v3 = &unk_180652C40;
  v4 = -2147467259;
  while ( *v3 != a1 )
  {
    v2 = (unsigned int)(v2 + 1);
    v3 += 2;
    if ( (unsigned int)v2 >= 8 )
      return v4;
  }
  v4 = 0;
  *a2 = *((_DWORD *)&unk_180652C40 + 2 * v2 + 1);
  return v4;
}
