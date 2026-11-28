/*
 * XREFs of ?GetData@CNetFolderDataObj@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z @ 0x69C24490
 * Callers:
 *     <none>
 * Callees:
 *     ?GetData@CFSIDLData@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z @ 0x69AC6EA0 (-GetData@CFSIDLData@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z.c)
 *     ?_IsFileSystemDataObject@CNetFolderDataObj@@AAEJXZ @ 0x69C250F6 (-_IsFileSystemDataObject@CNetFolderDataObj@@AAEJXZ.c)
 */

int __stdcall CNetFolderDataObj::GetData(CNetFolderDataObj *this, struct tagFORMATETC *a2, struct tagSTGMEDIUM *a3)
{
  int result; // eax

  if ( (a2->tymed & 1) == 0 )
    return CFSIDLData::GetData(this, a2, a3);
  if ( a2->cfFormat != 15 )
    return CFSIDLData::GetData(this, a2, a3);
  result = CNetFolderDataObj::_IsFileSystemDataObject(this);
  if ( result >= 0 )
    return CFSIDLData::GetData(this, a2, a3);
  return result;
}
