/*
 * XREFs of sub_1803E22F8 @ 0x1803E22F8
 * Callers:
 *     sub_1803E23A0 @ 0x1803E23A0 (sub_1803E23A0.c)
 *     sub_1803E2BB0 @ 0x1803E2BB0 (sub_1803E2BB0.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_1803E201C @ 0x1803E201C (sub_1803E201C.c)
 */

__int64 __fastcall sub_1803E22F8(__int64 *a1, __int64 a2, int a3, __int64 a4, __int64 a5, int a6, int *a7)
{
  int v10; // edi
  __int64 v11; // rax
  __int64 result; // rax

  if ( *a1 )
    v10 = *(_DWORD *)*a1;
  else
    v10 = 0;
  while ( a3 < v10 )
  {
    v11 = sub_180040E20(*a1, a3);
    if ( !sub_1803E201C(a2, v11, a5) )
      goto LABEL_8;
    ++a3;
  }
  a3 = -1;
LABEL_8:
  if ( a7 )
    *a7 = a3;
  result = 2147500037LL;
  if ( a3 != -1 )
    return 0LL;
  return result;
}
