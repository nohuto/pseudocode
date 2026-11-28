/*
 * XREFs of _SHGetUserPicturePath@16 @ 0x69AD92C0
 * Callers:
 *     <none>
 * Callees:
 *     _SHGetUserPicturePathEx@28 @ 0x69AD92F0 (_SHGetUserPicturePathEx@28.c)
 */

int __stdcall SHGetUserPicturePath(unsigned __int16 *a1, int a2, int a3, int a4)
{
  return SHGetUserPicturePathEx(a1, a2, 0, a3, a4, 0, 0);
}
