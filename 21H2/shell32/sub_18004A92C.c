/*
 * XREFs of sub_18004A92C @ 0x18004A92C
 * Callers:
 *     sub_180006F34 @ 0x180006F34 (sub_180006F34.c)
 *     sub_18004A644 @ 0x18004A644 (sub_18004A644.c)
 *     sub_1801FDF84 @ 0x1801FDF84 (sub_1801FDF84.c)
 *     sub_180209428 @ 0x180209428 (sub_180209428.c)
 * Callees:
 *     <none>
 */

UINT sub_18004A92C()
{
  UINT result; // eax

  result = 0;
  if ( !word_180701B34 )
  {
    word_180701AD8 = RegisterClipboardFormatW(L"UniformResourceLocator");
    word_180701AF0 = RegisterClipboardFormatW(L"Shell IDList Array");
    RegisterClipboardFormatW(L"FileGroupDescriptor");
    RegisterClipboardFormatW(L"FileGroupDescriptorW");
    word_180701ADC = RegisterClipboardFormatW(L"Shell Object Offsets");
    word_180701B30 = RegisterClipboardFormatW(L"EnterpriseDataProtectionId");
    result = RegisterClipboardFormatW(L"AsyncFlag");
    word_180701B34 = result;
  }
  return result;
}
