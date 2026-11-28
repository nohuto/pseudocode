/*
 * XREFs of ??$CCv6s_HeapReallocArray@X@@YGJPAXK0KKPAPAX@Z @ 0x103D7B4C
 * Callers:
 *     _DSA_MaybeShrink @ 0x103D7BA5 (_DSA_MaybeShrink.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 */

int __thiscall CCv6s_HeapReallocArray<void>(HANDLE hHeap, LPVOID lpMem, int a3, int a4, _DWORD *a5)
{
  int v6; // esi
  LPVOID v7; // eax
  SIZE_T v9; // [esp-4h] [ebp-10h]
  unsigned int *v10; // [esp+0h] [ebp-Ch]
  SIZE_T dwBytes; // [esp+8h] [ebp-4h] BYREF

  v6 = ULongLongToULong((int *)&dwBytes, (unsigned int)a4 * (unsigned __int64)(unsigned int)a3, v10);
  if ( v6 >= 0 )
  {
    LODWORD(v9) = dwBytes;
    v6 = 0;
    if ( lpMem )
      v7 = HeapReAlloc(hHeap, 0, lpMem, v9);
    else
      v7 = HeapAlloc(hHeap, 0, v9);
    if ( v7 )
      *a5 = v7;
    else
      return -2147024882;
  }
  return v6;
}
