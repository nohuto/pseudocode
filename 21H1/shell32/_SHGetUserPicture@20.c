/*
 * XREFs of _SHGetUserPicture@20 @ 0x69CBD27B
 * Callers:
 *     ?GetHomeGroupUserTileBitmap@@YGJPBGUtagSIZE@@W4WTS_CONTEXTFLAGS@@PAPAUHBITMAP__@@@Z @ 0x69CBDBEF (-GetHomeGroupUserTileBitmap@@YGJPBGUtagSIZE@@W4WTS_CONTEXTFLAGS@@PAPAUHBITMAP__@@@Z.c)
 * Callees:
 *     _SHGetUserPictureBytes@28 @ 0x69CB00C1 (_SHGetUserPictureBytes@28.c)
 *     _SHGetDIBFromPictureData@12 @ 0x69CBD116 (_SHGetDIBFromPictureData@12.c)
 */

int __stdcall SHGetUserPicture(HBITMAP *a1, int a2, int a3)
{
  int v3; // esi
  unsigned int v5; // [esp+4h] [ebp-8h] BYREF
  HLOCAL hMem; // [esp+8h] [ebp-4h] BYREF

  v3 = SHGetUserPictureBytes(0, L"bmp", 1, &hMem, (unsigned __int16 *)&v5, 0, 0);
  if ( v3 >= 0 )
  {
    v3 = SHGetDIBFromPictureData((int)hMem, v5, a1);
    LocalFree(hMem);
  }
  return v3;
}
