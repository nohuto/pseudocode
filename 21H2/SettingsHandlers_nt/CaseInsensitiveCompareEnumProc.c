/*
 * XREFs of CaseInsensitiveCompareEnumProc @ 0x1801D1540
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180013DDC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CaseInsensitiveCompareEnumProc(char *a1, __int64 a2)
{
  unsigned int v3; // ebx

  v3 = 1;
  if ( CompareStringOrdinal((LPCWCH)a1, -1, *(LPCWCH *)(a2 + 24), -1, 1) == 2 )
  {
    v3 = 0;
    *(_DWORD *)a2 = (int)StringCchCopyW(*(char **)(a2 + 8), *(int *)(a2 + 16), a1) >= 0;
  }
  return v3;
}
