/*
 * XREFs of ?Extract@CFolderThumbnail@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x1804A6780
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x1800316E4 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x1800989CC (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 *     DPA_DestroyCallback @ 0x1800B5560 (DPA_DestroyCallback.c)
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 *     DPA_Destroy @ 0x1800BE8F0 (DPA_Destroy.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?GetWideThumbnailHeightFromWidth@@YAII@Z @ 0x1802BAC24 (-GetWideThumbnailHeightFromWidth@@YAII@Z.c)
 *     ?CombineThumbnails@CFolderThumbnail@@AEAAJAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x1804A6360 (-CombineThumbnails@CFolderThumbnail@@AEAAJAEAV-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@U.c)
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x1804A7198 (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 *     ?UseSingleItem@CFolderThumbnail@@AEAA_NXZ @ 0x1804A7538 (-UseSingleItem@CFolderThumbnail@@AEAA_NXZ.c)
 *     ?_GetThumbnails@CFolderThumbnail@@AEAAJEAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x1804A82CC (-_GetThumbnails@CFolderThumbnail@@AEAAJEAEAV-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIS.c)
 *     ?s_DrawIcon@CFolderThumbnail@@CAJW4SHSTOCKICONID@@PEAUHDC__@@UtagSIZE@@H@Z @ 0x1804A8D9C (-s_DrawIcon@CFolderThumbnail@@CAJW4SHSTOCKICONID@@PEAUHDC__@@UtagSIZE@@H@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFolderThumbnail::Extract(CFolderThumbnail *this, HBITMAP *a2)
{
  HBITMAP *v2; // rsi
  int Thumbnails; // r14d
  HDPA v5; // rbx
  CFolderThumbnail *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // r8
  HDC CompatibleDC; // rax
  HDC v12; // r12
  HBITMAP v13; // r13
  int v14; // ecx
  struct tagSIZE v15; // rdi
  int v16; // r9d
  enum SHSTOCKICONID v17; // ecx
  HDC v18; // rax
  HGDIOBJ v19; // rsi
  bool v20; // r9
  int v21; // eax
  __int64 (__fastcall ***Ptr)(PVOID, GUID *, HGDIOBJ *); // rax
  int v23; // ecx
  int v24; // edx
  int WideThumbnailHeightFromWidth; // eax
  int wDest[2]; // [rsp+60h] [rbp-29h] BYREF
  HDPA hdpa; // [rsp+68h] [rbp-21h] BYREF
  HGDIOBJ ho; // [rsp+70h] [rbp-19h] BYREF
  HBITMAP *v30; // [rsp+78h] [rbp-11h]
  HGDIOBJ v31; // [rsp+80h] [rbp-9h]
  BLENDFUNCTION v32[2]; // [rsp+88h] [rbp-1h] BYREF
  HGDIOBJ h; // [rsp+90h] [rbp+7h] BYREF
  __int64 v34; // [rsp+98h] [rbp+Fh] BYREF
  int v35; // [rsp+A0h] [rbp+17h]
  int v36; // [rsp+A4h] [rbp+1Bh]

  v2 = a2;
  v30 = a2;
  *a2 = 0LL;
  hdpa = 0LL;
  if ( !CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(
          &hdpa,
          *((unsigned __int8 *)this + 56)) )
  {
    Thumbnails = -2147467259;
    v5 = hdpa;
    goto LABEL_51;
  }
  CFolderThumbnail::UseSingleItem((CFolderThumbnail *)((char *)this - 72));
  Thumbnails = CFolderThumbnail::_GetThumbnails(v6);
  if ( Thumbnails >= 0 || *((_BYTE *)this + 68) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v7,
        &Thumbnails_FolderThumbnailRender_Start,
        v8,
        1u,
        (PEVENT_DATA_DESCRIPTOR)&v34);
    if ( CFolderThumbnail::UseSingleItem((CFolderThumbnail *)((char *)this - 72)) )
    {
      v5 = hdpa;
      if ( hdpa )
        v21 = *(_DWORD *)hdpa;
      else
        v21 = 0;
      if ( v21 > 0 )
      {
        Ptr = (__int64 (__fastcall ***)(PVOID, GUID *, HGDIOBJ *))g_pfn_DPA_GetPtr(hdpa, 0LL);
        h = 0LL;
        Thumbnails = (**Ptr)(Ptr, &GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc, &h);
        if ( Thumbnails >= 0 )
        {
          v23 = *((_DWORD *)this + 15);
          wDest[0] = v23;
          v24 = *((_DWORD *)this + 18);
          if ( (v24 & 4) != 0 )
          {
            WideThumbnailHeightFromWidth = GetWideThumbnailHeightFromWidth(v23);
            v24 = *((_DWORD *)this + 18);
          }
          else
          {
            WideThumbnailHeightFromWidth = *((_DWORD *)this + 16);
          }
          wDest[1] = WideThumbnailHeightFromWidth;
          *(_QWORD *)&v32[0].BlendOp = 0LL;
          Thumbnails = (*(__int64 (__fastcall **)(HGDIOBJ, _QWORD, _QWORD, BLENDFUNCTION *))(*(_QWORD *)h + 32LL))(
                         h,
                         *(_QWORD *)wDest,
                         (16 * (v24 & 6)) | ((v24 & 8) != 0 ? 786440 : 327688),
                         v32);
          if ( Thumbnails >= 0 )
            Thumbnails = (*(__int64 (__fastcall **)(_QWORD, HBITMAP *))(**(_QWORD **)&v32[0].BlendOp + 56LL))(
                           *(_QWORD *)&v32[0].BlendOp,
                           v2);
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)v32);
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&h);
      }
      else
      {
        Thumbnails = -2147467259;
      }
      goto LABEL_47;
    }
    *(_QWORD *)wDest = 0x10000000100LL;
    Thumbnails = CFolderThumbnail::CombineThumbnails(v9, &hdpa, (struct tagSIZE)0x10000000100LL, (HBITMAP *)&ho);
    if ( Thumbnails < 0 )
    {
      v5 = hdpa;
LABEL_47:
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(
          v9,
          &Thumbnails_FolderThumbnailRender_Stop,
          v10,
          1u,
          (PEVENT_DATA_DESCRIPTOR)&v34);
      goto LABEL_49;
    }
    CompatibleDC = CreateCompatibleDC(0LL);
    v12 = CompatibleDC;
    v5 = hdpa;
    if ( !CompatibleDC )
    {
      Thumbnails = -2147467259;
LABEL_32:
      DeleteObject(ho);
      goto LABEL_47;
    }
    Thumbnails = Create32BitHBITMAP(CompatibleDC, (const struct tagSIZE *)wDest, 0LL, (HBITMAP *)&h);
    if ( Thumbnails >= 0 )
    {
      v13 = (HBITMAP)h;
      v31 = SelectObject(v12, h);
      v34 = 0LL;
      v35 = wDest[0];
      v36 = wDest[1];
      SHFillRectClr(v12, &v34, 0xFFFFFFFFLL);
      if ( v5 )
        v14 = *(_DWORD *)v5;
      else
        v14 = 0;
      v15 = *(struct tagSIZE *)wDest;
      if ( v14 )
      {
        v16 = 1;
        v17 = SIID_FOLDERBACK;
      }
      else
      {
        v16 = 0;
        v17 = SIID_STUFFEDFOLDER;
      }
      Thumbnails = CFolderThumbnail::s_DrawIcon(v17, v12, *(struct tagSIZE *)wDest, v16);
      if ( Thumbnails >= 0 )
      {
        v18 = CreateCompatibleDC(v12);
        h = v18;
        if ( v18 )
        {
          v19 = SelectObject(v18, ho);
          v32[0] = (BLENDFUNCTION)33488896;
          GdiAlphaBlend(v12, 0, 0, wDest[0], wDest[1], (HDC)h, 0, 0, wDest[0], wDest[1], (BLENDFUNCTION)33488896);
          SelectObject((HDC)h, v19);
          DeleteDC((HDC)h);
          v2 = v30;
        }
        else
        {
          Thumbnails = -2147467259;
        }
        if ( Thumbnails >= 0 )
          Thumbnails = CFolderThumbnail::s_DrawIcon(SIID_FOLDERFRONT, v12, v15, 1);
      }
      SelectObject(v12, v31);
      if ( Thumbnails >= 0 )
      {
        if ( wDest[0] == *((_DWORD *)this + 15) )
        {
          *v2 = v13;
          goto LABEL_31;
        }
        Thumbnails = ScaleImageWithWIC(0LL, v13, *(struct tagSIZE *)((char *)this + 60), v20, v2);
      }
      if ( v13 )
        DeleteObject(v13);
    }
LABEL_31:
    DeleteDC(v12);
    goto LABEL_32;
  }
  v5 = hdpa;
LABEL_49:
  if ( v5 )
  {
    g_pfn_DPA_DestroyCallback(v5, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
    v5 = 0LL;
  }
LABEL_51:
  if ( v5 )
  {
    g_pfn_DPA_DestroyCallback(v5, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    DPA_Destroy(0LL);
  }
  return (unsigned int)Thumbnails;
}
