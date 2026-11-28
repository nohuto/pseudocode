/*
 * XREFs of ?_ReadHeader@CDesktopWallpaper@@AAEJPAUIStream@@@Z @ 0x69C89A41
 * Callers:
 *     ?Load@CDesktopWallpaper@@UAGJPAUIStream@@@Z @ 0x69C88E70 (-Load@CDesktopWallpaper@@UAGJPAUIStream@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CDesktopWallpaper::_ReadHeader(CDesktopWallpaper *this, struct IStream *pstm)
{
  HRESULT result; // eax
  int v3; // [esp+4h] [ebp-Ch] BYREF
  int pv; // [esp+8h] [ebp-8h] BYREF

  result = IStream_Read(pstm, &pv, 4u);
  if ( result >= 0 )
  {
    if ( pv != 4823 )
      return -2147467259;
    result = IStream_Read(pstm, &v3, 4u);
    if ( result >= 0 && v3 != 3 )
      return -2147467259;
  }
  return result;
}
