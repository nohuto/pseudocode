/*
 * XREFs of _lambda_fac66c516367ddc6db8b35f1f1d7e232_::operator() @ 0x699998A7
 * Callers:
 *     ?SetColors@SyncProviderRecycleBinLinks@@AAEXXZ @ 0x69BFDD49 (-SetColors@SyncProviderRecycleBinLinks@@AAEXXZ.c)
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

HRESULT __thiscall lambda_fac66c516367ddc6db8b35f1f1d7e232_::operator()(DirectUI::Element **this)
{
  HTHEME v2; // esi
  HRESULT ThemeColor; // edi
  DirectUI::Element *v4; // ecx
  void *v5; // eax
  void *v6; // eax
  const unsigned __int16 *v8; // [esp+0h] [ebp-34h]
  unsigned int v9; // [esp+0h] [ebp-34h]
  const char *v10; // [esp+4h] [ebp-30h]
  const char *v11; // [esp+4h] [ebp-30h]
  int v12; // [esp+8h] [ebp-2Ch]
  DirectUI::Element *v13; // [esp+10h] [ebp-24h] BYREF
  unsigned int v14; // [esp+14h] [ebp-20h] BYREF
  HTHEME v15; // [esp+18h] [ebp-1Ch] BYREF
  COLORREF v16; // [esp+1Ch] [ebp-18h] BYREF
  COLORREF pColor[4]; // [esp+20h] [ebp-14h] BYREF
  int v18; // [esp+30h] [ebp-4h]

  v2 = OpenThemeData(0, L"ItemsView");
  v15 = v2;
  v18 = 0;
  if ( !v2 )
  {
    ThemeColor = -2147023728;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\syncproviderrecyclebin.cpp",
      (void *)ThemeColor,
      (unsigned int)v8,
      v10,
      v12);
    goto LABEL_11;
  }
  ThemeColor = GetThemeColor(v2, 0, 0, 3802, pColor);
  if ( ThemeColor < 0 )
    goto LABEL_5;
  ThemeColor = GetThemeColor(v2, 0, 0, 3803, &v16);
  if ( ThemeColor < 0 )
    goto LABEL_5;
  v4 = *this;
  v14 = 0;
  v13 = v4;
  DirectUI::Element::StartDefer(v4, &v14);
  LOBYTE(v18) = 1;
  v5 = (void *)DirectUI::Element::SetBackgroundColor(*this, pColor[0] | 0xFF000000);
  if ( (int)v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\syncproviderrecyclebin.cpp",
      v5,
      (unsigned int)v8,
      v10,
      v12);
  v6 = (void *)DUI_SetDescendentElementForegroundColor((struct DirectUI::Element *)v16, v8, (unsigned int)v10);
  if ( (int)v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\syncproviderrecyclebin.cpp",
      v6,
      v9,
      v11,
      v12);
  ThemeColor = 0;
  LOBYTE(v18) = 2;
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v13);
LABEL_11:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (__stdcall *)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (__stdcall *)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>>>((int *)&v15);
  return ThemeColor;
}
