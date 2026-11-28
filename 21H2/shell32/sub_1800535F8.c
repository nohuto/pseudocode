/*
 * XREFs of sub_1800535F8 @ 0x1800535F8
 * Callers:
 *     sub_180523094 @ 0x180523094 (sub_180523094.c)
 * Callees:
 *     sub_180053648 @ 0x180053648 (sub_180053648.c)
 */

__int64 __fastcall sub_1800535F8(__int64 a1, int a2, __int64 a3, _DWORD *a4)
{
  int v4; // ebx
  void *v6; // rcx
  DWORD v8; // eax

  v4 = 0;
  v6 = *(void **)(a1 + 8);
  if ( a2 )
    v8 = sub_180053648(v6, v6, a3);
  else
    v8 = WaitForSingleObject(v6, a3);
  if ( a4 )
  {
    LOBYTE(v4) = v8 == 258;
    *a4 = v4;
  }
  return *(unsigned int *)(a1 + 16);
}
