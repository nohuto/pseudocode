/*
 * XREFs of sub_1800BF5EC @ 0x1800BF5EC
 * Callers:
 *     sub_180012390 @ 0x180012390 (sub_180012390.c)
 *     sub_1800C5A2C @ 0x1800C5A2C (sub_1800C5A2C.c)
 *     sub_180450040 @ 0x180450040 (sub_180450040.c)
 * Callees:
 *     sub_1800BF658 @ 0x1800BF658 (sub_1800BF658.c)
 */

__int64 __fastcall sub_1800BF5EC(__int64 a1)
{
  HWND v2; // rcx
  int v3; // eax
  __int64 v4; // r8
  __int64 v5; // rcx

  v2 = *(HWND *)(a1 + 872);
  if ( v2 )
  {
    v3 = *(_DWORD *)(a1 + 1068);
    if ( !v3 )
    {
      SendMessageW(v2, 0xBu, 0LL, 0LL);
      v3 = *(_DWORD *)(a1 + 1068);
    }
    *(_DWORD *)(a1 + 1068) = v3 + 1;
  }
  v4 = *(_QWORD *)(a1 + 912);
  v5 = *(_QWORD *)(a1 + 896);
  *(_DWORD *)(a1 + 888) |= 0x2000u;
  sub_1800BF658(v5, a1, v4);
  *(_DWORD *)(a1 + 888) &= ~0x2000u;
  return sub_1800BF8DC(a1, 1LL);
}
