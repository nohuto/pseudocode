/*
 * XREFs of ??$CCv6s_HeapReallocArray@PAX@@YGJPAXK0KKPAPAPAX@Z @ 0x1011F300
 * Callers:
 *     _DPA_Grow@8 @ 0x1011F289 (_DPA_Grow@8.c)
 *     _DPA_DeletePtr@8 @ 0x103D7910 (_DPA_DeletePtr@8.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 */

int __thiscall CCv6s_HeapReallocArray<void *>(HANDLE hHeap, LPVOID lpMem, int a3, int a4, _DWORD *a5)
{
  int result; // eax
  LPVOID v7; // eax
  SIZE_T v8; // [esp-4h] [ebp-Ch]
  unsigned int *v9; // [esp+0h] [ebp-8h]
  SIZE_T dwBytes; // [esp+4h] [ebp-4h] BYREF

  result = ULongLongToULong((int *)&dwBytes, 4LL * (unsigned int)a4, v9);
  if ( result >= 0 )
  {
    LODWORD(v8) = dwBytes;
    if ( lpMem )
      v7 = HeapReAlloc(hHeap, 8u, lpMem, v8);
    else
      v7 = HeapAlloc(hHeap, 8u, v8);
    if ( v7 )
    {
      *a5 = v7;
      return 0;
    }
    else
    {
      return -2147024882;
    }
  }
  return result;
}
