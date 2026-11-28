/*
 * XREFs of sub_1803C5700 @ 0x1803C5700
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800340A4 @ 0x1800340A4 (sub_1800340A4.c)
 */

__int64 __fastcall sub_1803C5700(__int64 a1, _DWORD *a2)
{
  int v2; // ebx
  int *v5; // rax

  v2 = 0;
  *a2 = 0;
  if ( (int)sub_1800340A4(a1) >= 0 )
  {
    v5 = *(int **)(a1 + 64);
    if ( v5 )
      v2 = *v5;
    *a2 = v2;
  }
  return 0LL;
}
