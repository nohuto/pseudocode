/*
 * XREFs of sub_18020D0D8 @ 0x18020D0D8
 * Callers:
 *     sub_18021357C @ 0x18021357C (sub_18021357C.c)
 *     sub_180218FE0 @ 0x180218FE0 (sub_180218FE0.c)
 * Callees:
 *     <none>
 */

UINT sub_18020D0D8()
{
  UINT result; // eax

  result = (unsigned __int16)word_180705EB8;
  if ( !word_180705EB8 )
  {
    result = RegisterClipboardFormatW(L"UntrustedDragDrop");
    word_180705EB8 = result;
  }
  return result;
}
