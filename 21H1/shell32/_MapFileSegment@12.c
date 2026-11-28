/*
 * XREFs of _MapFileSegment@12 @ 0x698B4F9D
 * Callers:
 *     _GetExeTypeFromExeFile@4 @ 0x698B4E59 (_GetExeTypeFromExeFile@4.c)
 * Callees:
 *     <none>
 */

int __fastcall MapFileSegment(int a1, unsigned int a2, int a3)
{
  unsigned int v5; // ecx
  int v6; // edx
  DWORD v7; // edi
  DWORD v8; // ebx
  const void *v9; // eax
  int v10; // eax
  SIZE_T v12; // [esp-4h] [ebp-14h]
  int v13; // [esp+Ch] [ebp-4h]

  v5 = *(_DWORD *)(a1 + 20);
  v6 = a2 % v5;
  v7 = v6 + a3;
  v13 = v6;
  v8 = a2 - v6;
  if ( v6 + a3 < v5 && v7 + v8 < *(_DWORD *)(a1 + 8) )
  {
    v7 = *(_DWORD *)(a1 + 8) - v8;
    if ( v5 < v7 )
      v7 = v5;
  }
  v9 = *(const void **)(a1 + 4);
  if ( !v9 || *(_DWORD *)(a1 + 12) != v8 || *(_DWORD *)(a1 + 16) < v7 )
  {
    *(_DWORD *)(a1 + 12) = v8;
    *(_DWORD *)(a1 + 16) = v7;
    if ( v9 )
      UnmapViewOfFile(v9);
    if ( v7 )
    {
      LODWORD(v12) = v7;
      *(_DWORD *)(a1 + 4) = MapViewOfFile(*(HANDLE *)a1, 4u, 0, v8, v12);
    }
    else
    {
      *(_DWORD *)(a1 + 4) = 0;
    }
  }
  v10 = *(_DWORD *)(a1 + 4);
  if ( v10 )
    return v13 + v10;
  else
    return 0;
}
