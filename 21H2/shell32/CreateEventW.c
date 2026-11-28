/*
 * XREFs of CreateEventW @ 0x180115BB6
 * Callers:
 *     sub_1800363E0 @ 0x1800363E0 (sub_1800363E0.c)
 *     sub_180123D4C @ 0x180123D4C (sub_180123D4C.c)
 *     sub_180123E10 @ 0x180123E10 (sub_180123E10.c)
 *     sub_180123ED4 @ 0x180123ED4 (sub_180123ED4.c)
 *     sub_18014A29C @ 0x18014A29C (sub_18014A29C.c)
 *     sub_18014A360 @ 0x18014A360 (sub_18014A360.c)
 *     sub_1801FFD18 @ 0x1801FFD18 (sub_1801FFD18.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall CreateEventW(
        LPSECURITY_ATTRIBUTES lpEventAttributes,
        BOOL bManualReset,
        BOOL bInitialState,
        LPCWSTR lpName)
{
  return __imp_CreateEventW(lpEventAttributes, bManualReset, bInitialState, lpName);
}
