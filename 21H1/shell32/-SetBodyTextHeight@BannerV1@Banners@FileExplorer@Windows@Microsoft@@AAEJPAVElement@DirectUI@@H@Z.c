/*
 * XREFs of ?SetBodyTextHeight@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AAEJPAVElement@DirectUI@@H@Z @ 0x69D06F84
 * Callers:
 *     ?OnPropertyChanged@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@7@1@Z @ 0x698B9680 (-OnPropertyChanged@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UAEXPBUPropertyInfo@DirectUI.c)
 *     ?RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UAEJPAVBannerData@2345@@Z @ 0x69D06C60 (-RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UAEJPAVBannerData@2345@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YGPAVHWNDElement@DirectUI@@PAVElement@1@@Z @ 0x698DA087 (--$element_cast@VHWNDElement@DirectUI@@@@YGPAVHWNDElement@DirectUI@@PAVElement@1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GXUwindow_dc@wil@@@ZAAU12@@wistd@@YGX$$QAP6GXUwindow_dc@wil@@@ZAAU12@@Z @ 0x699A5E5A (--$invoke@P6GXUwindow_dc@wil@@@ZAAU12@@wistd@@YGX$$QAP6GXUwindow_dc@wil@@@ZAAU12@@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x69A1E2A7 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?DUI_GetTextLineHeight@@YGHPAUHDC__@@PAVElement@DirectUI@@@Z @ 0x69CF1F5D (-DUI_GetTextLineHeight@@YGHPAUHDC__@@PAVElement@DirectUI@@@Z.c)
 */

int __thiscall Microsoft::Windows::FileExplorer::Banners::BannerV1::SetBodyTextHeight(
        Microsoft::Windows::FileExplorer::Banners::BannerV1 *this,
        struct DirectUI::Element *a2,
        int a3)
{
  struct DirectUI::Element *Root; // eax
  void *v4; // edi
  HWND v5; // eax
  signed int LastError; // esi
  HDC DC; // eax
  HDC v8; // edi
  LONG TextLineHeight; // eax
  void *v11; // [esp+0h] [ebp-3Ch]
  const char *v12; // [esp+4h] [ebp-38h]
  const char *v13; // [esp+8h] [ebp-34h]
  HDC v14; // [esp+10h] [ebp-2Ch]
  struct DirectUI::Element *v15[3]; // [esp+18h] [ebp-24h] BYREF
  _DWORD v16[5]; // [esp+24h] [ebp-18h] BYREF
  int v17; // [esp+38h] [ebp-4h]
  void *retaddr; // [esp+40h] [ebp+4h]

  v15[0] = a2;
  Root = DirectUI::Element::GetRoot(this);
  v4 = element_cast<DirectUI::HWNDElement>(Root);
  v5 = (HWND)(*(int (__thiscall **)(void *))(*(_DWORD *)v4 + 180))(v4);
  if ( !v5 )
  {
    LastError = -2147023728;
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\banners\\bannerv1.cpp",
      (void *)0x80070490,
      (unsigned int)v11,
      v12,
      (int)v13);
    return LastError;
  }
  DC = GetDC(v5);
  v8 = DC;
  v14 = DC;
  v15[1] = (struct DirectUI::Element *)DC;
  v15[2] = 0;
  v17 = 0;
  if ( !DC )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (wil::details::in1diag3 *)"shell\\shell32\\banners\\bannerv1.cpp",
                  v11,
                  (unsigned int)v12,
                  v13);
LABEL_9:
    v8 = v14;
    goto LABEL_11;
  }
  TextLineHeight = DUI_GetTextLineHeight(DC, v15[0]);
  if ( !TextLineHeight )
  {
    LastError = -2147023728;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\banners\\bannerv1.cpp",
      (void *)LastError,
      (unsigned int)v11,
      v12,
      (int)v13);
    goto LABEL_9;
  }
  LastError = DirectUI::Element::SetHeight(v15[0], 3 * TextLineHeight);
  if ( LastError < 0 )
    goto LABEL_8;
  LastError = 0;
LABEL_11:
  v17 = -1;
  if ( v8 )
  {
    v16[0] = v8;
    v16[1] = 0;
    v15[0] = (struct DirectUI::Element *)&wil::window_dc::close;
    wistd::invoke<void (__stdcall *)(wil::window_dc),wil::window_dc &>(v15, v16);
  }
  return LastError;
}
