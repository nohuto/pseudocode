/*
 * XREFs of sub_18008B750 @ 0x18008B750
 * Callers:
 *     sub_180037B74 @ 0x180037B74 (sub_180037B74.c)
 *     sub_180054100 @ 0x180054100 (sub_180054100.c)
 *     sub_180081EBC @ 0x180081EBC (sub_180081EBC.c)
 *     sub_18008AEDC @ 0x18008AEDC (sub_18008AEDC.c)
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     sub_1800AB404 @ 0x1800AB404 (sub_1800AB404.c)
 *     sub_1800E4440 @ 0x1800E4440 (sub_1800E4440.c)
 *     sub_1800E5394 @ 0x1800E5394 (sub_1800E5394.c)
 *     SHELL32_61 @ 0x1800E7830 (SHELL32_61.c)
 *     sub_180124C1C @ 0x180124C1C (sub_180124C1C.c)
 *     OpenAs_RunDLLW @ 0x1801E9DE0 (OpenAs_RunDLLW.c)
 *     sub_1801EAB20 @ 0x1801EAB20 (sub_1801EAB20.c)
 *     PrepareDiscForBurnRunDllW @ 0x1801EEA30 (PrepareDiscForBurnRunDllW.c)
 *     sub_180203DB4 @ 0x180203DB4 (sub_180203DB4.c)
 *     sub_18022D20C @ 0x18022D20C (sub_18022D20C.c)
 *     SHFormatDrive @ 0x180246FB0 (SHFormatDrive.c)
 *     SHGetLocalizedName @ 0x1802510C0 (SHGetLocalizedName.c)
 *     SHELL32_946 @ 0x180251170 (SHELL32_946.c)
 *     SHRemoveLocalizedName @ 0x180251940 (SHRemoveLocalizedName.c)
 *     SHSetLocalizedName @ 0x1802519E0 (SHSetLocalizedName.c)
 *     ?getZName@UnDecorator@@CA?AVDName@@_N0@Z_0 @ 0x180277570 (-getZName@UnDecorator@@CA-AVDName@@_N0@Z_0.c)
 *     sub_18028C980 @ 0x18028C980 (sub_18028C980.c)
 *     SHBrowseForFolderA @ 0x1802ADC60 (SHBrowseForFolderA.c)
 *     SHBrowseForFolderW @ 0x1802ADE90 (SHBrowseForFolderW.c)
 *     sub_1802C6AD0 @ 0x1802C6AD0 (sub_1802C6AD0.c)
 *     SHEmptyRecycleBinW @ 0x1802CC8B0 (SHEmptyRecycleBinW.c)
 *     sub_180316A58 @ 0x180316A58 (sub_180316A58.c)
 *     sub_180361620 @ 0x180361620 (sub_180361620.c)
 *     sub_1803622D0 @ 0x1803622D0 (sub_1803622D0.c)
 *     sub_1803BBA00 @ 0x1803BBA00 (sub_1803BBA00.c)
 *     sub_1803C5F00 @ 0x1803C5F00 (sub_1803C5F00.c)
 *     sub_1803D1580 @ 0x1803D1580 (sub_1803D1580.c)
 *     sub_1803D1760 @ 0x1803D1760 (sub_1803D1760.c)
 *     sub_1803D1990 @ 0x1803D1990 (sub_1803D1990.c)
 *     sub_180446050 @ 0x180446050 (sub_180446050.c)
 *     sub_1804460D0 @ 0x1804460D0 (sub_1804460D0.c)
 *     sub_180446130 @ 0x180446130 (sub_180446130.c)
 *     sub_180448460 @ 0x180448460 (sub_180448460.c)
 *     sub_180476A60 @ 0x180476A60 (sub_180476A60.c)
 *     sub_1804A1010 @ 0x1804A1010 (sub_1804A1010.c)
 *     sub_1804A1444 @ 0x1804A1444 (sub_1804A1444.c)
 *     sub_1804AEC98 @ 0x1804AEC98 (sub_1804AEC98.c)
 *     sub_1804C4014 @ 0x1804C4014 (sub_1804C4014.c)
 *     sub_18052E63C @ 0x18052E63C (sub_18052E63C.c)
 *     SHELL32_812 @ 0x18052E7A0 (SHELL32_812.c)
 *     SHELL32_813 @ 0x18052E840 (SHELL32_813.c)
 *     sub_18053D860 @ 0x18053D860 (sub_18053D860.c)
 * Callees:
 *     <none>
 */

HRESULT sub_18008B750()
{
  HRESULT result; // eax

  result = CoInitializeEx(0LL, 6u);
  if ( result == 1 )
    return 0;
  if ( result == -2147417850 )
  {
    result = CoInitializeEx(0LL, 4u);
    if ( result == 1 )
      return 0;
    if ( result == -2147417850 )
      return 1;
  }
  return result;
}
