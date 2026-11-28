/*
 * XREFs of __imp_load__SetupDiEnumDeviceInfo@12 @ 0x10129B3B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall load__SetupDiEnumDeviceInfo(int a1, int a2, int a3, int a4, int a5)
{
  return _tailMerge_setupapi_dll((int)&SetupDiEnumDeviceInfo, a2, a1);
}
