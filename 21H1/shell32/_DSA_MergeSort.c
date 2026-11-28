/*
 * XREFs of _DSA_MergeSort @ 0x699163C4
 * Callers:
 *     _DSA_Sort@12 @ 0x69916370 (_DSA_Sort@12.c)
 * Callees:
 *     _DSA_MergeSort2 @ 0x6991644F (_DSA_MergeSort2.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 */

int __usercall DSA_MergeSort@<eax>(int *a1@<ecx>, int a2@<ebx>)
{
  int v3; // edi
  HANDLE ProcessHeap; // ebx
  int v5; // kr00_4
  unsigned int v6; // eax
  LPVOID v7; // eax
  HANDLE v8; // eax
  SIZE_T v10; // [esp-8h] [ebp-14h]
  SIZE_T dwBytes; // [esp+8h] [ebp-4h] BYREF

  v3 = 1;
  if ( *a1 )
  {
    HIDWORD(v10) = a2;
    ProcessHeap = GetProcessHeap();
    v5 = *a1;
    v6 = a1[2];
    a1[5] = 0;
    if ( ULongLongToULong((unsigned int)(v5 / 2) * (unsigned __int64)v6, (unsigned int *)&dwBytes) >= 0
      && (LODWORD(v10) = dwBytes, (v7 = HeapAlloc(ProcessHeap, 8u, v10)) != 0) )
    {
      a1[5] = (int)v7;
      DSA_MergeSort2(*a1);
      v8 = GetProcessHeap();
      if ( !HeapFree(v8, 0, (LPVOID)a1[5]) )
        GetLastError();
    }
    else
    {
      a1[5] = 0;
      return 0;
    }
  }
  return v3;
}
