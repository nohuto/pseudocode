/*
 * XREFs of ?_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@PEAUHMONITOR__@@UtagRECT@@PEBGI@Z @ 0x1800937AC
 * Callers:
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x18006043C (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?s_RefreshDisplayMonitorEnumProc@CMultimonWallpaperState@@SAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z @ 0x180504D90 (-s_RefreshDisplayMonitorEnumProc@CMultimonWallpaperState@@SAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagR.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetMonitor@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXPEAUHMONITOR__@@@Z @ 0x180093330 (-SetMonitor@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXPEAUHMONITOR__@@@Z.c)
 *     ??0CTranscodedImage@@QEAA@H@Z @ 0x1800964D4 (--0CTranscodedImage@@QEAA@H@Z.c)
 *     ??_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z @ 0x180097CC4 (--_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z.c)
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 *     ?InsertPtr@?$CDPA_Base@VCMultimonWallpaperEntry@CMultimonWallpaperState@@V?$CTContainer_PolicyUnOwned@VCMultimonWallpaperEntry@CMultimonWallpaperState@@@@@@QEAAJHPEAVCMultimonWallpaperEntry@CMultimonWallpaperState@@PEAH@Z @ 0x1800D6E48 (-InsertPtr@-$CDPA_Base@VCMultimonWallpaperEntry@CMultimonWallpaperState@@V-$CTContainer_PolicyUn.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMultimonWallpaperState::_RefreshDisplayConfigForMonitor(
        struct CMultimonWallpaperState::REFRESH_DISPLAY_CONFIG_DATA *a1,
        HMONITOR a2,
        struct tagRECT *a3,
        char *a4,
        unsigned int a5)
{
  int inserted; // ebp
  HRGN RectRgnIndirect; // rax
  HRGN v11; // rsi
  HRGN v12; // rcx
  char v13; // si
  int v14; // edi
  char *Ptr; // r14
  char *v16; // rax
  int v17; // edx
  int v18; // ecx
  int v20; // esi
  _BYTE *i; // rax
  CTranscodedImage *v22; // rax
  CTranscodedImage *v23; // rdi
  unsigned int v24; // edx

  inserted = 0;
  RectRgnIndirect = CreateRectRgnIndirect(a3);
  v11 = RectRgnIndirect;
  v12 = (HRGN)*((_QWORD *)a1 + 2);
  if ( v12 )
  {
    CombineRgn(v12, *((HRGN *)a1 + 2), RectRgnIndirect, 2);
    DeleteObject(v11);
  }
  else
  {
    *((_QWORD *)a1 + 2) = RectRgnIndirect;
  }
  if ( a3->right - a3->left < a3->bottom - a3->top )
    ++*((_DWORD *)a1 + 12);
  else
    ++*((_DWORD *)a1 + 11);
  if ( *((_BYTE *)a1 + 24) )
  {
    if ( IsRectEmpty((const RECT *)((char *)a1 + 28)) )
    {
      *(struct tagRECT *)((char *)a1 + 28) = *a3;
    }
    else if ( *((_DWORD *)a1 + 9) - *((_DWORD *)a1 + 7) != a3->right - a3->left
           || *((_DWORD *)a1 + 10) - *((_DWORD *)a1 + 8) != a3->bottom - a3->top )
    {
      *((_BYTE *)a1 + 24) = 0;
    }
  }
  v13 = 0;
  v14 = 0;
  do
  {
    if ( v14 >= *((_DWORD *)a1 + 2) )
      break;
    Ptr = (char *)g_pfn_DPA_GetPtr(**(HDPA **)a1, v14);
    v16 = a4;
    do
    {
      v17 = *(unsigned __int16 *)&v16[Ptr + 1212 - a4];
      v18 = *(unsigned __int16 *)v16 - v17;
      if ( v18 )
        break;
      v16 += 2;
    }
    while ( v17 );
    if ( !v18 )
    {
      v13 = 1;
      CMultimonWallpaperState::CMultimonWallpaperEntry::SetMonitor(
        (CMultimonWallpaperState::CMultimonWallpaperEntry *)Ptr,
        a2);
      *((_DWORD *)Ptr + 374) = a5;
    }
    ++v14;
  }
  while ( !v13 );
  if ( !v13 )
  {
    v20 = 0;
    for ( i = (_BYTE *)(*(_QWORD *)a1 + 48LL); *i; ++i )
    {
      if ( (unsigned int)++v20 >= 0x100 )
        return (unsigned int)inserted;
    }
    v22 = (CTranscodedImage *)operator new(0x5E0uLL, (const struct std::nothrow_t *)&std::nothrow);
    v23 = v22;
    if ( v22 )
    {
      CTranscodedImage::CTranscodedImage(v22, v20);
      *((_QWORD *)v23 + 186) = 0LL;
      *((_DWORD *)v23 + 374) = -1;
      CMultimonWallpaperState::CMultimonWallpaperEntry::SetMonitor(v23, a2);
      StringCchCopyW((char *)v23 + 1212, 128LL, a4);
    }
    else
    {
      v23 = 0LL;
    }
    if ( v23 )
    {
      inserted = CDPA_Base<CMultimonWallpaperState::CMultimonWallpaperEntry,CTContainer_PolicyUnOwned<CMultimonWallpaperState::CMultimonWallpaperEntry>>::InsertPtr(
                   *(_QWORD *)a1,
                   *((unsigned int *)a1 + 3),
                   v23);
      if ( inserted < 0 )
      {
        CMultimonWallpaperState::CMultimonWallpaperEntry::`scalar deleting destructor'(v23, v24);
      }
      else
      {
        *((_DWORD *)v23 + 374) = a5;
        *(_BYTE *)(v20 + *(_QWORD *)a1 + 48LL) = 1;
        ++*((_DWORD *)a1 + 3);
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)inserted;
}
