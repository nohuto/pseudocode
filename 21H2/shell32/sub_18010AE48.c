/*
 * XREFs of sub_18010AE48 @ 0x18010AE48
 * Callers:
 *     sub_18010AE00 @ 0x18010AE00 (sub_18010AE00.c)
 *     SHELL32_871 @ 0x1801E7D70 (SHELL32_871.c)
 * Callees:
 *     <none>
 */

LPVOID sub_18010AE48()
{
  LPVOID Value; // rbx
  LPVOID result; // rax
  DirectUI::DUIXmlParser *v2; // rax

  Value = TlsGetValue(dword_180700AC4);
  result = TlsGetValue(dword_180700790);
  if ( !Value && !result )
  {
    v2 = (DirectUI::DUIXmlParser *)TlsGetValue(dword_180700AC8);
    if ( v2 )
    {
      DirectUI::DUIXmlParser::Destroy(v2);
      TlsSetValue(dword_180700AC8, 0LL);
    }
    return (LPVOID)UnInitThread();
  }
  return result;
}
