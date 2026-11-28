/*
 * XREFs of ?GetFileAttributesW@CFSIDLData@@AAEJPAUtagSTGMEDIUM@@@Z @ 0x69AC72E0
 * Callers:
 *     ?GetData@CFSIDLData@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z @ 0x69AC6EA0 (-GetData@CFSIDLData@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z.c)
 *     ?QueryGetData@CFSIDLData@@UAGJPAUtagFORMATETC@@@Z @ 0x69AC7C80 (-QueryGetData@CFSIDLData@@UAGJPAUtagFORMATETC@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Alloc@CTGlobalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69A5C894 (-Alloc@CTGlobalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?FreeVariantArray@@YGXPAPAUtagVARIANT@@I@Z @ 0x69AC6E34 (-FreeVariantArray@@YGXPAPAUtagVARIANT@@I@Z.c)
 *     ?PropVariantArrayFromDataObject@@YGJPAUIDataObject@@ABU_tagpropertykey@@PAPAUtagVARIANT@@PAI@Z @ 0x69AC7B00 (-PropVariantArrayFromDataObject@@YGJPAUIDataObject@@ABU_tagpropertykey@@PAPAUtagVARIANT@@PAI@Z.c)
 */

int __userpurge CFSIDLData::GetFileAttributesW@<eax>(unsigned int a1@<edi>, struct tagSTGMEDIUM *a2)
{
  int v3; // ebx
  unsigned int Data1; // edi
  HBITMAP v5; // esi
  _DWORD *v6; // ebx
  VARIANT *v7; // edi
  struct tagVARIANT **v10; // [esp+0h] [ebp-24h]
  void **v11; // [esp+0h] [ebp-24h]
  unsigned int *v12; // [esp+4h] [ebp-20h]
  int v13; // [esp+Ch] [ebp-18h]
  VARIANT *varIn; // [esp+10h] [ebp-14h] BYREF
  struct _tagpropertykey var10; // [esp+14h] [ebp-10h] BYREF

  v3 = PropVariantArrayFromDataObject((struct IDataObject *)&varIn, &var10, v10, v12);
  if ( v3 >= 0 )
  {
    Data1 = var10.fmtid.Data1;
    if ( a2 )
    {
      v3 = CTGlobalAllocPolicy::Alloc(64, (void *)(4 * var10.fmtid.Data1 + 12), &var10.fmtid.Data2, a1, v11);
      v13 = v3;
      if ( v3 >= 0 )
      {
        v5 = *(HBITMAP *)&var10.fmtid.Data2;
        **(_DWORD **)&var10.fmtid.Data2 = Data1;
        *((_DWORD *)v5 + 2) = -1;
        if ( Data1 )
        {
          *(_DWORD *)&var10.fmtid.Data2 = Data1;
          v6 = v5 + 3;
          v7 = varIn;
          do
          {
            VariantToUInt32(v7++, (ULONG *)var10.fmtid.Data4);
            *v6++ = *(_DWORD *)var10.fmtid.Data4;
            *((_DWORD *)v5 + 1) |= *(_DWORD *)var10.fmtid.Data4;
            *((_DWORD *)v5 + 2) &= *(_DWORD *)var10.fmtid.Data4;
            --*(_DWORD *)&var10.fmtid.Data2;
          }
          while ( *(_DWORD *)&var10.fmtid.Data2 );
          Data1 = var10.fmtid.Data1;
          v3 = v13;
        }
        a2->tymed = 1;
        a2->hBitmap = v5;
      }
    }
    FreeVariantArray((void **)&varIn, Data1);
  }
  return v3;
}
