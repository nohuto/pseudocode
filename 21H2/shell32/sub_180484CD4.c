/*
 * XREFs of sub_180484CD4 @ 0x180484CD4
 * Callers:
 *     sub_1800A4230 @ 0x1800A4230 (sub_1800A4230.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 */

__int64 __fastcall sub_180484CD4(__int64 *a1, int a2, int a3, IUnknown *a4, __int64 a5)
{
  __int64 result; // rax
  __int64 v8; // rbx
  HMENU v9; // rcx

  result = sub_180040E20(*a1, a2);
  v8 = result;
  if ( result )
  {
    *(_DWORD *)(result + 168) = a3;
    IUnknown_Set((IUnknown **)(result + 184), a4);
    v9 = *(HMENU *)(v8 + 160);
    if ( v9 )
      DestroyMenu(v9);
    result = a5;
    *(_QWORD *)(v8 + 160) = a5;
  }
  return result;
}
