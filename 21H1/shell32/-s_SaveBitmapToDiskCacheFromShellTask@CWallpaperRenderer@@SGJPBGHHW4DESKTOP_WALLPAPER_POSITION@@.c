/*
 * XREFs of ?s_SaveBitmapToDiskCacheFromShellTask@CWallpaperRenderer@@SGJPBGHHW4DESKTOP_WALLPAPER_POSITION@@PAUHBITMAP__@@_N@Z @ 0x69930104
 * Callers:
 *     ?InternalResumeRT@CSaveDiskCacheTask@@UAGJXZ @ 0x699300C0 (-InternalResumeRT@CSaveDiskCacheTask@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_s_GetDiskCachedImagePath@CWallpaperRenderer@@CGJPBGHHW4DESKTOP_WALLPAPER_POSITION@@PAGI@Z @ 0x699301F6 (-_s_GetDiskCachedImagePath@CWallpaperRenderer@@CGJPBGHHW4DESKTOP_WALLPAPER_POSITION@@PAGI@Z.c)
 *     ?SaveImageWithWIC@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@ABU_GUID@@PAUIStream@@@Z @ 0x6996B6C6 (-SaveImageWithWIC@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@ABU_GUID@@PAUIStream@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall CWallpaperRenderer::s_SaveBitmapToDiskCacheFromShellTask(
        const WCHAR *a1,
        int a2,
        int a3,
        int a4,
        IStream *a5,
        char a6)
{
  int v8; // ecx
  signed int LastError; // eax
  int DiskCachedImagePath; // edi
  bool v11; // sf
  GUID *v13; // eax
  const struct _GUID *v14; // [esp+28h] [ebp-270h]
  struct IStream *v15; // [esp+2Ch] [ebp-26Ch]
  IStream *v16; // [esp+38h] [ebp-260h] BYREF
  LPSTREAM ppstm; // [esp+3Ch] [ebp-25Ch] BYREF
  unsigned int v18; // [esp+40h] [ebp-258h] BYREF
  unsigned int v19; // [esp+48h] [ebp-250h]
  int v20; // [esp+4Ch] [ebp-24Ch]
  WCHAR pszPath[262]; // [esp+88h] [ebp-210h] BYREF

  v16 = a5;
  if ( CreateDirectoryW(a1, 0) )
    goto LABEL_6;
  LastError = GetLastError();
  DiskCachedImagePath = LastError;
  v11 = LastError < 0;
  if ( LastError > 0 )
  {
    DiskCachedImagePath = (unsigned __int16)LastError | 0x80070000;
    v11 = 1;
  }
  if ( !v11 )
    return -2147467259;
  if ( DiskCachedImagePath == -2147024713 )
  {
LABEL_6:
    DiskCachedImagePath = CWallpaperRenderer::_s_GetDiskCachedImagePath(a1, a2, a3, a4, pszPath, v8);
    if ( DiskCachedImagePath >= 0 && !PathFileExistsW(pszPath) )
    {
      DiskCachedImagePath = CreateStreamOnHGlobal(0, 1, &ppstm);
      if ( DiskCachedImagePath >= 0 )
      {
        v13 = &GUID_ContainerFormatPng;
        if ( !a6 )
          v13 = &GUID_ContainerFormatJpeg;
        DiskCachedImagePath = SaveImageWithWIC((struct IWICImagingFactory *)v13, (HBITMAP)ppstm, v14, v15);
        if ( DiskCachedImagePath >= 0 )
        {
          DiskCachedImagePath = SHCreateStreamOnFileEx(pszPath, 0x1021u, 0x80u, 1, 0, &v16);
          if ( DiskCachedImagePath >= 0 )
          {
            DiskCachedImagePath = ((int (__thiscall *)(HRESULT (__cdecl *)(IStream *__hidden, STATSTG *, DWORD), LPSTREAM, unsigned int *, int))ppstm->Stat)(
                                    ppstm->Stat,
                                    ppstm,
                                    &v18,
                                    1);
            if ( DiskCachedImagePath >= 0 )
            {
              DiskCachedImagePath = IStream_Reset(ppstm);
              if ( DiskCachedImagePath >= 0 )
              {
                DiskCachedImagePath = ((int (__thiscall *)(HRESULT (__cdecl *)(IStream *__hidden, ULARGE_INTEGER), IStream *, unsigned int, int))v16->SetSize)(
                                        v16->SetSize,
                                        v16,
                                        v19,
                                        v20);
                if ( DiskCachedImagePath >= 0 )
                {
                  DiskCachedImagePath = ((int (__thiscall *)(HRESULT (__cdecl *)(IStream *__hidden, IStream *, ULARGE_INTEGER, ULARGE_INTEGER *, ULARGE_INTEGER *), LPSTREAM, IStream *, unsigned int, int, _DWORD, _DWORD))ppstm->CopyTo)(
                                          ppstm->CopyTo,
                                          ppstm,
                                          v16,
                                          v19,
                                          v20,
                                          0,
                                          0);
                  if ( DiskCachedImagePath >= 0 )
                    DiskCachedImagePath = ((int (__thiscall *)(HRESULT (__cdecl *)(IStream *__hidden, DWORD), IStream *, int))v16->Commit)(
                                            v16->Commit,
                                            v16,
                                            4);
                }
              }
            }
            ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IStream *))v16->Release)(v16->Release, v16);
          }
        }
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPSTREAM))ppstm->Release)(ppstm->Release, ppstm);
      }
    }
  }
  return DiskCachedImagePath;
}
