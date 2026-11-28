/*
 * XREFs of sub_180148A88 @ 0x180148A88
 * Callers:
 *     sub_18014653C @ 0x18014653C (sub_18014653C.c)
 *     sub_180146914 @ 0x180146914 (sub_180146914.c)
 *     sub_1801482C8 @ 0x1801482C8 (sub_1801482C8.c)
 *     sub_180148914 @ 0x180148914 (sub_180148914.c)
 *     sub_180148968 @ 0x180148968 (sub_180148968.c)
 * Callees:
 *     <none>
 */

HMODULE sub_180148A88()
{
  HMODULE result; // rax

  result = (HMODULE)qword_180702750;
  if ( !qword_180702750 )
  {
    result = GetModuleHandleW(L"kernelbase.dll");
    qword_180702750 = (__int64)result;
  }
  return result;
}
