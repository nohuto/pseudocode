/*
 * XREFs of ?_GetThumbnails@CFolderThumbnail@@AAEJEAAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x69C456AA
 * Callers:
 *     ?Extract@CFolderThumbnail@@UAGJPAPAUHBITMAP__@@@Z @ 0x69C44260 (-Extract@CFolderThumbnail@@UAGJPAPAUHBITMAP__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetThumbnailFromPath@CFolderThumbnail@@AAEJPBGAAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x69C4539D (-_GetThumbnailFromPath@CFolderThumbnail@@AAEJPBGAAV-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOw.c)
 *     ?_GetThumbnailPathFromDesktopINI@CFolderThumbnail@@AAEJPBGPAPAG@Z @ 0x69C45400 (-_GetThumbnailPathFromDesktopINI@CFolderThumbnail@@AAEJPBGPAPAG@Z.c)
 *     ?_GetThumbnailPathFromFolderJPG@CFolderThumbnail@@AAEJPBGPAPAG@Z @ 0x69C45515 (-_GetThumbnailPathFromFolderJPG@CFolderThumbnail@@AAEJPBGPAPAG@Z.c)
 *     ?_GetThumbnailPathFromPropertyBag@CFolderThumbnail@@AAEJPAUIPropertyBag@@PBGPAPAG@Z @ 0x69C45631 (-_GetThumbnailPathFromPropertyBag@CFolderThumbnail@@AAEJPAUIPropertyBag@@PBGPAPAG@Z.c)
 *     ?_GetThumbnailsFromEnumeration@CFolderThumbnail@@AAEJEAAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x69C457F6 (-_GetThumbnailsFromEnumeration@CFolderThumbnail@@AAEJEAAV-$CDPA@UIShellItem@@V-$CTContainer_Poli.c)
 */

int __thiscall CFolderThumbnail::_GetThumbnails(int this, char a2, unsigned int a3)
{
  HRESULT ThumbnailPathFromPropertyBag; // esi
  unsigned __int16 **v5; // eax
  struct IPropertyBag *v6; // ecx
  unsigned __int16 **v7; // eax
  CFolderThumbnail *v8; // ecx
  unsigned __int16 **v9; // eax
  char v11; // [esp+13h] [ebp-21h]
  void (__stdcall *v12)(LPVOID); // [esp+14h] [ebp-20h] BYREF
  void (__stdcall *v13)(LPVOID); // [esp+18h] [ebp-1Ch] BYREF
  void (__stdcall *StackCookie)(LPVOID); // [esp+1Ch] [ebp-18h] BYREF
  _DWORD StackCookie_4[4]; // [esp+20h] [ebp-14h] BYREF
  int v16; // [esp+30h] [ebp-4h]

  if ( !a2 )
    return -2147418113;
  StackCookie = 0;
  v11 = 1;
  v16 = 0;
  v5 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&StackCookie);
  ThumbnailPathFromPropertyBag = CFolderThumbnail::_GetThumbnailPathFromPropertyBag(
                                   (CFolderThumbnail *)this,
                                   v6,
                                   (const unsigned __int16 *)v6,
                                   v5);
  if ( ThumbnailPathFromPropertyBag >= 0 )
  {
    ThumbnailPathFromPropertyBag = CFolderThumbnail::_GetThumbnailFromPath(__PAIR64__(a3, (unsigned int)StackCookie));
    v11 = 0;
  }
  if ( !*(_BYTE *)(this + 80) && ThumbnailPathFromPropertyBag < 0 )
  {
    StackCookie_4[0] = 0;
    LOBYTE(v16) = 1;
    v7 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(StackCookie_4);
    ThumbnailPathFromPropertyBag = CFolderThumbnail::_GetThumbnailPathFromDesktopINI(v8, *(PCWSTR *)(this + 88), v7);
    if ( ThumbnailPathFromPropertyBag >= 0 )
    {
      ThumbnailPathFromPropertyBag = CFolderThumbnail::_GetThumbnailFromPath(__PAIR64__(a3, StackCookie_4[0]));
      v11 = 0;
    }
    LOBYTE(v16) = 0;
    if ( StackCookie_4[0] )
    {
      v13 = (void (__stdcall *)(LPVOID))StackCookie_4[0];
      v12 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v12, &v13);
    }
    if ( ThumbnailPathFromPropertyBag < 0 )
    {
      StackCookie_4[0] = 0;
      LOBYTE(v16) = 2;
      v9 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(StackCookie_4);
      ThumbnailPathFromPropertyBag = CFolderThumbnail::_GetThumbnailPathFromFolderJPG(
                                       (CFolderThumbnail *)this,
                                       *(const unsigned __int16 **)(this + 88),
                                       v9);
      if ( ThumbnailPathFromPropertyBag >= 0 )
      {
        ThumbnailPathFromPropertyBag = CFolderThumbnail::_GetThumbnailFromPath(__PAIR64__(a3, StackCookie_4[0]));
        v11 = 0;
      }
      LOBYTE(v16) = 0;
      if ( StackCookie_4[0] )
      {
        v12 = (void (__stdcall *)(LPVOID))StackCookie_4[0];
        v13 = CoTaskMemFree;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v13, &v12);
      }
      if ( ThumbnailPathFromPropertyBag < 0 && v11 )
        ThumbnailPathFromPropertyBag = CFolderThumbnail::_GetThumbnailsFromEnumeration(a2, a3);
    }
  }
  v16 = -1;
  if ( StackCookie )
  {
    v12 = StackCookie;
    v13 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v13, &v12);
  }
  return ThumbnailPathFromPropertyBag;
}
