/*
 * XREFs of sub_1800C5110 @ 0x1800C5110
 * Callers:
 *     sub_180006318 @ 0x180006318 (sub_180006318.c)
 *     sub_180006348 @ 0x180006348 (sub_180006348.c)
 *     sub_18001EAF0 @ 0x18001EAF0 (sub_18001EAF0.c)
 *     sub_18002BDEC @ 0x18002BDEC (sub_18002BDEC.c)
 *     sub_180032D40 @ 0x180032D40 (sub_180032D40.c)
 *     sub_180034204 @ 0x180034204 (sub_180034204.c)
 *     sub_18003FA80 @ 0x18003FA80 (sub_18003FA80.c)
 *     sub_180040714 @ 0x180040714 (sub_180040714.c)
 *     sub_180040960 @ 0x180040960 (sub_180040960.c)
 *     sub_18006B438 @ 0x18006B438 (sub_18006B438.c)
 *     sub_18007B654 @ 0x18007B654 (sub_18007B654.c)
 *     sub_18007BA50 @ 0x18007BA50 (sub_18007BA50.c)
 *     sub_18007CD10 @ 0x18007CD10 (sub_18007CD10.c)
 *     sub_18007EA98 @ 0x18007EA98 (sub_18007EA98.c)
 *     sub_1800B13B0 @ 0x1800B13B0 (sub_1800B13B0.c)
 *     sub_1800B5F98 @ 0x1800B5F98 (sub_1800B5F98.c)
 *     sub_1800B8B04 @ 0x1800B8B04 (sub_1800B8B04.c)
 *     sub_1800BBB1C @ 0x1800BBB1C (sub_1800BBB1C.c)
 *     sub_1800C49B8 @ 0x1800C49B8 (sub_1800C49B8.c)
 *     sub_1800E8EB0 @ 0x1800E8EB0 (sub_1800E8EB0.c)
 *     sub_1800F9740 @ 0x1800F9740 (sub_1800F9740.c)
 *     sub_1800F9BDC @ 0x1800F9BDC (sub_1800F9BDC.c)
 *     sub_18010C15C @ 0x18010C15C (sub_18010C15C.c)
 *     sub_18011358C @ 0x18011358C (sub_18011358C.c)
 *     sub_1801EB270 @ 0x1801EB270 (sub_1801EB270.c)
 *     sub_1801F1AF8 @ 0x1801F1AF8 (sub_1801F1AF8.c)
 *     sub_1801F2590 @ 0x1801F2590 (sub_1801F2590.c)
 *     SHELL32_212 @ 0x1801FE360 (SHELL32_212.c)
 *     sub_180260DEC @ 0x180260DEC (sub_180260DEC.c)
 *     sub_18028F4B0 @ 0x18028F4B0 (sub_18028F4B0.c)
 *     sub_1802A065C @ 0x1802A065C (sub_1802A065C.c)
 *     sub_1802CC9A8 @ 0x1802CC9A8 (sub_1802CC9A8.c)
 *     sub_1802CD500 @ 0x1802CD500 (sub_1802CD500.c)
 *     sub_1802CEED0 @ 0x1802CEED0 (sub_1802CEED0.c)
 *     sub_1802CF520 @ 0x1802CF520 (sub_1802CF520.c)
 *     SHOpenPropSheetW @ 0x1802DAAE0 (SHOpenPropSheetW.c)
 *     sub_18031DD58 @ 0x18031DD58 (sub_18031DD58.c)
 *     sub_18031E360 @ 0x18031E360 (sub_18031E360.c)
 *     sub_180324504 @ 0x180324504 (sub_180324504.c)
 *     sub_1803AA2A0 @ 0x1803AA2A0 (sub_1803AA2A0.c)
 *     sub_1803B1738 @ 0x1803B1738 (sub_1803B1738.c)
 *     sub_180435E88 @ 0x180435E88 (sub_180435E88.c)
 *     sub_18045FA84 @ 0x18045FA84 (sub_18045FA84.c)
 *     sub_180466FD0 @ 0x180466FD0 (sub_180466FD0.c)
 *     sub_18047C024 @ 0x18047C024 (sub_18047C024.c)
 *     sub_18049E938 @ 0x18049E938 (sub_18049E938.c)
 *     sub_18049E9A8 @ 0x18049E9A8 (sub_18049E9A8.c)
 *     sub_18049EFC0 @ 0x18049EFC0 (sub_18049EFC0.c)
 *     sub_18049F060 @ 0x18049F060 (sub_18049F060.c)
 *     sub_1804A08AC @ 0x1804A08AC (sub_1804A08AC.c)
 *     sub_1804C36E4 @ 0x1804C36E4 (sub_1804C36E4.c)
 *     sub_1804D1E04 @ 0x1804D1E04 (sub_1804D1E04.c)
 *     sub_180534E0C @ 0x180534E0C (sub_180534E0C.c)
 *     sub_18053C980 @ 0x18053C980 (sub_18053C980.c)
 *     sub_18055FFC0 @ 0x18055FFC0 (sub_18055FFC0.c)
 *     sub_180574314 @ 0x180574314 (sub_180574314.c)
 *     sub_18057C960 @ 0x18057C960 (sub_18057C960.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

_BOOL8 __fastcall sub_1800C5110(LPVOID *lpMem)
{
  signed int v1; // ebx
  HANDLE v3; // rax
  HANDLE ProcessHeap; // rax

  v1 = 0;
  if ( !lpMem )
    return 1LL;
  if ( lpMem[1] )
  {
    ProcessHeap = GetProcessHeap();
    if ( !HeapFree(ProcessHeap, 0, lpMem[1]) && sub_1800B4744() < 0 )
      return 0LL;
  }
  v3 = GetProcessHeap();
  if ( !HeapFree(v3, 0, lpMem) )
    v1 = sub_1800B4744();
  return v1 >= 0;
}
