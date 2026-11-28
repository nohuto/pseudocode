/*
 * XREFs of _CStdEnumFmt_Next@16 @ 0x69A0FA70
 * Callers:
 *     <none>
 * Callees:
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

BOOL __userpurge CStdEnumFmt_Next@<eax>(int a1@<ebx>, int a2, unsigned int a3, void *a4, unsigned int *a5)
{
  BOOL result; // eax
  unsigned int v6; // ecx
  unsigned int v7; // esi
  unsigned int v8; // esi
  unsigned int v9; // ebx
  size_t v10; // [esp-8h] [ebp-10h]

  result = 1;
  v6 = *(_DWORD *)(a2 + 8);
  v7 = *(_DWORD *)(a2 + 12);
  if ( v6 >= v7 )
  {
    v8 = 0;
  }
  else
  {
    v8 = v7 - v6;
    HIDWORD(v10) = a1;
    v9 = v8;
    if ( v8 >= a3 )
      v8 = a3;
    LODWORD(v10) = 20 * v8;
    memcpy(a4, (const void *)(a2 + 20 * v6 + 16), v10);
    *(_DWORD *)(a2 + 8) += v8;
    result = v9 < a3;
  }
  if ( a5 )
    *a5 = v8;
  return result;
}
