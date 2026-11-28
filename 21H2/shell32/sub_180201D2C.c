/*
 * XREFs of sub_180201D2C @ 0x180201D2C
 * Callers:
 *     <none>
 * Callees:
 *     sub_180204AB8 @ 0x180204AB8 (sub_180204AB8.c)
 */

__int64 __fastcall sub_180201D2C(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 32) = *(_DWORD *)sub_180204AB8(a2 + 32);
  return 0LL;
}
