/*
 * XREFs of sub_1800750D8 @ 0x1800750D8
 * Callers:
 *     sub_180074FB0 @ 0x180074FB0 (sub_180074FB0.c)
 *     sub_1800E27E8 @ 0x1800E27E8 (sub_1800E27E8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800750D8(__int64 a1)
{
  HWND v1; // rcx
  unsigned int v2; // ebx

  v1 = *(HWND *)(a1 + 1136);
  v2 = 0;
  if ( v1 )
    return (unsigned int)SendMessageW(v1, 0x157u, 0LL, 0LL) != 0;
  return v2;
}
