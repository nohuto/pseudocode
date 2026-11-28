/*
 * XREFs of sub_180409FF8 @ 0x180409FF8
 * Callers:
 *     sub_180051C20 @ 0x180051C20 (sub_180051C20.c)
 *     sub_18040A460 @ 0x18040A460 (sub_18040A460.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_18040A04C @ 0x18040A04C (sub_18040A04C.c)
 */

__int64 __fastcall sub_180409FF8(char a1, _QWORD *a2)
{
  const wchar_t *v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v3 = L"insample";
  if ( !a1 )
    v3 = L"notinsample";
  v4 = sub_18040A04C(v3);
  v5 = v4;
  if ( v4 < 0 )
    sub_1800D1940(
      (int)retaddr,
      32,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\EnlightenmentPromptHelpers.cpp",
      v4);
  return v5;
}
