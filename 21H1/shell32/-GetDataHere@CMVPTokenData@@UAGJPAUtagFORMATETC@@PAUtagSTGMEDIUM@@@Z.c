/*
 * XREFs of ?GetDataHere@CMVPTokenData@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z @ 0x69B39660
 * Callers:
 *     ?GetData@CMVPTokenData@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z @ 0x69B39630 (-GetData@CMVPTokenData@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?_GetDataAsUnicodeText@CMVPTokenData@@AAEJPBUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z @ 0x69B3BAD7 (-_GetDataAsUnicodeText@CMVPTokenData@@AAEJPBUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z.c)
 */

int __stdcall CMVPTokenData::GetDataHere(CMVPTokenData *this, struct tagFORMATETC *a2, struct tagSTGMEDIUM *a3)
{
  int v3; // ecx

  v3 = -2147221404;
  if ( (!a2->tymed || (a2->tymed & 1) != 0) && a2->cfFormat == afmt.cfFormat )
    return CMVPTokenData::_GetDataAsUnicodeText(this, (const struct tagFORMATETC *)0x80040064, a3);
  return v3;
}
