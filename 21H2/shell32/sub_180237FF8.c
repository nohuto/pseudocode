/*
 * XREFs of sub_180237FF8 @ 0x180237FF8
 * Callers:
 *     sub_180232464 @ 0x180232464 (sub_180232464.c)
 *     sub_18023AE60 @ 0x18023AE60 (sub_18023AE60.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_180237FF8(_QWORD *a1)
{
  void *v2; // rcx
  BOOL result; // eax
  void *v4; // rcx
  void *v5; // rcx

  v2 = (void *)a1[9];
  if ( v2 )
  {
    result = CloseHandle(v2);
    a1[9] = 0LL;
  }
  v4 = (void *)a1[10];
  if ( v4 )
  {
    result = CloseHandle(v4);
    a1[10] = 0LL;
  }
  v5 = (void *)a1[8];
  if ( v5 )
  {
    result = CloseHandle(v5);
    a1[8] = 0LL;
  }
  return result;
}
