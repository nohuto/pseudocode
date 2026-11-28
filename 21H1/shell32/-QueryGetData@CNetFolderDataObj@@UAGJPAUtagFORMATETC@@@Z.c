/*
 * XREFs of ?QueryGetData@CNetFolderDataObj@@UAGJPAUtagFORMATETC@@@Z @ 0x69C24F60
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryGetData@CFSIDLData@@UAGJPAUtagFORMATETC@@@Z @ 0x69AC7C80 (-QueryGetData@CFSIDLData@@UAGJPAUtagFORMATETC@@@Z.c)
 *     ?_IsFileSystemDataObject@CNetFolderDataObj@@AAEJXZ @ 0x69C250F6 (-_IsFileSystemDataObject@CNetFolderDataObj@@AAEJXZ.c)
 */

int __stdcall CNetFolderDataObj::QueryGetData(CNetFolderDataObj *this, struct tagFORMATETC *a2)
{
  int result; // eax

  if ( (a2->tymed & 1) == 0 )
    return CFSIDLData::QueryGetData(this, a2);
  if ( a2->cfFormat != 15 )
    return CFSIDLData::QueryGetData(this, a2);
  result = CNetFolderDataObj::_IsFileSystemDataObject(this);
  if ( result >= 0 )
    return CFSIDLData::QueryGetData(this, a2);
  return result;
}
