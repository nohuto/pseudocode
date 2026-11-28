/*
 * XREFs of sub_180252434 @ 0x180252434
 * Callers:
 *     sub_1800414F0 @ 0x1800414F0 (sub_1800414F0.c)
 *     sub_1800553C0 @ 0x1800553C0 (sub_1800553C0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180252434(int a1, _DWORD *a2)
{
  __int64 v2; // rax
  _DWORD *v3; // r8
  unsigned int v4; // r9d

  v2 = 0LL;
  v3 = &unk_180652C44;
  v4 = -2147024809;
  while ( *v3 != a1 )
  {
    v2 = (unsigned int)(v2 + 1);
    v3 += 2;
    if ( (unsigned int)v2 >= 8 )
      return v4;
  }
  v4 = 0;
  *a2 = *((_DWORD *)&unk_180652C40 + 2 * v2);
  return v4;
}
