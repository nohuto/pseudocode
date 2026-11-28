/*
 * XREFs of sub_1800210F8 @ 0x1800210F8
 * Callers:
 *     sub_180020FA0 @ 0x180020FA0 (sub_180020FA0.c)
 *     sub_180021150 @ 0x180021150 (sub_180021150.c)
 * Callees:
 *     sub_180021374 @ 0x180021374 (sub_180021374.c)
 */

__int64 __fastcall sub_1800210F8(__int64 a1)
{
  __int64 v1; // rbx
  __int64 result; // rax

  v1 = a1 + 272;
  result = sub_180021374(a1 + 272);
  if ( (*(_BYTE *)(v1 + 24) & 1) != 0 )
  {
    *(_DWORD *)(a1 + 252) = 1;
  }
  else
  {
    sub_180021374(a1 + 304);
    result = 2 * (*(_BYTE *)(a1 + 328) & 1u);
    *(_DWORD *)(a1 + 252) = result;
  }
  return result;
}
