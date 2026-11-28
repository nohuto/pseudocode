/*
 * XREFs of sub_1804B3D70 @ 0x1804B3D70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804B8D20 @ 0x1804B8D20 (sub_1804B8D20.c)
 *     sub_1804B8E18 @ 0x1804B8E18 (sub_1804B8E18.c)
 */

__int64 __fastcall sub_1804B3D70(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 8) = a3;
  result = sub_1804B8D20(a2, a1 + 16);
  if ( (int)result >= 0 )
    return sub_1804B8E18(a2, a1 + 24);
  return result;
}
