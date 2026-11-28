/*
 * XREFs of sub_18005A078 @ 0x18005A078
 * Callers:
 *     sub_1800596D0 @ 0x1800596D0 (sub_1800596D0.c)
 *     sub_180561D40 @ 0x180561D40 (sub_180561D40.c)
 * Callees:
 *     sub_180076184 @ 0x180076184 (sub_180076184.c)
 */

__int64 __fastcall sub_18005A078(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = sub_180076184(a2, sub_18004A050, 4409422LL, a1);
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a1 + 16) = 1124;
    *(_DWORD *)(a1 + 20) = 1124;
  }
  return result;
}
