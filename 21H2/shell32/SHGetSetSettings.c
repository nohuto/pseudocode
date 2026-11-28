/*
 * XREFs of SHGetSetSettings @ 0x1800CBC80
 * Callers:
 *     sub_18001F680 @ 0x18001F680 (sub_18001F680.c)
 *     sub_1800279D0 @ 0x1800279D0 (sub_1800279D0.c)
 *     sub_18002EB10 @ 0x18002EB10 (sub_18002EB10.c)
 *     sub_1800319A4 @ 0x1800319A4 (sub_1800319A4.c)
 *     sub_180033184 @ 0x180033184 (sub_180033184.c)
 *     sub_180069A00 @ 0x180069A00 (sub_180069A00.c)
 *     sub_1800763C8 @ 0x1800763C8 (sub_1800763C8.c)
 *     sub_1800CB7B4 @ 0x1800CB7B4 (sub_1800CB7B4.c)
 *     sub_1800CD8C0 @ 0x1800CD8C0 (sub_1800CD8C0.c)
 *     ReadCabinetState @ 0x1800CF020 (ReadCabinetState.c)
 *     sub_1800CF414 @ 0x1800CF414 (sub_1800CF414.c)
 *     sub_1800D5588 @ 0x1800D5588 (sub_1800D5588.c)
 *     sub_1800F3E40 @ 0x1800F3E40 (sub_1800F3E40.c)
 *     sub_1800F8580 @ 0x1800F8580 (sub_1800F8580.c)
 *     sub_1801313AC @ 0x1801313AC (sub_1801313AC.c)
 *     sub_18022AE0C @ 0x18022AE0C (sub_18022AE0C.c)
 *     sub_1802404A4 @ 0x1802404A4 (sub_1802404A4.c)
 *     sub_18027739C @ 0x18027739C (sub_18027739C.c)
 *     DllInstall @ 0x18027B8C0 (DllInstall.c)
 *     sub_180281F10 @ 0x180281F10 (sub_180281F10.c)
 *     sub_18029A79C @ 0x18029A79C (sub_18029A79C.c)
 *     SHBrowseForFolderA @ 0x1802ADC60 (SHBrowseForFolderA.c)
 *     SHBrowseForFolderW @ 0x1802ADE90 (SHBrowseForFolderW.c)
 *     SHGetSettings @ 0x1802D8D60 (SHGetSettings.c)
 *     sub_18030E2C0 @ 0x18030E2C0 (sub_18030E2C0.c)
 *     sub_180321600 @ 0x180321600 (sub_180321600.c)
 *     sub_180321D40 @ 0x180321D40 (sub_180321D40.c)
 *     sub_180322130 @ 0x180322130 (sub_180322130.c)
 *     sub_18035CCD0 @ 0x18035CCD0 (sub_18035CCD0.c)
 *     sub_18035CF50 @ 0x18035CF50 (sub_18035CF50.c)
 *     sub_180454094 @ 0x180454094 (sub_180454094.c)
 *     sub_180455790 @ 0x180455790 (sub_180455790.c)
 *     sub_18049CF60 @ 0x18049CF60 (sub_18049CF60.c)
 *     sub_18049D90C @ 0x18049D90C (sub_18049D90C.c)
 *     sub_1804D98D0 @ 0x1804D98D0 (sub_1804D98D0.c)
 *     sub_1804E4018 @ 0x1804E4018 (sub_1804E4018.c)
 *     sub_1804FF7BC @ 0x1804FF7BC (sub_1804FF7BC.c)
 *     sub_180500354 @ 0x180500354 (sub_180500354.c)
 *     sub_18054A950 @ 0x18054A950 (sub_18054A950.c)
 *     sub_18054F360 @ 0x18054F360 (sub_18054F360.c)
 * Callees:
 *     sub_1800CBD08 @ 0x1800CBD08 (sub_1800CBD08.c)
 *     sub_1800CBFB4 @ 0x1800CBFB4 (sub_1800CBFB4.c)
 */

void __stdcall SHGetSetSettings(LPSHELLSTATEA lpss, DWORD dwMask, BOOL bSet)
{
  int v5; // esi
  int v6; // eax
  int v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = 0;
  v5 = (int)lpss;
  if ( lpss || dwMask || !bSet )
  {
    AcquireSRWLockShared(&stru_180703550);
    v6 = sub_1800CBFB4(&v7);
    sub_1800CBD08(v6, v5, dwMask, bSet, v7);
    ReleaseSRWLockShared(&stru_180703550);
  }
  else
  {
    SHCORE_131(6LL);
  }
}
