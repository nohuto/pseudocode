/*
 * XREFs of ?QueryGetData@CFSIDLData@@UAGJPAUtagFORMATETC@@@Z @ 0x69AC7C80
 * Callers:
 *     ?QueryGetData@CBitBucketData@@UAGJPAUtagFORMATETC@@@Z @ 0x69AF3D20 (-QueryGetData@CBitBucketData@@UAGJPAUtagFORMATETC@@@Z.c)
 *     ?QueryGetData@CNetFolderDataObj@@UAGJPAUtagFORMATETC@@@Z @ 0x69C24F60 (-QueryGetData@CNetFolderDataObj@@UAGJPAUtagFORMATETC@@@Z.c)
 * Callees:
 *     ?QueryGetData@CIDLDataObj@@UAGJPAUtagFORMATETC@@@Z @ 0x69A78C30 (-QueryGetData@CIDLDataObj@@UAGJPAUtagFORMATETC@@@Z.c)
 *     ?GetFileAttributesW@CFSIDLData@@AAEJPAUtagSTGMEDIUM@@@Z @ 0x69AC72E0 (-GetFileAttributesW@CFSIDLData@@AAEJPAUtagSTGMEDIUM@@@Z.c)
 *     ?GetNetResourceArray@CFSIDLData@@AAEJPAUtagSTGMEDIUM@@@Z @ 0x69AC7702 (-GetNetResourceArray@CFSIDLData@@AAEJPAUtagSTGMEDIUM@@@Z.c)
 *     ?HasFolder@CFSIDLData@@AAEJPAPAUIShellItemArray@@PA_N@Z @ 0x69AC7930 (-HasFolder@CFSIDLData@@AAEJPAPAUIShellItemArray@@PA_N@Z.c)
 *     ?StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AAEJXZ @ 0x69AC7DAB (-StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AAEJXZ.c)
 */

int __stdcall CFSIDLData::QueryGetData(CFSIDLData *this, struct tagFORMATETC *a2)
{
  int cfFormat; // eax
  int result; // eax
  bool v4; // [esp+Fh] [ebp-1h] BYREF

  if ( (a2->tymed & 1) != 0 )
  {
    cfFormat = a2->cfFormat;
    if ( cfFormat == 15 || (_WORD)cfFormat == word_69D427FA || (_WORD)cfFormat == word_69D42810 )
    {
      result = 0;
      goto LABEL_17;
    }
    if ( (_WORD)cfFormat == word_69D4283E )
    {
      if ( EdpGetIsManaged() )
      {
        CFSIDLData::StartComputationOfEnterpriseIdForSelectionAsync(this);
        return 0;
      }
      goto LABEL_18;
    }
    if ( (_WORD)cfFormat == g_cfFileAttributes )
    {
      result = CFSIDLData::GetFileAttributesW((unsigned int)this, 0);
      goto LABEL_17;
    }
    if ( (_WORD)cfFormat == word_69D427FC )
    {
      result = CFSIDLData::GetNetResourceArray(0, (unsigned int)a2, 0);
      goto LABEL_17;
    }
    if ( (_WORD)cfFormat == word_69D42812 )
    {
      result = CFSIDLData::HasFolder((IDataObject *)this, 0, &v4);
      if ( result >= 0 )
      {
        if ( !v4 )
          return 0;
        goto LABEL_18;
      }
LABEL_17:
      if ( result != 1 )
        return result;
    }
  }
LABEL_18:
  if ( (a2->tymed & 4) == 0 || a2->cfFormat != word_69D427FE )
    return CIDLDataObj::QueryGetData(this, a2);
  result = CFSIDLData::HasFolder((IDataObject *)this, 0, &v4);
  if ( result >= 0 )
    return v4;
  return result;
}
