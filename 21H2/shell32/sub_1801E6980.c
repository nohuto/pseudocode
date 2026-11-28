/*
 * XREFs of sub_1801E6980 @ 0x1801E6980
 * Callers:
 *     sub_1801E6C60 @ 0x1801E6C60 (sub_1801E6C60.c)
 * Callees:
 *     sub_1801E5964 @ 0x1801E5964 (sub_1801E5964.c)
 */

__int64 __fastcall sub_1801E6980(__int64 a1)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 120) && (*(_DWORD *)(a1 + 96) || *(_DWORD *)(a1 + 136) <= 1u) )
  {
    result = sub_1801E5964(a1, a1 + 336, a1 + 352, 0LL);
    *(_DWORD *)(a1 + 332) = 1;
    *(_DWORD *)(a1 + 328) = 1;
  }
  return result;
}
