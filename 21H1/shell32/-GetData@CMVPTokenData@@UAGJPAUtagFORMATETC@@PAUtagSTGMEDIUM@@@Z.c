/*
 * XREFs of ?GetData@CMVPTokenData@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z @ 0x69B39630
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDataHere@CMVPTokenData@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z @ 0x69B39660 (-GetDataHere@CMVPTokenData@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z.c)
 */

int __stdcall CMVPTokenData::GetData(CMVPTokenData *this, struct tagFORMATETC *a2, struct tagSTGMEDIUM *a3)
{
  a3->hBitmap = 0;
  a3->pUnkForRelease = 0;
  a3->tymed = 1;
  return CMVPTokenData::GetDataHere(this, a2, a3);
}
