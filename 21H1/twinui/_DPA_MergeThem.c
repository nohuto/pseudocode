/*
 * XREFs of _DPA_MergeThem @ 0x103D779E
 * Callers:
 *     _DPA_MergeSort @ 0x100AB26A (_DPA_MergeSort.c)
 *     _DPA_MergeSort2 @ 0x100AB2E6 (_DPA_MergeSort2.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _memcpy @ 0x10127BE2 (_memcpy.c)
 */

void *__fastcall DPA_MergeThem(int a1, int a2, int a3)
{
  char *v3; // esi
  int v4; // edx
  int v5; // ecx
  int v6; // ebx
  int v7; // eax
  void *result; // eax
  size_t v9; // [esp-4h] [ebp-2Ch]
  size_t v10; // [esp-4h] [ebp-2Ch]
  int v11; // [esp+Ch] [ebp-1Ch]
  char *v12; // [esp+10h] [ebp-18h]
  char *v13; // [esp+14h] [ebp-14h]
  int i; // [esp+1Ch] [ebp-Ch]
  int v15; // [esp+20h] [ebp-8h]

  v3 = (char *)(*(_DWORD *)a1 + 4 * a2);
  LODWORD(v9) = 4 * (a3 / 2);
  v13 = v3;
  memcpy(*(void **)(a1 + 16), v3, v9);
  v4 = a3 / 2;
  v5 = a1;
  v6 = 0;
  v7 = 0;
  v15 = a3 / 2;
  for ( i = 0; ; v7 = i )
  {
    v12 = &v3[4 * v7];
    v11 = ++i;
    if ( (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD))(v5 + 4))(
           *(_DWORD *)(v5 + 4),
           *(_DWORD *)(*(_DWORD *)(v5 + 16) + 4 * v6),
           *(_DWORD *)&v3[4 * v4],
           *(_DWORD *)(v5 + 8)) > 0 )
      break;
    v5 = a1;
    result = *(void **)(*(_DWORD *)(a1 + 16) + 4 * v6++);
    *(_DWORD *)v12 = result;
    if ( v6 == a3 / 2 )
      return result;
    v4 = v15;
    v3 = v13;
LABEL_7:
    ;
  }
  v3 = v13;
  v4 = v15 + 1;
  *(_DWORD *)v12 = *(_DWORD *)&v13[4 * v15];
  v15 = v4;
  if ( v4 != a3 )
  {
    v5 = a1;
    goto LABEL_7;
  }
  LODWORD(v10) = 4 * (a3 - v11);
  return memcpy(&v13[4 * v11], (const void *)(*(_DWORD *)(a1 + 16) + 4 * v6), v10);
}
