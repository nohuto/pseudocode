/*
 * XREFs of _PathIsDefaultPictures@4 @ 0x69AD9123
 * Callers:
 *     _SHSetUserPicturePath@12 @ 0x69AD95A0 (_SHSetUserPicturePath@12.c)
 * Callees:
 *     _PathIsEqualOrSubFolder@8 @ 0x698DECB0 (_PathIsEqualOrSubFolder@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHGetUserPicturePathEx@28 @ 0x69AD92F0 (_SHGetUserPicturePathEx@28.c)
 */

BOOL __thiscall PathIsDefaultPictures(LPCWCH lpString1)
{
  WCHAR String2[260]; // [esp+4h] [ebp-20Ch] BYREF

  return SHGetUserPicturePathEx(0, 2, 0, (int)String2, 260, 0, 0) >= 0 && PathIsEqualOrSubFolder(String2, lpString1);
}
