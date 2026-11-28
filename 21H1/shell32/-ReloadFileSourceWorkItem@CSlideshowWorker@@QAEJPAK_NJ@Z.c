/*
 * XREFs of ?ReloadFileSourceWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z @ 0x69CF7F50
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?s_GetCurrentWallpaper@CSlideshow@@SGJPAGK@Z @ 0x69CF903A (-s_GetCurrentWallpaper@CSlideshow@@SGJPAGK@Z.c)
 *     _McTemplateU0zqqq_EtwEventWriteTransfer@24 @ 0x69CF9312 (_McTemplateU0zqqq_EtwEventWriteTransfer@24.c)
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QAEKXZ @ 0x69CF9943 (-Release@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QAEKXZ.c)
 *     ?Release@CFileSource@@QAEKXZ @ 0x69CF9982 (-Release@CFileSource@@QAEKXZ.c)
 *     ?Release@CWallpaperCollection@@QAEKXZ @ 0x69CF9A05 (-Release@CWallpaperCollection@@QAEKXZ.c)
 */

int __thiscall CSlideshowWorker::ReloadFileSourceWorkItem(CSlideshowWorker *this, unsigned int *a2, char a3, int a4)
{
  volatile signed __int32 *v5; // esi
  CFileSource *v6; // esi
  void *v7; // ecx
  CWallpaperCollection *v8; // ecx
  size_t v10; // [esp-4h] [ebp-21Ch]
  unsigned __int16 *v11; // [esp+0h] [ebp-218h]
  unsigned int v12; // [esp+4h] [ebp-214h]
  WCHAR pszPath[260]; // [esp+Ch] [ebp-20Ch] BYREF

  *a2 = 0;
  v5 = (volatile signed __int32 *)*((_DWORD *)this + 6);
  if ( v5 && (_InterlockedIncrement(v5), (v6 = (CFileSource *)*((_DWORD *)this + 6)) != 0) )
  {
    v7 = (void *)*((_DWORD *)v6 + 3);
    *((_DWORD *)v6 + 3) = 0;
    if ( v7 )
      CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release(v7);
    v8 = (CWallpaperCollection *)*((_DWORD *)this + 143);
    *((_DWORD *)this + 143) = 0;
    if ( v8 )
      CWallpaperCollection::Release(v8);
    _InterlockedExchange((volatile __int32 *)this + 2, 0);
    LODWORD(v10) = 520;
    memset(pszPath, 0, v10);
    if ( CSlideshow::s_GetCurrentWallpaper(v11, v12) < 0 || !PathFileExistsW(pszPath) )
      *a2 = 10;
    CFileSource::Release(v6);
  }
  else
  {
    _InterlockedExchange((volatile __int32 *)this + 2, 0);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0zqqq_EtwEventWriteTransfer(L"CSlideshowWorker::ReloadFileSourceWorkItem", 0, *a2, a3);
  return 0;
}
