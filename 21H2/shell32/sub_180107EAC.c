/*
 * XREFs of sub_180107EAC @ 0x180107EAC
 * Callers:
 *     sub_1800FEF20 @ 0x1800FEF20 (sub_1800FEF20.c)
 *     sub_1800FF898 @ 0x1800FF898 (sub_1800FF898.c)
 *     sub_180107DEC @ 0x180107DEC (sub_180107DEC.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_180107EAC(_QWORD *a1)
{
  const void *v2; // rcx
  BOOL result; // eax
  void *v4; // rcx
  void *v5; // rcx

  v2 = (const void *)a1[3];
  if ( v2 )
    result = UnmapViewOfFile(v2);
  v4 = (void *)a1[2];
  if ( v4 )
    result = CloseHandle(v4);
  v5 = (void *)a1[1];
  if ( v5 != (void *)-1LL )
    result = CloseHandle(v5);
  a1[3] = 0LL;
  a1[2] = 0LL;
  a1[1] = -1LL;
  return result;
}
