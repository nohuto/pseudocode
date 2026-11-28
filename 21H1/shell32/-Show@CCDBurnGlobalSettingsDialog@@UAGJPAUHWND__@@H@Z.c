/*
 * XREFs of ?Show@CCDBurnGlobalSettingsDialog@@UAGJPAUHWND__@@H@Z @ 0x69B47FE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?DUI_ShellStyleSheet_InitThread@@YGJPAUHWND__@@@Z @ 0x698B08C9 (-DUI_ShellStyleSheet_InitThread@@YGJPAUHWND__@@@Z.c)
 *     ?InitializeDirectUI@@YGJXZ @ 0x698B09D7 (-InitializeDirectUI@@YGJXZ.c)
 *     ?UnInitializeDirectUI@@YGXXZ @ 0x698B4B1E (-UnInitializeDirectUI@@YGXXZ.c)
 *     ?DUI_ShellStyleSheet_UninitThread@@YGXXZ @ 0x698B4B57 (-DUI_ShellStyleSheet_UninitThread@@YGXXZ.c)
 *     ?SHCoInitialize@@YGJXZ @ 0x69913601 (-SHCoInitialize@@YGJXZ.c)
 *     _SHActivateContext@4 @ 0x69952993 (_SHActivateContext@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _TaskDialogIndirect@16 @ 0x69CEE8D7 (_TaskDialogIndirect@16.c)
 */

HRESULT __stdcall CCDBurnGlobalSettingsDialog::Show(CCDBurnGlobalSettingsDialog *this, HWND a2, int a3)
{
  int v4; // eax
  int v5; // edi
  int inited; // ebx
  HRESULT v7; // esi
  size_t v8; // [esp-4h] [ebp-A4h]
  HRESULT v9; // [esp+10h] [ebp-90h]
  DirectUI::Element **v10; // [esp+1Ch] [ebp-84h]
  TASKDIALOGCONFIG pTaskConfig; // [esp+20h] [ebp-80h] BYREF
  unsigned int v12; // [esp+84h] [ebp-1Ch] BYREF
  ULONG_PTR ulCookie[2]; // [esp+88h] [ebp-18h] BYREF
  int v14; // [esp+9Ch] [ebp-4h]

  if ( SHRestrictionLookup(
         1073741911,
         0,
         &dword_69803420,
         &g_rgRestrictionItemValues,
         156,
         &g_lRestrictionsVersionNumber) )
  {
    return -2147024891;
  }
  *((_DWORD *)this + 3) = a3;
  LODWORD(ulCookie[0]) = 0;
  v9 = SHCoInitialize();
  SHActivateContext(ulCookie);
  v4 = InitializeDirectUI();
  v5 = v4;
  inited = -2147467259;
  if ( v4 < 0 )
  {
    v7 = v4;
  }
  else
  {
    inited = DUI_ShellStyleSheet_InitThread();
    v7 = inited;
  }
  if ( v7 >= 0 )
  {
    pTaskConfig.cxWidth = 0;
    HIDWORD(ulCookie[0]) = 0;
    v14 = 0;
    v7 = DirectUI::DUIXmlParser::Create((struct DirectUI::DUIXmlParser **)&pTaskConfig.cxWidth, 0, 0, 0, 0);
    if ( v7 >= 0 )
    {
      v7 = DirectUI::DUIXmlParser::SetXMLFromResource(
             (DirectUI::DUIXmlParser *)pTaskConfig.cxWidth,
             0x33u,
             g_hinst,
             (HINSTANCE)&_ImageBase);
      if ( v7 >= 0 )
      {
        v10 = (DirectUI::Element **)((char *)this + 8);
        v7 = DirectUI::DUIXmlParser::CreateElement(
               (DirectUI::DUIXmlParser *)pTaskConfig.cxWidth,
               L"main",
               0,
               0,
               &v12,
               (struct DirectUI::Element **)this + 2);
        if ( v7 >= 0 )
        {
          DirectUI::Element::EndDefer(*v10, v12);
          CreateDUIWrapper(*v10, (char *)ulCookie + 4);
        }
      }
      DirectUI::DUIXmlParser::Destroy((DirectUI::DUIXmlParser *)pTaskConfig.cxWidth);
      if ( v7 >= 0 )
      {
        LODWORD(v8) = 96;
        memset(&pTaskConfig, 0, v8);
        pTaskConfig.hwndParent = a2;
        pTaskConfig.hInstance = g_hinst;
        pTaskConfig.pszContent = (PCWSTR)HIDWORD(ulCookie[0]);
        LODWORD(pTaskConfig.lpCallbackData) = this;
        pTaskConfig.cbSize = 96;
        pTaskConfig.dwFlags = 0x100000;
        pTaskConfig.dwCommonButtons = 9;
        pTaskConfig.pszWindowTitle = (PCWSTR)50129;
        pTaskConfig.pfCallback = (PFTASKDIALOGCALLBACK)CCDBurnGlobalSettingsDialog::s_CDBurnGlobalSettingsDialogCallbackProc;
        v7 = TaskDialogIndirect(&pTaskConfig, 0, 0, 0);
      }
    }
    v14 = -1;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ulCookie + 1);
  }
  if ( inited >= 0 )
    DUI_ShellStyleSheet_UninitThread();
  if ( v5 >= 0 )
    UnInitializeDirectUI();
  if ( LODWORD(ulCookie[0]) )
  {
    LODWORD(v8) = ulCookie[0];
    DeactivateActCtx(0, v8);
  }
  if ( !v9 )
    CoUninitialize();
  return v7;
}
