/*
 * XREFs of ?AddPathLookupEntry@CDriveLetterCache@@QAEJPBG0PAVCMountPoint@@@Z @ 0x69B92EF9
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z @ 0x6993665C (-GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z.c)
 * Callees:
 *     ??_GCPathLookupEntry@@QAEPAXI@Z @ 0x698F9C09 (--_GCPathLookupEntry@@QAEPAXI@Z.c)
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 *     ??0CPathLookupEntry@@QAE@PBG0PAVCMountPoint@@@Z @ 0x69B92E88 (--0CPathLookupEntry@@QAE@PBG0PAVCMountPoint@@@Z.c)
 */

int __thiscall CDriveLetterCache::AddPathLookupEntry(
        CDriveLetterCache *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        struct CMountPoint *a4)
{
  HDPA *v4; // ebx
  CPathLookupEntry *v5; // esi
  struct _DPA *v6; // eax
  int v7; // ecx
  CMountPoint **v8; // eax
  unsigned int v9; // ecx
  int appended; // edi
  HDPA v11; // eax
  WCHAR *v12; // eax
  void *v13; // ecx
  unsigned int v14; // ecx

  v4 = (HDPA *)((char *)this + 520);
  v5 = 0;
  v6 = (struct _DPA *)*((_DWORD *)this + 130);
  if ( v6 )
    v7 = *(_DWORD *)v6;
  else
    v7 = 0;
  if ( v7 == 16 )
  {
    v8 = (CMountPoint **)g_pfn_DPA_DeletePtr(v6, 0);
    if ( v8 )
      CPathLookupEntry::`scalar deleting destructor'(v8, v9);
  }
  appended = -2147024882;
  if ( *v4 || (v11 = DPA_Create(16), (*v4 = v11) != 0) )
  {
    v12 = (WCHAR *)operator new(0x418u);
    v13 = &std::nothrow;
    if ( v12 )
      v5 = CPathLookupEntry::CPathLookupEntry(v12, a2, a3, a4);
    if ( v5 )
    {
      appended = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(v4, v5, (int)v13);
      if ( appended < 0 )
        CPathLookupEntry::`scalar deleting destructor'((CMountPoint **)v5, v14);
    }
  }
  return appended;
}
