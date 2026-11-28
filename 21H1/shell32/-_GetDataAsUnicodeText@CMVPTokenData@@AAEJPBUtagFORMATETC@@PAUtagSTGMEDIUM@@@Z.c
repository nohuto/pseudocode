/*
 * XREFs of ?_GetDataAsUnicodeText@CMVPTokenData@@AAEJPBUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z @ 0x69B3BAD7
 * Callers:
 *     ?GetDataHere@CMVPTokenData@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z @ 0x69B39660 (-GetDataHere@CMVPTokenData@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?_CalcUnicodeTextCchLength@CMVPTokenData@@AAEKXZ @ 0x69B3A9B3 (-_CalcUnicodeTextCchLength@CMVPTokenData@@AAEKXZ.c)
 *     ?_FillUnicodeText@CMVPTokenData@@AAEXPAGK@Z @ 0x69B3B739 (-_FillUnicodeText@CMVPTokenData@@AAEXPAGK@Z.c)
 *     ?_PrepareMedium@CMVPTokenData@@AAEJPAUtagSTGMEDIUM@@K@Z @ 0x69B3DB9D (-_PrepareMedium@CMVPTokenData@@AAEJPAUtagSTGMEDIUM@@K@Z.c)
 */

int __thiscall CMVPTokenData::_GetDataAsUnicodeText(int **this, const struct tagFORMATETC *a2, struct tagSTGMEDIUM *a3)
{
  unsigned int v4; // ebx
  void **v5; // ecx
  int v6; // esi

  v4 = CMVPTokenData::_CalcUnicodeTextCchLength(this);
  v6 = CMVPTokenData::_PrepareMedium(v5, a3, (void *)(2 * v4));
  if ( v6 >= 0 )
    CMVPTokenData::_FillUnicodeText((CMVPTokenData *)this, a3->lpszFileName, v4);
  return v6;
}
