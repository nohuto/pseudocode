/*
 * XREFs of ?GetData@CBitBucketData@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z @ 0x69AF2F30
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitClipboardFormats@@YGXXZ @ 0x699608BB (-_InitClipboardFormats@@YGXXZ.c)
 *     ?SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z @ 0x69960933 (-SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YGXPBXPAUtagSTGMEDIUM@@@Z @ 0x699609C9 (-ReleaseStgMediumHGLOBAL@@YGXPBXPAUtagSTGMEDIUM@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetData@CFSIDLData@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z @ 0x69AC6EA0 (-GetData@CFSIDLData@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z.c)
 *     ?BuildDestSpecs@CBitBucket@@IAEPAXPAU_IDA@@@Z @ 0x69AF22BB (-BuildDestSpecs@CBitBucket@@IAEPAXPAU_IDA@@@Z.c)
 */

HRESULT __stdcall CBitBucketData::GetData(CBitBucketData *this, struct tagFORMATETC *a2, struct tagSTGMEDIUM *a3)
{
  int v3; // esi
  CBitBucket *v4; // ecx
  struct _IDA *v5; // eax
  HBITMAP v6; // eax
  int v7; // ecx
  struct tagSTGMEDIUM *v9; // [esp+0h] [ebp-20h]
  struct _IDA **v10; // [esp+4h] [ebp-1Ch]
  struct _IDA *v11; // [esp+Ch] [ebp-14h] BYREF
  STGMEDIUM v12; // [esp+10h] [ebp-10h] BYREF

  v3 = -2147024809;
  if ( a2->cfFormat != word_69D42802 || (a2->tymed & 1) == 0 )
    return CFSIDLData::GetData(this, a2, a3);
  _InitClipboardFormats();
  if ( (SHGetItemArrayFromDataObjEx(this, &v12, &v11, v9, v10) & 0x80000000) != 0 )
    v5 = 0;
  else
    v5 = v11;
  if ( v12.hBitmap )
  {
    v6 = (HBITMAP)CBitBucket::BuildDestSpecs(v4, v5);
    a3->pUnkForRelease = 0;
    a3->hBitmap = v6;
    a3->tymed = 1;
    ReleaseStgMediumHGLOBAL(v7, &v12);
    return a3->hBitmap != 0 ? 0 : -2147024882;
  }
  return v3;
}
