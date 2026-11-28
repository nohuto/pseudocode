/*
 * XREFs of ?CreateInstanceWithHandle@?$CRefHandle@PAXV?$CTSmartObj@PAXVCAutoHandle_HGLOBALPolicy@@@@@@SGJPAXPAPAUIUnknown@@@Z @ 0x698B36F5
 * Callers:
 *     ?GetData@CIDLDataObj@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z @ 0x698B35A0 (-GetData@CIDLDataObj@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __fastcall CRefHandle<void *,CTSmartObj<void *,CAutoHandle_HGLOBALPolicy>>::CreateInstanceWithHandle(
        int a1,
        _DWORD *a2)
{
  _DWORD *v4; // eax
  int v5; // edx

  v4 = operator new(0xCu, (const struct std::nothrow_t *)&std::nothrow);
  v5 = 0;
  if ( v4 )
  {
    *v4 = &CRefHandle<void *,CTSmartObj<void *,CAutoHandle_HGLOBALPolicy>>::`vftable';
    v4[1] = 1;
    v4[2] = a1;
  }
  else
  {
    v4 = 0;
  }
  *a2 = v4;
  if ( !v4 )
    return -2147024882;
  return v5;
}
