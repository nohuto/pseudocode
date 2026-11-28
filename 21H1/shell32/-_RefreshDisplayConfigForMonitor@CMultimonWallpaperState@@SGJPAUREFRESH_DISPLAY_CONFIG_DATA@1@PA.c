/*
 * XREFs of ?_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SGJPAUREFRESH_DISPLAY_CONFIG_DATA@1@PAUHMONITOR__@@UtagRECT@@PBGI@Z @ 0x69915D4A
 * Callers:
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QAEJPA_N@Z @ 0x69916DC0 (-RefreshDisplayConfig@CMultimonWallpaperState@@QAEJPA_N@Z.c)
 *     ?s_RefreshDisplayMonitorEnumProc@CMultimonWallpaperState@@SGHPAUHMONITOR__@@PAUHDC__@@PAUtagRECT@@J@Z @ 0x69C8F810 (-s_RefreshDisplayMonitorEnumProc@CMultimonWallpaperState@@SGHPAUHMONITOR__@@PAUHDC__@@PAUtagRECT.c)
 * Callees:
 *     ?InsertPtr@?$CDPA_Base@VCMultimonWallpaperEntry@CMultimonWallpaperState@@V?$CTContainer_PolicyUnOwned@VCMultimonWallpaperEntry@CMultimonWallpaperState@@@@@@QAEJHPAVCMultimonWallpaperEntry@CMultimonWallpaperState@@PAH@Z @ 0x698C82C2 (-InsertPtr@-$CDPA_Base@VCMultimonWallpaperEntry@CMultimonWallpaperState@@V-$CTContainer_PolicyUn.c)
 *     ?IsSameDevice@CMultimonWallpaperEntry@CMultimonWallpaperState@@QAE_NPBG@Z @ 0x69912CE9 (-IsSameDevice@CMultimonWallpaperEntry@CMultimonWallpaperState@@QAE_NPBG@Z.c)
 *     ?SetMonitor@CMultimonWallpaperEntry@CMultimonWallpaperState@@QAEXPAUHMONITOR__@@@Z @ 0x699159D5 (-SetMonitor@CMultimonWallpaperEntry@CMultimonWallpaperState@@QAEXPAUHMONITOR__@@@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ??0CMultimonWallpaperEntry@CMultimonWallpaperState@@QAE@HPBGPAUHMONITOR__@@@Z @ 0x6995CC75 (--0CMultimonWallpaperEntry@CMultimonWallpaperState@@QAE@HPBGPAUHMONITOR__@@@Z.c)
 *     ??_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QAEPAXI@Z @ 0x6995CE2F (--_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QAEPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __userpurge CMultimonWallpaperState::_RefreshDisplayConfigForMonitor@<eax>(
        HMONITOR a1@<edx>,
        int a2@<ecx>,
        struct CMultimonWallpaperState::REFRESH_DISPLAY_CONFIG_DATA *a3,
        HMONITOR a4,
        struct tagRECT a5,
        const unsigned __int16 *a6,
        unsigned int a7)
{
  HRGN v8; // esi
  HRGN v9; // eax
  LONG *v10; // edi
  char v11; // al
  int v12; // esi
  CMultimonWallpaperState::CMultimonWallpaperEntry *Ptr; // edi
  int result; // eax
  int v15; // esi
  CMultimonWallpaperState::CMultimonWallpaperEntry *v16; // ecx
  CMultimonWallpaperState::CMultimonWallpaperEntry *v17; // eax
  CMultimonWallpaperState::CMultimonWallpaperEntry *v18; // edi
  signed int inserted; // eax
  INT_PTR v20; // [esp-4h] [ebp-44h]
  unsigned __int16 *v22; // [esp+18h] [ebp-28h]
  char v23; // [esp+1Fh] [ebp-21h]
  RECT rect; // [esp+20h] [ebp-20h] BYREF
  int v25; // [esp+3Ch] [ebp-4h]

  rect = a5;
  v8 = CreateRectRgnIndirect(&rect);
  v9 = *(HRGN *)(a2 + 12);
  if ( v9 )
  {
    CombineRgn(v9, v9, v8, 2);
    DeleteObject(v8);
  }
  else
  {
    *(_DWORD *)(a2 + 12) = v8;
  }
  if ( rect.right - rect.left >= rect.bottom - rect.top )
    ++*(_DWORD *)(a2 + 36);
  else
    ++*(_DWORD *)(a2 + 40);
  if ( *(_BYTE *)(a2 + 16) )
  {
    v10 = (LONG *)(a2 + 20);
    if ( IsRectEmpty((const RECT *)(a2 + 20)) )
    {
      *v10 = rect.left;
      *(_DWORD *)(a2 + 24) = rect.top;
      *(_DWORD *)(a2 + 28) = rect.right;
      *(_DWORD *)(a2 + 32) = rect.bottom;
    }
    else if ( *(_DWORD *)(a2 + 28) - *v10 != rect.right - rect.left
           || *(_DWORD *)(a2 + 32) - *(_DWORD *)(a2 + 24) != rect.bottom - rect.top )
    {
      *(_BYTE *)(a2 + 16) = 0;
    }
  }
  v11 = 0;
  v12 = 0;
  v23 = 0;
  do
  {
    if ( v12 >= *(_DWORD *)(a2 + 4) )
      break;
    LODWORD(v20) = v12;
    Ptr = (CMultimonWallpaperState::CMultimonWallpaperEntry *)g_pfn_DPA_GetPtr(**(HDPA **)a2, v20);
    if ( CMultimonWallpaperState::CMultimonWallpaperEntry::IsSameDevice(Ptr, (const unsigned __int16 *)a3) )
    {
      v23 = 1;
      CMultimonWallpaperState::CMultimonWallpaperEntry::SetMonitor(Ptr, a1);
      *((_DWORD *)Ptr + 363) = a4;
    }
    v11 = v23;
    ++v12;
  }
  while ( !v23 );
  if ( v11 )
    return 0;
  result = 0;
  v15 = 0;
  while ( *(_BYTE *)(*(_DWORD *)a2 + v15 + 36) )
  {
    if ( (unsigned int)++v15 >= 0x100 )
      return result;
  }
  v16 = (CMultimonWallpaperState::CMultimonWallpaperEntry *)operator new(
                                                              0x5B0u,
                                                              (const struct std::nothrow_t *)&std::nothrow);
  v17 = 0;
  v25 = 0;
  if ( v16 )
    v17 = (CMultimonWallpaperState::CMultimonWallpaperEntry *)CMultimonWallpaperState::CMultimonWallpaperEntry::CMultimonWallpaperEntry(
                                                                v16,
                                                                v15,
                                                                (const unsigned __int16 *)a3,
                                                                a1);
  v18 = v17;
  if ( !v17 )
    return -2147024882;
  inserted = CDPA_Base<CMultimonWallpaperState::CMultimonWallpaperEntry,CTContainer_PolicyUnOwned<CMultimonWallpaperState::CMultimonWallpaperEntry>>::InsertPtr(
               *(HDPA **)a2,
               *(_DWORD *)(a2 + 8),
               v17,
               (int)v16);
  v22 = (unsigned __int16 *)inserted;
  if ( inserted < 0 )
  {
    CMultimonWallpaperState::CMultimonWallpaperEntry::`scalar deleting destructor'(v18, inserted);
  }
  else
  {
    *((_DWORD *)v18 + 363) = a4;
    *(_BYTE *)(*(_DWORD *)a2 + v15 + 36) = 1;
    ++*(_DWORD *)(a2 + 8);
  }
  return (int)v22;
}
