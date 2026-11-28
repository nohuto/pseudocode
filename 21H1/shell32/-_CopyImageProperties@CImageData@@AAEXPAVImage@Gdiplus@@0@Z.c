/*
 * XREFs of ?_CopyImageProperties@CImageData@@AAEXPAVImage@Gdiplus@@0@Z @ 0x69AF7095
 * Callers:
 *     ?Scale@CImageData@@UAGJKKW4InterpolationMode@Gdiplus@@@Z @ 0x69AF6D60 (-Scale@CImageData@@UAGJKKW4InterpolationMode@Gdiplus@@@Z.c)
 * Callees:
 *     ?GetHeight@Image@Gdiplus@@QAEIXZ @ 0x698A6427 (-GetHeight@Image@Gdiplus@@QAEIXZ.c)
 *     ?GetWidth@Image@Gdiplus@@QAEIXZ @ 0x698A6465 (-GetWidth@Image@Gdiplus@@QAEIXZ.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetPropertyItemSize@Image@Gdiplus@@QAEIK@Z @ 0x69AF64CF (-GetPropertyItemSize@Image@Gdiplus@@QAEIK@Z.c)
 *     ?_SetPropertyItemValue@@YGXPAVPropertyItem@Gdiplus@@I@Z @ 0x69AF7716 (-_SetPropertyItemValue@@YGXPAVPropertyItem@Gdiplus@@I@Z.c)
 */

void __userpurge CImageData::_CopyImageProperties(
        unsigned int a1@<ebx>,
        int a2@<edi>,
        struct Image *a3,
        struct Image *a4)
{
  int PropertyCount; // eax
  _DWORD *v6; // ebx
  int PropertyIdList; // eax
  int v8; // edi
  unsigned int v9; // eax
  void *PropertyItemSize; // eax
  HLOCAL v11; // ebx
  int PropertyItem; // eax
  int v13; // eax
  int v14; // eax
  SIZE_T v15; // [esp-Ch] [ebp-24h]
  unsigned int v16; // [esp-4h] [ebp-1Ch]
  unsigned int v17; // [esp+0h] [ebp-18h]
  void *v18; // [esp+4h] [ebp-14h] BYREF
  Gdiplus::Image *v19; // [esp+8h] [ebp-10h]
  HLOCAL hMem; // [esp+Ch] [ebp-Ch] BYREF
  unsigned int v21; // [esp+10h] [ebp-8h] BYREF

  v21 = 0;
  v19 = a4;
  PropertyCount = GdipGetPropertyCount(*((_DWORD *)a3 + 1), &v21);
  if ( PropertyCount )
    *((_DWORD *)a3 + 2) = PropertyCount;
  if ( v21 )
  {
    hMem = 0;
    if ( ULongLongToULong(4LL * v21, (unsigned int *)&v18) >= 0
      && CTLocalAllocPolicy::Alloc(64, v18, &hMem, v17, (void **)v18) >= 0 )
    {
      v16 = a1;
      v6 = hMem;
      PropertyIdList = GdipGetPropertyIdList(*((_DWORD *)a3 + 1), v21, hMem);
      if ( PropertyIdList )
        *((_DWORD *)a3 + 2) = PropertyIdList;
      else
        PropertyIdList = 0;
      if ( !PropertyIdList )
      {
        HIDWORD(v15) = a2;
        v8 = 0;
        if ( v21 )
        {
          while ( 1 )
          {
            v9 = v6[v8];
            if ( v9 >= 0x201 && (v9 <= 0x202 || v9 == 37500) )
              goto LABEL_29;
            PropertyItemSize = (void *)Gdiplus::Image::GetPropertyItemSize(a3, v6[v8]);
            v18 = PropertyItemSize;
            if ( !PropertyItemSize )
              goto LABEL_29;
            LODWORD(v15) = PropertyItemSize;
            v11 = LocalAlloc(0x40u, v15);
            if ( v11 )
              break;
LABEL_28:
            v6 = hMem;
LABEL_29:
            if ( ++v8 >= v21 )
              goto LABEL_30;
          }
          PropertyItem = GdipGetPropertyItem(*((_DWORD *)a3 + 1), *((_DWORD *)hMem + v8), v18, v11);
          if ( PropertyItem )
            *((_DWORD *)a3 + 2) = PropertyItem;
          else
            PropertyItem = 0;
          if ( PropertyItem )
          {
LABEL_27:
            LocalFree(v11);
            goto LABEL_28;
          }
          v13 = *((_DWORD *)hMem + v8);
          if ( v13 == 40962 )
          {
            Gdiplus::Image::GetWidth(v19);
          }
          else
          {
            if ( v13 != 40963 )
              goto LABEL_25;
            Gdiplus::Image::GetHeight(v19);
          }
          _SetPropertyItemValue((struct Gdiplus::PropertyItem *)HIDWORD(v15), v16);
LABEL_25:
          v14 = GdipSetPropertyItem(*((_DWORD *)v19 + 1), v11);
          if ( v14 )
            *((_DWORD *)v19 + 2) = v14;
          goto LABEL_27;
        }
      }
LABEL_30:
      LocalFree(v6);
    }
  }
}
