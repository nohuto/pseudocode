/*
 * XREFs of sub_1801523C8 @ 0x1801523C8
 * Callers:
 *     sub_180152240 @ 0x180152240 (sub_180152240.c)
 *     sub_180153174 @ 0x180153174 (sub_180153174.c)
 * Callees:
 *     sub_180152388 @ 0x180152388 (sub_180152388.c)
 */

bool __fastcall sub_1801523C8(float *a1, float *a2)
{
  bool v2; // al
  __int64 v3; // rdx
  __int64 v4; // rcx
  char v5; // r8

  v2 = sub_180152388(a1, a2);
  v5 = 0;
  if ( v2 )
    return *(_DWORD *)(v4 + 8) == *(_DWORD *)(v3 + 8);
  return v5;
}
