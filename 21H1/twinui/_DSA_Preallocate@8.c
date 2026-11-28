/*
 * XREFs of _DSA_Preallocate@8 @ 0x1010C653
 * Callers:
 *     _DSA_InsertItem@12 @ 0x1010C590 (_DSA_InsertItem@12.c)
 *     _DSA_Clone@4 @ 0x1010C5F0 (_DSA_Clone@4.c)
 * Callees:
 *     <none>
 */

int __usercall DSA_Preallocate@<eax>(int a1@<edx>, int a2@<ecx>, int a3@<ebx>)
{
  int v4; // esi
  unsigned int v5; // ecx
  HANDLE ProcessHeap; // ecx
  int v7; // ebx
  LPVOID v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // esi
  SIZE_T v12; // [esp-8h] [ebp-10h]

  if ( a1 < 0 )
    return 0;
  v4 = a1 + *(_DWORD *)a2;
  if ( v4 < 0 )
    return 0;
  v5 = *(_DWORD *)(a2 + 8);
  if ( v4 <= v5 )
    return 1;
  if ( v4 <= v5 + *(_DWORD *)(a2 + 16) )
    v4 = v5 + *(_DWORD *)(a2 + 16);
  if ( v4 <= 0 || v4 >= 0x7FFFFFFFu / *(_DWORD *)(a2 + 12) )
    return 0;
  HIDWORD(v12) = a3;
  ProcessHeap = GetProcessHeap();
  v7 = 0;
  if ( is_mul_ok(v4, *(_DWORD *)(a2 + 12)) )
  {
    LODWORD(v12) = v4 * *(_DWORD *)(a2 + 12);
    v8 = *(_DWORD *)(a2 + 4) ? HeapReAlloc(ProcessHeap, 0, *(LPVOID *)(a2 + 4), v12) : HeapAlloc(ProcessHeap, 0, v12);
    if ( v8 )
    {
      *(_DWORD *)(a2 + 8) = v4;
      *(_DWORD *)(a2 + 4) = v8;
      v7 = 1;
      v9 = *(_DWORD *)(a2 + 16);
      v10 = (unsigned int)v4 >> 2;
      if ( v9 <= v10 )
        v9 = v10;
      *(_DWORD *)(a2 + 16) = v9;
    }
  }
  return v7;
}
