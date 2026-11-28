/*
 * XREFs of sub_1803CDB60 @ 0x1803CDB60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_1803CDFE0 @ 0x1803CDFE0 (sub_1803CDFE0.c)
 */

__int64 __fastcall sub_1803CDB60(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  int v4; // ebx
  unsigned int v7; // esi
  int v8; // eax
  __int64 v9; // rax

  v4 = 0;
  v7 = -2147467259;
  if ( a4 && a2 && *(_QWORD *)(a1 + 32) && *(_QWORD *)(a1 + 16) )
  {
    v8 = sub_1803CDFE0();
    if ( v8 >= 0 )
    {
      v9 = sub_180049680(*(int **)(a1 + 16), v8);
      v7 = 0;
      v4 = *(_DWORD *)(a1 + 44) * (*(_DWORD *)(v9 + 16) / *(_DWORD *)(a1 + 44) - *(_DWORD *)(v9 + 20));
    }
    *a4 = v4;
  }
  return v7;
}
