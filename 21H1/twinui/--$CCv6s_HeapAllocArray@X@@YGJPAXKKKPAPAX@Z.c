/*
 * XREFs of ??$CCv6s_HeapAllocArray@X@@YGJPAXKKKPAPAX@Z @ 0x103D7B07
 * Callers:
 *     _DSA_MergeSort @ 0x103D7CB3 (_DSA_MergeSort.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 */

int __thiscall CCv6s_HeapAllocArray<void>(HANDLE hHeap, int a2, int a3, _DWORD *a4)
{
  int result; // eax
  LPVOID v6; // eax
  SIZE_T v7; // [esp-4h] [ebp-10h]
  unsigned int *v8; // [esp+0h] [ebp-Ch]
  SIZE_T dwBytes; // [esp+8h] [ebp-4h] BYREF

  *a4 = 0;
  result = ULongLongToULong((int *)&dwBytes, (unsigned int)a3 * (unsigned __int64)(unsigned int)a2, v8);
  if ( result >= 0 )
  {
    LODWORD(v7) = dwBytes;
    v6 = HeapAlloc(hHeap, 8u, v7);
    if ( v6 )
    {
      *a4 = v6;
      return 0;
    }
    else
    {
      return -2147024882;
    }
  }
  return result;
}
