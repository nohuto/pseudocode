/*
 * XREFs of WindowsGetStringRawBuffer @ 0x180115ABF
 * Callers:
 *     sub_180144490 @ 0x180144490 (sub_180144490.c)
 *     sub_18014B9BC @ 0x18014B9BC (sub_18014B9BC.c)
 *     sub_18014C8E0 @ 0x18014C8E0 (sub_18014C8E0.c)
 *     sub_18014CCB8 @ 0x18014CCB8 (sub_18014CCB8.c)
 *     sub_18014D0C4 @ 0x18014D0C4 (sub_18014D0C4.c)
 *     sub_1801DE698 @ 0x1801DE698 (sub_1801DE698.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
PCWSTR __stdcall WindowsGetStringRawBuffer(HSTRING string, UINT32 *length)
{
  return __imp_WindowsGetStringRawBuffer(string, length);
}
