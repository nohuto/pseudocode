/*
 * XREFs of ?GetUntrustedDragDropClipboardFormat@@YAGXZ @ 0x18020AFA8
 * Callers:
 *     ?SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z @ 0x18021144C (-SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z.c)
 *     ?_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z @ 0x180216EB0 (-_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z.c)
 * Callees:
 *     <none>
 */

UINT GetUntrustedDragDropClipboardFormat(void)
{
  UINT result; // eax

  result = (unsigned __int16)word_180704E60;
  if ( !word_180704E60 )
  {
    result = RegisterClipboardFormatW(L"UntrustedDragDrop");
    word_180704E60 = result;
  }
  return result;
}
