/*
 * XREFs of ?GetFileGroupDescriptor@CFSIDLData@@AAEJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z @ 0x69AC7516
 * Callers:
 *     ?GetData@CFSIDLData@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z @ 0x69AC6EA0 (-GetData@CFSIDLData@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?SetData@CIDLDataObj@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@H@Z @ 0x698B3180 (-SetData@CIDLDataObj@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@H@Z.c)
 *     ?GetData@CIDLDataObj@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z @ 0x698B35A0 (-GetData@CIDLDataObj@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CreateFileGroupDescriptor@CFSIDLData@@AAEJPAUtagSTGMEDIUM@@@Z @ 0x69AC67B4 (-CreateFileGroupDescriptor@CFSIDLData@@AAEJPAUtagSTGMEDIUM@@@Z.c)
 */

HRESULT __thiscall CFSIDLData::GetFileGroupDescriptor(
        CFSIDLData *this,
        struct tagFORMATETC *a2,
        struct tagSTGMEDIUM *a3)
{
  HRESULT Data; // ebx
  uintptr_t StackCookie; // [esp+Ch] [ebp-14h] BYREF
  HBITMAP v7; // [esp+14h] [ebp-Ch]
  IUnknown *v8; // [esp+18h] [ebp-8h]

  Data = CIDLDataObj::GetData(this, a2, (struct tagSTGMEDIUM *)((char *)&StackCookie + 4));
  if ( Data >= 0 )
    goto LABEL_6;
  Data = CFSIDLData::CreateFileGroupDescriptor(this, (struct tagSTGMEDIUM *)((char *)&StackCookie + 4));
  if ( Data >= 0 )
  {
    if ( CIDLDataObj::SetData(this, a2, (struct tagSTGMEDIUM *)((char *)&StackCookie + 4), 1) >= 0 )
      Data = CIDLDataObj::GetData(this, a2, (struct tagSTGMEDIUM *)((char *)&StackCookie + 4));
    if ( Data >= 0 )
    {
LABEL_6:
      a3->tymed = HIDWORD(StackCookie);
      a3->hBitmap = v7;
      a3->pUnkForRelease = v8;
    }
  }
  return Data;
}
