/*
 * XREFs of _SHGetUserPictureFromTileData@12 @ 0x69CBD2C3
 * Callers:
 *     ?GetHomeGroupUserTileBitmap@@YGJPBGUtagSIZE@@W4WTS_CONTEXTFLAGS@@PAPAUHBITMAP__@@@Z @ 0x69CBDBEF (-GetHomeGroupUserTileBitmap@@YGJPBGUtagSIZE@@W4WTS_CONTEXTFLAGS@@PAPAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?_GetPicture@@YGJHPBGPBU_USER_PICTURE_ELEMENTS@@KPAPBEPAKPAPBG@Z @ 0x69CAF5F1 (-_GetPicture@@YGJHPBGPBU_USER_PICTURE_ELEMENTS@@KPAPBEPAKPAPBG@Z.c)
 *     _SHGetDIBFromPictureData@12 @ 0x69CBD116 (_SHGetDIBFromPictureData@12.c)
 */

int __fastcall SHGetUserPictureFromTileData(int *a1, unsigned __int16 *a2, HBITMAP *a3)
{
  int result; // eax
  unsigned __int8 *v4; // [esp+0h] [ebp-Ch] BYREF
  int v5; // [esp+4h] [ebp-8h] BYREF
  unsigned int v6; // [esp+8h] [ebp-4h] BYREF

  result = -2147024809;
  if ( a1 && a3 )
  {
    v6 = 0;
    result = _GetPicture(
               0,
               a1,
               a2,
               (const struct _USER_PICTURE_ELEMENTS *)&v5,
               (int *)&v6,
               (const unsigned __int8 **)&v4,
               0,
               0);
    if ( result >= 0 )
      return SHGetDIBFromPictureData(v5, v6, a3);
  }
  return result;
}
