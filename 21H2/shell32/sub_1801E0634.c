/*
 * XREFs of sub_1801E0634 @ 0x1801E0634
 * Callers:
 *     sub_18014A784 @ 0x18014A784 (sub_18014A784.c)
 *     sub_1801DCE20 @ 0x1801DCE20 (sub_1801DCE20.c)
 *     sub_1801FFF1C @ 0x1801FFF1C (sub_1801FFF1C.c)
 * Callees:
 *     RoOriginateLanguageException @ 0x1801200B3 (RoOriginateLanguageException.c)
 */

__int64 sub_1801E0634()
{
  RoOriginateLanguageException();
  return GetRestrictedErrorInfo();
}
