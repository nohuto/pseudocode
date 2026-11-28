/*
 * XREFs of sub_180204738 @ 0x180204738
 * Callers:
 *     sub_1800AB404 @ 0x1800AB404 (sub_1800AB404.c)
 *     sub_180204400 @ 0x180204400 (sub_180204400.c)
 * Callees:
 *     sub_1802046E8 @ 0x1802046E8 (sub_1802046E8.c)
 */

_BOOL8 __fastcall sub_180204738(__int64 a1, unsigned __int64 a2)
{
  int v2; // eax
  __int64 v3; // r10

  if ( a2 - 1 > 0x1F )
  {
    *(_QWORD *)(a1 + 160) = a2;
    return 0LL;
  }
  else
  {
    v2 = sub_1802046E8(a1, a2);
    *(_DWORD *)(v3 + 168) = v2;
    *(_DWORD *)(v3 + 208) = v2 != 0;
    return v2 != 0;
  }
}
