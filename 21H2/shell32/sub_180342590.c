/*
 * XREFs of sub_180342590 @ 0x180342590
 * Callers:
 *     <none>
 * Callees:
 *     sub_180344170 @ 0x180344170 (sub_180344170.c)
 *     sub_18047C760 @ 0x18047C760 (sub_18047C760.c)
 */

__int64 __fastcall sub_180342590(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  sub_18047C760(a1);
  *a5 &= 2u;
  *(_DWORD *)(a1 + 64) = *a5;
  sub_180344170(a1);
  return 0LL;
}
