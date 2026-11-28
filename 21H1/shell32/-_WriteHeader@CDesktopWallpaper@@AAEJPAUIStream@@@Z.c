/*
 * XREFs of ?_WriteHeader@CDesktopWallpaper@@AAEJPAUIStream@@@Z @ 0x69C8A2F0
 * Callers:
 *     ?Save@CDesktopWallpaper@@UAGJPAUIStream@@H@Z @ 0x69C89080 (-Save@CDesktopWallpaper@@UAGJPAUIStream@@H@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CDesktopWallpaper::_WriteHeader(CDesktopWallpaper *this, struct IStream *pstm)
{
  int result; // eax
  int pv; // [esp+4h] [ebp-8h] BYREF

  pv = 4823;
  result = IStream_Write(pstm, &pv, 4u);
  if ( result >= 0 )
  {
    pv = 3;
    return IStream_Write(pstm, &pv, 4u);
  }
  return result;
}
