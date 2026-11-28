/*
 * XREFs of _DSA_Preallocate@8 @ 0x6995993B
 * Callers:
 *     _DSA_SetItem@12 @ 0x699598D0 (_DSA_SetItem@12.c)
 *     _DSA_Clone@4 @ 0x69CED7C0 (_DSA_Clone@4.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 */

int __usercall DSA_Preallocate@<eax>(int a1@<edx>, int a2@<ecx>, int a3@<ebx>)
{
  unsigned int v4; // esi
  unsigned int v5; // ecx
  int v6; // ebx
  LPVOID v7; // eax
  unsigned int v8; // eax
  unsigned int v9; // esi
  SIZE_T v11; // [esp-8h] [ebp-18h]
  HANDLE hHeap; // [esp+8h] [ebp-8h]
  SIZE_T dwBytes; // [esp+Ch] [ebp-4h] BYREF

  if ( a1 < 0 )
    return 0;
  v4 = a1 + *(_DWORD *)a2;
  if ( (v4 & 0x80000000) != 0 )
    return 0;
  v5 = *(_DWORD *)(a2 + 8);
  if ( v4 <= v5 )
    return 1;
  if ( v4 <= v5 + *(_DWORD *)(a2 + 16) )
    v4 = v5 + *(_DWORD *)(a2 + 16);
  if ( (int)v4 <= 0 || v4 >= 0x7FFFFFFFu / *(_DWORD *)(a2 + 12) )
    return 0;
  HIDWORD(v11) = a3;
  hHeap = GetProcessHeap();
  v6 = 0;
  if ( ULongLongToULong(v4 * (unsigned __int64)*(unsigned int *)(a2 + 12), (unsigned int *)&dwBytes) >= 0 )
  {
    LODWORD(v11) = dwBytes;
    v7 = *(_DWORD *)(a2 + 4) ? HeapReAlloc(hHeap, 0, *(LPVOID *)(a2 + 4), v11) : HeapAlloc(hHeap, 0, v11);
    if ( v7 )
    {
      *(_DWORD *)(a2 + 8) = v4;
      *(_DWORD *)(a2 + 4) = v7;
      v6 = 1;
      v8 = *(_DWORD *)(a2 + 16);
      v9 = v4 >> 2;
      if ( v8 <= v9 )
        v8 = v9;
      *(_DWORD *)(a2 + 16) = v8;
    }
  }
  return v6;
}
