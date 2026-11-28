/*
 * XREFs of sub_180105370 @ 0x180105370
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180105370(__int64 a1, unsigned int a2, __int64 a3, _DWORD *a4)
{
  unsigned int v4; // r10d
  int v7; // r11d
  unsigned int v8; // esi
  __int64 v9; // r8
  __int64 v10; // rdx
  int v11; // ecx

  v4 = 0;
  v7 = 0;
  v8 = 0;
  if ( a2 )
  {
    v9 = a3 + 8;
    do
    {
      if ( *(_DWORD *)(a1 + 28) >= *(_DWORD *)(a1 + 32) )
        break;
      *(_QWORD *)(v9 - 8) = 0LL;
      ++v7;
      *(_WORD *)(v9 + 4) = 0;
      ++v8;
      v10 = *(unsigned int *)(a1 + 28);
      v11 = *(_DWORD *)(*(_QWORD *)(a1 + 40) + 4 * v10);
      *(_DWORD *)(a1 + 28) = v10 + 1;
      *(_DWORD *)v9 = v11;
      v9 += 16LL;
    }
    while ( v8 < a2 );
  }
  if ( a4 )
    *a4 = v7;
  LOBYTE(v4) = v7 != a2;
  return v4;
}
