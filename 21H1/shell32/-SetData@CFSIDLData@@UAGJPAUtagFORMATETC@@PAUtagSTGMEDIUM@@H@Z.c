/*
 * XREFs of ?SetData@CFSIDLData@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@H@Z @ 0x69AC7D60
 * Callers:
 *     <none>
 * Callees:
 *     ?SetData@CIDLDataObj@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@H@Z @ 0x698B3180 (-SetData@CIDLDataObj@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@H@Z.c)
 *     _DeleteItemsInDataObject@16 @ 0x69A64264 (_DeleteItemsInDataObject@16.c)
 *     ?GetPasteSucceeded@@YGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@PAK@Z @ 0x69AC78E4 (-GetPasteSucceeded@@YGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@PAK@Z.c)
 */

int __stdcall CFSIDLData::SetData(CFSIDLData *this, struct tagFORMATETC *a2, struct tagSTGMEDIUM *a3, int a4)
{
  int v4; // esi
  struct tagSTGMEDIUM *v6; // [esp+0h] [ebp-8h]
  unsigned int *v7; // [esp+4h] [ebp-4h] BYREF

  v4 = CIDLDataObj::SetData(this, a2, a3, a4);
  if ( GetPasteSucceeded((int)a3, (__int16 *)a2, (struct tagFORMATETC *)&v7, v6, v7) >= 0 && v7 == (unsigned int *)2 )
    DeleteItemsInDataObject(0, 1024, 0, this);
  return v4;
}
