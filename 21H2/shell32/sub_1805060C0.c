/*
 * XREFs of sub_1805060C0 @ 0x1805060C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1805060C0(HMONITOR a1, HDC a2, LPRECT a3, __int64 a4)
{
  *(_QWORD *)(a4 + 8LL * (unsigned int)(*(_DWORD *)(a4 + 1144))++ + 1016) = a1;
  return a1 != 0LL;
}
