/*
 * XREFs of SHChangeNotifyRegisterThread @ 0x18007B780
 * Callers:
 *     SHELL32_201 @ 0x18007B6E0 (SHELL32_201.c)
 *     sub_1801FC12C @ 0x1801FC12C (sub_1801FC12C.c)
 *     SHBrowseForFolderA @ 0x1802ADC60 (SHBrowseForFolderA.c)
 *     SHBrowseForFolderW @ 0x1802ADE90 (SHBrowseForFolderW.c)
 *     sub_1802DA4A8 @ 0x1802DA4A8 (sub_1802DA4A8.c)
 * Callees:
 *     sub_18007BA50 @ 0x18007BA50 (sub_18007BA50.c)
 *     sub_18007BC28 @ 0x18007BC28 (sub_18007BC28.c)
 *     sub_18009A370 @ 0x18009A370 (sub_18009A370.c)
 */

void __stdcall SHChangeNotifyRegisterThread(SCNRT_STATUS status)
{
  LPVOID lpMem; // [rsp+38h] [rbp+10h] BYREF

  if ( (int)sub_18009A370(status == SCNRT_ENABLE, &lpMem) >= 0 )
  {
    sub_18007BC28(lpMem);
    sub_18007BA50(lpMem);
  }
}
