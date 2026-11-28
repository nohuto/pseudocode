/*
 * XREFs of _DSA_MergeThem @ 0x103D7D09
 * Callers:
 *     _DSA_MergeSort2 @ 0x103D7BF0 (_DSA_MergeSort2.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _memcpy @ 0x10127BE2 (_memcpy.c)
 *     _memmove @ 0x10127BE8 (_memmove.c)
 */

void *__fastcall DSA_MergeThem(int a1, int a2, int a3)
{
  int v4; // ecx
  int v5; // edx
  int v6; // esi
  int v7; // eax
  int v8; // esi
  int v9; // ecx
  char *v10; // edx
  void *result; // eax
  int v12; // ecx
  size_t v13; // [esp-4h] [ebp-24h]
  size_t v14; // [esp-4h] [ebp-24h]
  int v15; // [esp+Ch] [ebp-14h]
  char *v16; // [esp+14h] [ebp-Ch]
  int v17; // [esp+18h] [ebp-8h]
  int v18; // [esp+1Ch] [ebp-4h]

  v4 = *(_DWORD *)(a1 + 8);
  LODWORD(v13) = a3 / 2 * v4;
  v16 = (char *)(*(_DWORD *)(a1 + 4) + a2 * v4);
  memcpy(*(void **)(a1 + 20), v16, v13);
  v5 = a3 / 2;
  v6 = 0;
  v18 = a3 / 2;
  v17 = 0;
  v15 = 0;
  while ( 1 )
  {
    v7 = (*(int (__thiscall **)(_DWORD, int, char *, _DWORD))(a1 + 12))(
           *(_DWORD *)(a1 + 12),
           *(_DWORD *)(a1 + 20) + v6 * *(_DWORD *)(a1 + 8),
           &v16[v5 * *(_DWORD *)(a1 + 8)],
           *(_DWORD *)(a1 + 16));
    v8 = v15++;
    v9 = *(_DWORD *)(a1 + 8);
    LODWORD(v14) = v9;
    v10 = &v16[v8 * v9];
    if ( v7 > 0 )
      break;
    result = memcpy(v10, (const void *)(*(_DWORD *)(a1 + 20) + v17 * v9), v14);
    v6 = v17 + 1;
    v17 = v6;
    if ( v6 == a3 / 2 )
      return result;
LABEL_7:
    v5 = v18;
  }
  memmove(v10, &v16[v18 * v9], v14);
  if ( ++v18 != a3 )
  {
    v6 = v17;
    goto LABEL_7;
  }
  v12 = *(_DWORD *)(a1 + 8);
  LODWORD(v14) = v12 * (a3 - v15);
  return memcpy(&v16[v15 * v12], (const void *)(*(_DWORD *)(a1 + 20) + v17 * v12), v14);
}
