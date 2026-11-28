/*
 * XREFs of _EnableAndShowWindow@8 @ 0x69A644D2
 * Callers:
 *     ?SetDescriptionAndOpensWithBtn@@YGXPAVCFilePropSheetPage@@H@Z @ 0x69C3F2FD (-SetDescriptionAndOpensWithBtn@@YGXPAVCFilePropSheetPage@@H@Z.c)
 *     ?SetSmallIcon@@YGHPAVCFilePropSheetPage@@PAUIAssocInfo@@H@Z @ 0x69C3F489 (-SetSmallIcon@@YGHPAVCFilePropSheetPage@@PAUIAssocInfo@@H@Z.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall EnableAndShowWindow(HWND hWnd, BOOL bEnable)
{
  ShowWindow(hWnd, bEnable ? 5 : 0);
  return EnableWindow(hWnd, bEnable);
}
