/*
 * XREFs of ?QueryGetData@CBitBucketData@@UAGJPAUtagFORMATETC@@@Z @ 0x69AF3D20
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryGetData@CFSIDLData@@UAGJPAUtagFORMATETC@@@Z @ 0x69AC7C80 (-QueryGetData@CFSIDLData@@UAGJPAUtagFORMATETC@@@Z.c)
 */

int __stdcall CBitBucketData::QueryGetData(CBitBucketData *this, struct tagFORMATETC *a2)
{
  if ( a2->cfFormat == word_69D42802 && (a2->tymed & 1) != 0 )
    return 0;
  else
    return CFSIDLData::QueryGetData(this, a2);
}
