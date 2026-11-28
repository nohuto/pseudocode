/*
 * XREFs of _DSA_MergeSort @ 0x1800B1BA8
 * Callers:
 *     DSA_Sort @ 0x1800B1B40 (DSA_Sort.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006C45C (ResultFromKnownLastError.c)
 *     _DSA_MergeSort2 @ 0x1800B1C60 (_DSA_MergeSort2.c)
 */

__int64 __fastcall DSA_MergeSort(unsigned int *a1)
{
  unsigned int v2; // edi
  HANDLE ProcessHeap; // r9
  int v4; // eax
  unsigned __int64 v5; // rcx
  SIZE_T v6; // rax
  unsigned __int64 v7; // kr00_8
  LPVOID v8; // rax
  HANDLE v9; // rax

  v2 = 1;
  if ( *a1 )
  {
    ProcessHeap = GetProcessHeap();
    v4 = (int)*a1 / 2;
    v5 = (int)a1[4];
    *((_QWORD *)a1 + 5) = 0LL;
    v7 = v4;
    v6 = v5 * v4;
    if ( is_mul_ok(v5, v7) && (v8 = HeapAlloc(ProcessHeap, 8u, v6)) != 0LL )
    {
      *((_QWORD *)a1 + 5) = v8;
      DSA_MergeSort2(a1, 0LL, *a1);
      v9 = GetProcessHeap();
      if ( !HeapFree(v9, 0, *((LPVOID *)a1 + 5)) )
        ResultFromKnownLastError();
    }
    else
    {
      *((_QWORD *)a1 + 5) = 0LL;
      return 0;
    }
  }
  return v2;
}
