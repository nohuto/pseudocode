/*
 * XREFs of sub_180572C00 @ 0x180572C00
 * Callers:
 *     sub_1805719B0 @ 0x1805719B0 (sub_1805719B0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180572C00(__int64 a1, int a2)
{
  __int64 result; // rax

  if ( a2 )
  {
    result = *(_QWORD *)(a1 + 416);
    *(_DWORD *)(result + 336) |= 0x80000u;
  }
  *(_DWORD *)(a1 + 368) &= ~4u;
  *(_DWORD *)(a1 + 368) |= 4 * (a2 & 1);
  return result;
}
