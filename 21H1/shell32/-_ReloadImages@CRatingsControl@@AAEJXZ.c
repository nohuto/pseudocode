/*
 * XREFs of ?_ReloadImages@CRatingsControl@@AAEJXZ @ 0x69BBB323
 * Callers:
 *     ?Initialize@CRatingsControl@@UAGJPAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z @ 0x69BBA100 (-Initialize@CRatingsControl@@UAGJPAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z.c)
 *     ?OnDPIChanged@CRatingsControl@@UAGJXZ @ 0x69BBA1A0 (-OnDPIChanged@CRatingsControl@@UAGJXZ.c)
 *     ?SetWindowTheme@CRatingsControl@@UAGJPBG0@Z @ 0x69BBA420 (-SetWindowTheme@CRatingsControl@@UAGJPBG0@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?GetShellStyleHInstance@@YGPAUHINSTANCE__@@PAPAG@Z @ 0x698CA5D7 (-GetShellStyleHInstance@@YGPAUHINSTANCE__@@PAPAG@Z.c)
 *     _ImageList_Destroy@4 @ 0x69955220 (_ImageList_Destroy@4.c)
 *     ?ImageList_GetMirrored@@YGJPAU_IMAGELIST@@PAPAUIImageList@@@Z @ 0x69A5E4D0 (-ImageList_GetMirrored@@YGJPAU_IMAGELIST@@PAPAUIImageList@@@Z.c)
 *     ?ImageList_LoadMirroredImage@@YGPAU_IMAGELIST@@PAUHINSTANCE__@@PBGHHKII@Z @ 0x69A5E53E (-ImageList_LoadMirroredImage@@YGPAU_IMAGELIST@@PAUHINSTANCE__@@PBGHHKII@Z.c)
 *     ?ComputeMetricsTableIndex@CRatingsControl@@AAEHXZ @ 0x69BB9C88 (-ComputeMetricsTableIndex@CRatingsControl@@AAEHXZ.c)
 *     _ImageList_LoadImageW@28 @ 0x69CEE555 (_ImageList_LoadImageW@28.c)
 */

HRESULT __usercall CRatingsControl::_ReloadImages@<eax>(CRatingsControl *this@<ecx>, unsigned int a2@<ebx>)
{
  HRESULT Mirrored; // edi
  int v4; // ecx
  char *v5; // eax
  HINSTANCE ShellStyleHInstance; // edx
  struct _IMAGELIST *MirroredImage; // eax
  const unsigned __int16 *v9; // [esp-14h] [ebp-24h]
  int v10; // [esp-10h] [ebp-20h]
  int v11; // [esp-Ch] [ebp-1Ch]
  unsigned int v12; // [esp-8h] [ebp-18h]
  unsigned int v13; // [esp+0h] [ebp-10h]
  struct _IMAGELIST *v14; // [esp+8h] [ebp-8h]
  HMODULE hLibModule; // [esp+Ch] [ebp-4h]

  Mirrored = -2147418113;
  if ( *((_DWORD *)this + 38) <= 1u )
  {
    v4 = 24 * CRatingsControl::ComputeMetricsTableIndex((struct HWND__ **)this);
    v5 = (char *)&unk_69D414A0;
    if ( !*((_DWORD *)this + 40) )
      v5 = (char *)&unk_69D413F8;
    *((_DWORD *)this + 20) = &v5[v4];
    ImageList_Destroy(*((HIMAGELIST *)this + 18));
    SafeRelease<IBrowserProgressSessionProvider>((int *)this + 19);
    ShellStyleHInstance = GetShellStyleHInstance(0);
    hLibModule = ShellStyleHInstance;
    if ( ShellStyleHInstance )
    {
      *((_DWORD *)this + 18) = ImageList_LoadImageW(
                                 ShellStyleHInstance,
                                 (LPCWSTR)*(unsigned __int16 *)(*((_DWORD *)this + 20) + 16),
                                 **((_DWORD **)this + 20),
                                 1,
                                 0xFFFFFFFF,
                                 0,
                                 0x2020u);
      MirroredImage = ImageList_LoadMirroredImage(
                        (const WCHAR *)*(unsigned __int16 *)(*((_DWORD *)this + 20) + 16),
                        hLibModule,
                        **((HINSTANCE **)this + 20),
                        v9,
                        v10,
                        v11,
                        v12,
                        a2,
                        v13);
      v14 = MirroredImage;
      if ( MirroredImage )
      {
        Mirrored = ImageList_GetMirrored(MirroredImage, (_DWORD *)this + 19);
        MirroredImage = v14;
      }
      ImageList_Destroy(MirroredImage);
      FreeLibrary(hLibModule);
      if ( Mirrored >= 0 )
      {
        if ( *((_DWORD *)this + 18) && *((_DWORD *)this + 19) )
          return 0;
        else
          return -2147467259;
      }
    }
  }
  return Mirrored;
}
