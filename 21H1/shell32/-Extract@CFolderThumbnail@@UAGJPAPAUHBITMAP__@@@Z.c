/*
 * XREFs of ?Extract@CFolderThumbnail@@UAGJPAPAUHBITMAP__@@@Z @ 0x69C44260
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z @ 0x698A7A68 (-Create@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z.c)
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     ?Create32BitHBITMAP@@YGJPAUHDC__@@PBUtagSIZE@@PAPAXPAPAUHBITMAP__@@@Z @ 0x6992FCEB (-Create32BitHBITMAP@@YGJPAUHDC__@@PBUtagSIZE@@PAPAXPAPAUHBITMAP__@@@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetWideThumbnailHeightFromWidth@@YGII@Z @ 0x69AC8A36 (-GetWideThumbnailHeightFromWidth@@YGII@Z.c)
 *     ?CombineThumbnails@CFolderThumbnail@@AAEJAAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@UtagSIZE@@PAPAUHBITMAP__@@@Z @ 0x69C43F62 (-CombineThumbnails@CFolderThumbnail@@AAEJAAV-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIS.c)
 *     ?ScaleImageWithWIC@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@UtagSIZE@@_NPAPAU2@@Z @ 0x69C449A6 (-ScaleImageWithWIC@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@UtagSIZE@@_NPAPAU2@@Z.c)
 *     ?UseSingleItem@CFolderThumbnail@@AAE_NXZ @ 0x69C44C2B (-UseSingleItem@CFolderThumbnail@@AAE_NXZ.c)
 *     ?_GetThumbnails@CFolderThumbnail@@AAEJEAAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x69C456AA (-_GetThumbnails@CFolderThumbnail@@AAEJEAAV-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShe.c)
 *     ?s_DrawIcon@CFolderThumbnail@@CGJW4SHSTOCKICONID@@PAUHDC__@@UtagSIZE@@H@Z @ 0x69C45EC6 (-s_DrawIcon@CFolderThumbnail@@CGJW4SHSTOCKICONID@@PAUHDC__@@UtagSIZE@@H@Z.c)
 */

