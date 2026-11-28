/*
 * XREFs of sub_180484BE8 @ 0x180484BE8
 * Callers:
 *     sub_1800A4230 @ 0x1800A4230 (sub_1800A4230.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 */

int __fastcall sub_180484BE8(__int64 *a1, int a2, __int64 a3)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  void *v6; // rcx

  v4 = sub_180040E20(*a1, a2);
  v5 = v4;
  if ( v4 )
  {
    v6 = *(void **)(v4 + 152);
    if ( v6 )
      LODWORD(v4) = DeleteObject(v6);
    *(_QWORD *)(v5 + 152) = a3;
  }
  return v4;
}
