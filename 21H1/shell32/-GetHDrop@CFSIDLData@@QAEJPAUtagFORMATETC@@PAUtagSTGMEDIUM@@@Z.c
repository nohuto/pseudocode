/*
 * XREFs of ?GetHDrop@CFSIDLData@@QAEJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z @ 0x69AC75A4
 * Callers:
 *     ?GetData@CFSIDLData@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z @ 0x69AC6EA0 (-GetData@CFSIDLData@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?SetData@CIDLDataObj@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@H@Z @ 0x698B3180 (-SetData@CIDLDataObj@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@H@Z.c)
 *     ?GetData@CIDLDataObj@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z @ 0x698B35A0 (-GetData@CIDLDataObj@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     ?Alloc@CTGlobalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69A5C894 (-Alloc@CTGlobalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?CreateHDrop@CFSIDLData@@QAEJPAUtagSTGMEDIUM@@H@Z @ 0x69AC69EA (-CreateHDrop@CFSIDLData@@QAEJPAUtagSTGMEDIUM@@H@Z.c)
 */

HRESULT __thiscall CFSIDLData::GetHDrop(CFSIDLData *this, struct tagFORMATETC *a2, struct tagSTGMEDIUM *a3)
{
  HRESULT Data; // ebx
  bool v4; // zf
  void *v5; // eax
  void *v6; // esi
  const void *v7; // eax
  HBITMAP hBitmap; // [esp-4h] [ebp-44h]
  size_t v10; // [esp-4h] [ebp-44h]
  unsigned int v11; // [esp+0h] [ebp-40h]
  void **v12; // [esp+4h] [ebp-3Ch]
  void *Sizea; // [esp+14h] [ebp-2Ch]
  STGMEDIUM v15; // [esp+1Ch] [ebp-24h] BYREF
  struct tagFORMATETC v16; // [esp+28h] [ebp-18h] BYREF

  Data = CIDLDataObj::GetData(this, a2, &v15);
  if ( Data >= 0 )
    goto LABEL_19;
  qmemcpy(&v16, a2, sizeof(v16));
  v16.tymed = 1;
  Data = CFSIDLData::CreateHDrop(this, &v15, a2->dwAspect == 2);
  if ( Data >= 0 )
  {
    if ( CIDLDataObj::SetData(this, &v16, &v15, 1) >= 0 )
      Data = CIDLDataObj::GetData(this, a2, &v15);
    if ( Data >= 0 )
    {
LABEL_19:
      if ( !a3 )
      {
        Data = -2147024809;
        goto LABEL_15;
      }
      v4 = v15.tymed == 1;
      *a3 = v15;
      if ( v4 )
      {
        hBitmap = v15.hBitmap;
        a3->pUnkForRelease = 0;
        v5 = (void *)GlobalSize(hBitmap);
        Sizea = v5;
        if ( v5 )
        {
          Data = CTGlobalAllocPolicy::Alloc(64, v5, &a3->hBitmap, v11, v12);
          if ( Data < 0 )
            goto LABEL_13;
          v6 = GlobalLock(a3->hBitmap);
          v7 = GlobalLock(v15.hBitmap);
          LODWORD(v10) = Sizea;
          memcpy(v6, v7, v10);
          GlobalUnlock(a3->hBitmap);
          GlobalUnlock(v15.hBitmap);
        }
        else
        {
          Data = -2147418113;
        }
        if ( Data >= 0 )
        {
LABEL_15:
          ReleaseStgMedium(&v15);
          return Data;
        }
LABEL_13:
        a3->tymed = 0;
        a3->hBitmap = 0;
        a3->pUnkForRelease = 0;
        goto LABEL_15;
      }
    }
  }
  return Data;
}
