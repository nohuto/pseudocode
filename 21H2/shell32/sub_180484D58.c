/*
 * XREFs of sub_180484D58 @ 0x180484D58
 * Callers:
 *     sub_18031E628 @ 0x18031E628 (sub_18031E628.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 */

void __fastcall sub_180484D58(__int64 *a1, int a2, IUnknown *a3)
{
  __int64 v4; // rax
  IUnknown **v5; // rbx

  v4 = sub_180040E20(*a1, a2);
  if ( v4 )
  {
    v5 = (IUnknown **)(v4 + 176);
    IUnknown_SetSite(*(IUnknown **)(v4 + 176), 0LL);
    IUnknown_Set(v5, a3);
  }
}
