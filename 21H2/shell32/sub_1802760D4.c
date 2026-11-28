/*
 * XREFs of sub_1802760D4 @ 0x1802760D4
 * Callers:
 *     sub_180275C10 @ 0x180275C10 (sub_180275C10.c)
 *     ?getZName@UnDecorator@@CA?AVDName@@_N0@Z_0 @ 0x180277570 (-getZName@UnDecorator@@CA-AVDName@@_N0@Z_0.c)
 * Callees:
 *     <none>
 */

UINT sub_1802760D4()
{
  UINT result; // eax

  result = dword_18070697C;
  if ( !dword_18070697C )
  {
    result = RegisterClipboardFormatW(L"ComputedDragImage");
    dword_18070697C = result;
  }
  return result;
}
