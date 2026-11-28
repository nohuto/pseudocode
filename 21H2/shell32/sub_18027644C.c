/*
 * XREFs of sub_18027644C @ 0x18027644C
 * Callers:
 *     sub_180275C10 @ 0x180275C10 (sub_180275C10.c)
 *     sub_180275EA4 @ 0x180275EA4 (sub_180275EA4.c)
 *     sub_1802771EC @ 0x1802771EC (sub_1802771EC.c)
 *     ?getZName@UnDecorator@@CA?AVDName@@_N0@Z_0 @ 0x180277570 (-getZName@UnDecorator@@CA-AVDName@@_N0@Z_0.c)
 * Callees:
 *     <none>
 */

UINT sub_18027644C()
{
  UINT result; // eax

  result = dword_180706978;
  if ( !dword_180706978 )
  {
    result = RegisterClipboardFormatW(L"IsComputingImage");
    dword_180706978 = result;
  }
  return result;
}
