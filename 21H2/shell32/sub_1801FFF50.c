/*
 * XREFs of sub_1801FFF50 @ 0x1801FFF50
 * Callers:
 *     sub_1801237B0 @ 0x1801237B0 (sub_1801237B0.c)
 *     sub_180123928 @ 0x180123928 (sub_180123928.c)
 *     sub_180123AAC @ 0x180123AAC (sub_180123AAC.c)
 *     sub_180129690 @ 0x180129690 (sub_180129690.c)
 *     sub_18013D56C @ 0x18013D56C (sub_18013D56C.c)
 *     sub_18013D6E4 @ 0x18013D6E4 (sub_18013D6E4.c)
 *     sub_18014929C @ 0x18014929C (sub_18014929C.c)
 *     sub_180149414 @ 0x180149414 (sub_180149414.c)
 *     sub_18014958C @ 0x18014958C (sub_18014958C.c)
 *     sub_180149710 @ 0x180149710 (sub_180149710.c)
 *     sub_180149894 @ 0x180149894 (sub_180149894.c)
 *     sub_1801499F4 @ 0x1801499F4 (sub_1801499F4.c)
 *     sub_18014B380 @ 0x18014B380 (sub_18014B380.c)
 *     sub_1801FF648 @ 0x1801FF648 (sub_1801FF648.c)
 *     sub_1801FF808 @ 0x1801FF808 (sub_1801FF808.c)
 * Callees:
 *     WindowsCreateStringReference @ 0x180115DEB (WindowsCreateStringReference.c)
 */

HSTRING *__fastcall sub_1801FFF50(HSTRING *string, __int64 a2)
{
  if ( WindowsCreateStringReference(*(PCWSTR *)a2, *(_DWORD *)(a2 + 8), (HSTRING_HEADER *)(string + 1), string) )
  {
    _o_terminate();
    __debugbreak();
  }
  return string;
}
