/*
 * XREFs of sub_1804B1A88 @ 0x1804B1A88
 * Callers:
 *     sub_1804B697A @ 0x1804B697A (sub_1804B697A.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804B1A88(__int64 a1)
{
  __int64 result; // rax

  CoTaskMemFree(*(LPVOID *)a1);
  *(_QWORD *)a1 = 0LL;
  result = 31LL;
  *(_WORD *)(a1 + 8) = 31;
  return result;
}
