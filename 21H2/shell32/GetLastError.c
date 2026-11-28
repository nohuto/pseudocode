/*
 * XREFs of GetLastError @ 0x1801157FF
 * Callers:
 *     sub_1801FF9C0 @ 0x1801FF9C0 (sub_1801FF9C0.c)
 *     sub_1801FFD18 @ 0x1801FFD18 (sub_1801FFD18.c)
 *     sub_180577BF4 @ 0x180577BF4 (sub_180577BF4.c)
 *     sub_180577C6C @ 0x180577C6C (sub_180577C6C.c)
 *     sub_180577CC0 @ 0x180577CC0 (sub_180577CC0.c)
 *     sub_1805781A0 @ 0x1805781A0 (sub_1805781A0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetLastError()
{
  return __imp_GetLastError();
}
