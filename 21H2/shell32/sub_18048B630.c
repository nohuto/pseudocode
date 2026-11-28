/*
 * XREFs of sub_18048B630 @ 0x18048B630
 * Callers:
 *     <none>
 * Callees:
 *     sub_18048AD70 @ 0x18048AD70 (sub_18048AD70.c)
 *     sub_18048E5C0 @ 0x18048E5C0 (sub_18048E5C0.c)
 */

__int64 __fastcall sub_18048B630(__int64 a1)
{
  __int64 result; // rax

  result = sub_18048AD70(a1, (_DWORD *)(a1 + 64), (_DWORD *)(a1 + 68), (_DWORD *)(a1 + 72), (_DWORD *)(a1 + 76));
  if ( (int)result >= 0 && *(_DWORD *)(*(_QWORD *)(a1 + 32) + 4LL) == 1 )
    return sub_18048E5C0(a1, 1LL, 1LL);
  return result;
}
