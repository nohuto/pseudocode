/*
 * XREFs of _lambda_3f404e45f1d651e46ff4f972df1bd654_::operator() @ 0x699A5FAD
 * Callers:
 *     ?SetColors@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@EAEXXZ @ 0x69D07DB0 (-SetColors@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@EAEXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAXP6GJPAX@Z$1?CloseThemeData@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x69969F59 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAXP6GJPAX@Z$1-CloseThemeData@@YGJ0@ZU-$i.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QAEXXZ @ 0x69B1CEB8 (-EndDefer@AutoDefer@DirectUI@@QAEXXZ.c)
 *     ?DUI_SetDescendentElementForegroundColor@@YGJPAVElement@DirectUI@@PBGK@Z @ 0x69CB293D (-DUI_SetDescendentElementForegroundColor@@YGJPAVElement@DirectUI@@PBGK@Z.c)
 */

HRESULT __thiscall lambda_3f404e45f1d651e46ff4f972df1bd654_::operator()(DirectUI::Element **this)
{
  HTHEME v2; // esi
  HRESULT ThemeColor; // edi
  DirectUI::Element *v4; // ecx
  void *v5; // eax
  void *v6; // eax
  void *v7; // eax
  const unsigned __int16 *v9; // [esp+0h] [ebp-34h]
  const unsigned __int16 *v10; // [esp+0h] [ebp-34h]
  unsigned int v11; // [esp+0h] [ebp-34h]
  const char *v12; // [esp+4h] [ebp-30h]
  const char *v13; // [esp+4h] [ebp-30h]
  const char *v14; // [esp+4h] [ebp-30h]
  int v15; // [esp+8h] [ebp-2Ch]
  DirectUI::Element *v16; // [esp+10h] [ebp-24h] BYREF
  unsigned int v17; // [esp+14h] [ebp-20h] BYREF
  HTHEME v18; // [esp+18h] [ebp-1Ch] BYREF
  COLORREF pColor; // [esp+1Ch] [ebp-18h] BYREF
  COLORREF v20[4]; // [esp+20h] [ebp-14h] BYREF
  int v21; // [esp+30h] [ebp-4h]

  v2 = OpenThemeData(0, L"FileExplorerBannerContainer");
  v18 = v2;
  v21 = 0;
  if ( !v2 )
  {
    ThemeColor = -2147023728;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\banners\\bannerkfm.cpp",
      (void *)ThemeColor,
      (unsigned int)v9,
      v12,
      v15);
    goto LABEL_13;
  }
  ThemeColor = GetThemeColor(v2, 0, 0, 3802, &pColor);
  if ( ThemeColor < 0 )
    goto LABEL_5;
  ThemeColor = GetThemeColor(v2, 0, 0, 3803, v20);
  if ( ThemeColor < 0 )
    goto LABEL_5;
  v4 = *this;
  v17 = 0;
  v16 = v4;
  DirectUI::Element::StartDefer(v4, &v17);
  LOBYTE(v21) = 1;
  v5 = (void *)DirectUI::Element::SetBackgroundColor(*this, pColor | 0xFF000000);
  if ( (int)v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\banners\\bannerkfm.cpp",
      v5,
      (unsigned int)v9,
      v12,
      v15);
  v6 = (void *)DUI_SetDescendentElementForegroundColor((struct DirectUI::Element *)v20[0], v9, (unsigned int)v12);
  if ( (int)v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\banners\\bannerkfm.cpp",
      v6,
      (unsigned int)v10,
      v13,
      v15);
  v7 = (void *)DUI_SetDescendentElementForegroundColor((struct DirectUI::Element *)v20[0], v10, (unsigned int)v13);
  if ( (int)v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\banners\\bannerkfm.cpp",
      v7,
      v11,
      v14,
      v15);
  ThemeColor = 0;
  LOBYTE(v21) = 2;
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v16);
LABEL_13:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (__stdcall *)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (__stdcall *)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>>>((int *)&v18);
  return ThemeColor;
}
