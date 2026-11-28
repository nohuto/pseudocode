/*
 * XREFs of sub_18031E898 @ 0x18031E898
 * Callers:
 *     sub_18004B2F4 @ 0x18004B2F4 (sub_18004B2F4.c)
 *     sub_1800A52D0 @ 0x1800A52D0 (sub_1800A52D0.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_18031F364 @ 0x18031F364 (sub_18031F364.c)
 */

__int64 __fastcall sub_18031E898(__int64 a1, const WCHAR *a2)
{
  unsigned int i; // ebx
  __int64 v5; // rax

  for ( i = 0; i < (unsigned int)sub_18031F364(a1); ++i )
  {
    v5 = sub_180040E20(*(_QWORD *)(a1 + 128), i);
    if ( !StrCmpICW(a2, (LPCWSTR)(v5 + 16)) )
      return i;
  }
  return 0xFFFFFFFFLL;
}
