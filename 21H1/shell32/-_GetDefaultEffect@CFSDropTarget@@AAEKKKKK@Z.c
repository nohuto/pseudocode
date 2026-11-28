/*
 * XREFs of ?_GetDefaultEffect@CFSDropTarget@@AAEKKKKK@Z @ 0x69C0A17E
 * Callers:
 *     ?_FilterFileContents@CFSDropTarget@@CGJPAV1@PAUtagFORMATETC@@KKPAK2PAUFSMENUINFO@@@Z @ 0x69C09D80 (-_FilterFileContents@CFSDropTarget@@CGJPAV1@PAUtagFORMATETC@@KKPAK2PAUFSMENUINFO@@@Z.c)
 *     ?_FilterHDROP@CFSDropTarget@@CGJPAV1@PAUtagFORMATETC@@KKPAK2PAUFSMENUINFO@@@Z @ 0x69C09E10 (-_FilterHDROP@CFSDropTarget@@CGJPAV1@PAUtagFORMATETC@@KKPAK2PAUFSMENUINFO@@@Z.c)
 *     ?_FilterHIDA@CFSDropTarget@@CGJPAV1@PAUtagFORMATETC@@KKPAK2PAUFSMENUINFO@@@Z @ 0x69C09E60 (-_FilterHIDA@CFSDropTarget@@CGJPAV1@PAUtagFORMATETC@@KKPAK2PAUFSMENUINFO@@@Z.c)
 *     ?_FilterOlePackage@CFSDropTarget@@CGJPAV1@PAUtagFORMATETC@@KKPAK2PAUFSMENUINFO@@@Z @ 0x69C09F00 (-_FilterOlePackage@CFSDropTarget@@CGJPAV1@PAUtagFORMATETC@@KKPAK2PAUFSMENUINFO@@@Z.c)
 * Callees:
 *     ?DataObj_GetBlob@@YGJPAUIDataObject@@IPAXI@Z @ 0x698B3527 (-DataObj_GetBlob@@YGJPAUIDataObject@@IPAXI@Z.c)
 *     ?EffectFromFileType@@YGKPAUIDataObject@@@Z @ 0x69C080BF (-EffectFromFileType@@YGKPAUIDataObject@@@Z.c)
 */

unsigned int __thiscall CFSDropTarget::_GetDefaultEffect(
        CFSDropTarget *this,
        char a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  int v5; // eax
  CIDLDataObj *v7; // ecx
  IDataObject_vtbl *v9; // eax
  unsigned int v10; // eax
  unsigned int v12; // [esp-4h] [ebp-10h]
  void *v13; // [esp+0h] [ebp-Ch]
  unsigned int v14; // [esp+4h] [ebp-8h]
  struct IDataObject v15; // [esp+8h] [ebp-4h] BYREF

  v5 = a2 & 0x2C;
  switch ( v5 )
  {
    case 4:
      goto LABEL_16;
    case 8:
LABEL_13:
      a5 = 1;
      return a3 & a5;
    case 12:
    case 32:
      goto LABEL_15;
  }
  v7 = (CIDLDataObj *)*((_DWORD *)this + 8);
  if ( v7 )
  {
    v9 = DataObj_GetBlob(word_69D42814, v7, &v15, 4u, v13, v14) >= 0 ? v15.__vftable : 0;
    v10 = a4 & (unsigned int)v9;
    if ( v10 || (v10 = a4 & EffectFromFileType(*((void **)this + 8))) != 0 )
    {
      if ( (v10 & 2) == 0 )
      {
        if ( (v10 & 1) != 0 )
          goto LABEL_13;
        if ( (v10 & 4) == 0 )
          return a3 & a5;
LABEL_15:
        v12 = 4;
LABEL_17:
        a5 = v12;
        return a3 & a5;
      }
LABEL_16:
      v12 = 2;
      goto LABEL_17;
    }
  }
  return a3 & a5;
}
