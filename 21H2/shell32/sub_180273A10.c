/*
 * XREFs of sub_180273A10 @ 0x180273A10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180273258 @ 0x180273258 (sub_180273258.c)
 */

__int64 __fastcall sub_180273A10(__int64 a1, int a2, int a3)
{
  unsigned int v3; // ebx
  int v5; // ecx
  int v6; // eax

  v3 = 0;
  if ( a2 )
    goto LABEL_7;
  v5 = *(_DWORD *)(a1 + 12);
  v6 = a3 & 0x13;
  if ( !v5 )
  {
    *(_DWORD *)(a1 + 12) = v6;
    v5 = a3 & 0x13;
  }
  if ( (v5 & a3) == 0 )
  {
    v3 = 262400;
LABEL_8:
    sub_180273258(*(__int64 **)(a1 + 16), word_180700734, 0);
    return v3;
  }
  if ( v5 != v6 )
  {
LABEL_7:
    v3 = 262401;
    goto LABEL_8;
  }
  return v3;
}