int __stdcall CFolderThumbnail::Extract(CFolderThumbnail *this, HBITMAP *a2)
{
  HDPA v2; // eax
  int Thumbnails; // esi
  int v4; // ecx
  HDPA v5; // edi
  int v6; // ecx
  HDC CompatibleDC; // eax
  HDC v8; // esi
  int v9; // eax
  HDC v10; // eax
  HGDIOBJ v11; // esi
  int v12; // eax
  int (__stdcall ***Ptr)(PVOID, GUID *, BLENDFUNCTION *); // eax
  int v14; // ecx
  INT_PTR v16; // [esp-4h] [ebp-64h]
  struct tagSIZE v17; // [esp-4h] [ebp-64h]
  struct tagSIZE v18; // [esp-4h] [ebp-64h]
  HBITMAP *v19; // [esp+4h] [ebp-5Ch]
  int v20; // [esp+4h] [ebp-5Ch]
  HBITMAP *v21; // [esp+4h] [ebp-5Ch]
  HDC hdcSrc; // [esp+10h] [ebp-50h]
  HGDIOBJ v23; // [esp+1Ch] [ebp-44h]
  HGDIOBJ v24; // [esp+1Ch] [ebp-44h]
  int wDest; // [esp+20h] [ebp-40h] BYREF
  int hDest; // [esp+24h] [ebp-3Ch]
  int v27; // [esp+28h] [ebp-38h]
  HDC hdc; // [esp+2Ch] [ebp-34h]
  HGDIOBJ ho; // [esp+30h] [ebp-30h] BYREF
  HDPA hdpa; // [esp+34h] [ebp-2Ch] BYREF
  BLENDFUNCTION ftn; // [esp+38h] [ebp-28h] BYREF
  struct tagSIZE h; // [esp+3Ch] [ebp-24h] BYREF
  int v33; // [esp+44h] [ebp-1Ch]
  int v34; // [esp+48h] [ebp-18h]
  int v35; // [esp+4Ch] [ebp-14h]
  int v36; // [esp+5Ch] [ebp-4h]

  *a2 = 0;
  hdpa = 0;
  v36 = 0;
  if ( !CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Create(&hdpa, *((unsigned __int8 *)this + 28)) )
  {
    v2 = hdpa;
    Thumbnails = -2147467259;
    goto LABEL_54;
  }
  ho = (char *)this - 40;
  if ( CFolderThumbnail::UseSingleItem((CFolderThumbnail *)((char *)this - 40)) )
    LOBYTE(h.cx) = 1;
  else
    LOBYTE(h.cx) = *((_BYTE *)this + 28);
  Thumbnails = CFolderThumbnail::_GetThumbnails(h.cx, &hdpa);
  if ( Thumbnails >= 0 || *((_BYTE *)this + 40) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v4,
        (const EVENT_DESCRIPTOR *)Thumbnails_FolderThumbnailRender_Start,
        v4,
        1u,
        (PEVENT_DATA_DESCRIPTOR)&h.cy);
    if ( CFolderThumbnail::UseSingleItem((CFolderThumbnail *)ho) )
    {
      v5 = hdpa;
      if ( hdpa )
        v12 = *(_DWORD *)hdpa;
      else
        v12 = 0;
      if ( v12 > 0 )
      {
        LODWORD(v16) = 0;
        Ptr = (int (__stdcall ***)(PVOID, GUID *, BLENDFUNCTION *))g_pfn_DPA_GetPtr(hdpa, v16);
        ftn = 0;
        LOBYTE(v36) = 1;
        v27 = (**Ptr)(Ptr, &_GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc, &ftn);
        if ( v27 >= 0 )
        {
          v14 = *((_DWORD *)this + 11);
          v24 = (HGDIOBJ)*((_DWORD *)this + 8);
          if ( (v14 & 4) != 0 )
          {
            ho = (HGDIOBJ)GetWideThumbnailHeightFromWidth(*((void **)this + 8));
            v14 = *((_DWORD *)this + 11);
          }
          else
          {
            ho = (HGDIOBJ)*((_DWORD *)this + 9);
          }
          h.cx = 0;
          LOBYTE(v36) = 2;
          v27 = (*(int (__thiscall **)(_DWORD, BLENDFUNCTION, HGDIOBJ, HGDIOBJ, int, struct tagSIZE *))(**(_DWORD **)&ftn + 16))(
                  *(_DWORD *)(**(_DWORD **)&ftn + 16),
                  ftn,
                  v24,
                  ho,
                  (16 * (v14 & 6)) | ((v14 & 8) != 0 ? 786440 : 327688),
                  &h);
          if ( v27 >= 0 )
            v27 = (*(int (__thiscall **)(_DWORD, LONG, HBITMAP *))(*(_DWORD *)h.cx + 28))(
                    *(_DWORD *)(*(_DWORD *)h.cx + 28),
                    h.cx,
                    a2);
          ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(&h.cx);
        }
        LOBYTE(v36) = 0;
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ftn);
        Thumbnails = v27;
      }
      else
      {
        Thumbnails = -2147467259;
      }
      goto LABEL_50;
    }
    wDest = 256;
    hDest = 256;
    Thumbnails = CFolderThumbnail::CombineThumbnails(&hdpa, (HBITMAP)&ho, (struct tagSIZE)0x10000000100LL);
    if ( Thumbnails < 0 )
    {
      v5 = hdpa;
LABEL_50:
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(
          v6,
          (const EVENT_DESCRIPTOR *)Thumbnails_FolderThumbnailRender_Stop,
          v6,
          1u,
          (PEVENT_DATA_DESCRIPTOR)&h.cy);
      goto LABEL_52;
    }
    CompatibleDC = CreateCompatibleDC(0);
    v5 = hdpa;
    hdc = CompatibleDC;
    if ( !CompatibleDC )
    {
      Thumbnails = -2147467259;
LABEL_35:
      DeleteObject(ho);
      goto LABEL_50;
    }
    Thumbnails = Create32BitHBITMAP(&wDest, CompatibleDC, 0, &h, (void **)HIDWORD(v16), v19);
    if ( Thumbnails >= 0 )
    {
      v8 = hdc;
      v23 = SelectObject(hdc, (HGDIOBJ)h.cx);
      h.cy = 0;
      v33 = 0;
      v34 = wDest;
      v35 = hDest;
      SHFillRectClr(v8, &h.cy, -1);
      if ( v5 )
        v9 = *(_DWORD *)v5;
      else
        v9 = 0;
      v17.cx = hDest;
      if ( v9 )
        Thumbnails = CFolderThumbnail::s_DrawIcon(SIID_DOCASSOC, (HDC)wDest, v17, v20);
      else
        Thumbnails = CFolderThumbnail::s_DrawIcon(SIID_DOCNOASSOC, (HDC)wDest, v17, v20);
      v27 = Thumbnails;
      if ( Thumbnails >= 0 )
      {
        v10 = CreateCompatibleDC(hdc);
        hdcSrc = v10;
        if ( v10 )
        {
          v11 = SelectObject(v10, ho);
          ftn = (BLENDFUNCTION)33488896;
          GdiAlphaBlend(hdc, 0, 0, wDest, hDest, hdcSrc, 0, 0, wDest, hDest, (BLENDFUNCTION)33488896);
          SelectObject(hdcSrc, v11);
          DeleteDC(hdcSrc);
          Thumbnails = v27;
        }
        else
        {
          Thumbnails = -2147467259;
        }
        if ( Thumbnails >= 0 )
        {
          v18.cx = hDest;
          Thumbnails = CFolderThumbnail::s_DrawIcon(SIID_DOCASSOC, (HDC)wDest, v18, (int)v21);
        }
      }
      SelectObject(hdc, v23);
      if ( Thumbnails >= 0 )
      {
        if ( wDest == *((_DWORD *)this + 8) )
        {
          *a2 = (HBITMAP)h.cx;
          goto LABEL_34;
        }
        Thumbnails = ScaleImageWithWIC(
                       (struct IWICImagingFactory *)a2,
                       (HBITMAP)a2,
                       *((struct tagSIZE *)this + 4),
                       v18.cy,
                       v21);
      }
      if ( h.cx )
        DeleteObject((HGDIOBJ)h.cx);
    }
LABEL_34:
    DeleteDC(hdc);
    goto LABEL_35;
  }
  v5 = hdpa;
LABEL_52:
  if ( !v5 )
    return Thumbnails;
  DPA_DestroyCallback(
    v5,
    CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>::_StandardDestroyCB,
    0);
  v2 = 0;
  hdpa = 0;
LABEL_54:
  if ( v2 )
    CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy(&hdpa);
  return Thumbnails;
}
