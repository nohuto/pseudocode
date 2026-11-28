/*
 * XREFs of sub_1800498A4 @ 0x1800498A4
 * Callers:
 *     sub_18012082C @ 0x18012082C (sub_18012082C.c)
 *     sub_18012094C @ 0x18012094C (sub_18012094C.c)
 *     sub_180120B1C @ 0x180120B1C (sub_180120B1C.c)
 *     sub_180120BA4 @ 0x180120BA4 (sub_180120BA4.c)
 *     sub_180120DB4 @ 0x180120DB4 (sub_180120DB4.c)
 *     sub_180120E30 @ 0x180120E30 (sub_180120E30.c)
 *     sub_1801DF6A0 @ 0x1801DF6A0 (sub_1801DF6A0.c)
 *     sub_1801DFE60 @ 0x1801DFE60 (sub_1801DFE60.c)
 *     sub_1801DFF80 @ 0x1801DFF80 (sub_1801DFF80.c)
 * Callees:
 *     <none>
 */

HMODULE sub_1800498A4()
{
  HMODULE result; // rax

  result = hModule;
  if ( !hModule )
  {
    result = GetModuleHandleW(L"ntdll.dll");
    hModule = result;
  }
  return result;
}
