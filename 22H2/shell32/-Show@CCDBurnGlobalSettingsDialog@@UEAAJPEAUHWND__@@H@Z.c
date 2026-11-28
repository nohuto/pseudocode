/*
 * XREFs of ?Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z @ 0x180360E20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHActivateContext @ 0x18004103C (SHActivateContext.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x180078E50 (-SHCoInitialize@@YAJXZ.c)
 *     SHRestricted @ 0x18007B440 (SHRestricted.c)
 *     ?InitializeDirectUI@@YAJXZ @ 0x1800A6420 (-InitializeDirectUI@@YAJXZ.c)
 *     ?DUI_ShellStyleSheet_InitThread@@YAJPEAUHWND__@@@Z @ 0x1800A68A0 (-DUI_ShellStyleSheet_InitThread@@YAJPEAUHWND__@@@Z.c)
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x18010AC70 (-UnInitializeDirectUI@@YAXXZ.c)
 *     ?DUI_ShellStyleSheet_UninitThread@@YAXXZ @ 0x18010AD60 (-DUI_ShellStyleSheet_UninitThread@@YAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     TaskDialogIndirect @ 0x18057CC9C (TaskDialogIndirect.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCDBurnGlobalSettingsDialog::Show(CCDBurnGlobalSettingsDialog *this, HWND a2, int a3)
{
  HRESULT v7; // r12d
  int v8; // edi
  int inited; // esi
  HRESULT v10; // ebx
  DirectUI::Element **v11; // r14
  struct DirectUI::DUIXmlParser *v12; // [rsp+30h] [rbp-A9h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [rsp+40h] [rbp-99h] BYREF
  unsigned int v14; // [rsp+E0h] [rbp+7h] BYREF
  const WCHAR *v15; // [rsp+E8h] [rbp+Fh] BYREF
  ULONG_PTR ulCookie; // [rsp+F0h] [rbp+17h] BYREF

  if ( SHRestricted(REST_NOCDBURNING) )
    return 2147942405LL;
  *((_DWORD *)this + 6) = a3;
  v7 = SHCoInitialize();
  ulCookie = 0LL;
  SHActivateContext(&ulCookie);
  v8 = InitializeDirectUI();
  inited = -2147467259;
  if ( v8 < 0 )
  {
    v10 = v8;
  }
  else
  {
    inited = DUI_ShellStyleSheet_InitThread(0LL);
    v10 = inited;
  }
  if ( v10 >= 0 )
  {
    v12 = 0LL;
    v15 = 0LL;
    v10 = DirectUI::DUIXmlParser::Create(&v12, 0LL, 0LL, 0LL, 0LL);
    if ( v10 >= 0 )
    {
      v10 = DirectUI::DUIXmlParser::SetXMLFromResource(v12, 0x33u, g_hinst, (HINSTANCE)&_ImageBase);
      if ( v10 >= 0 )
      {
        v11 = (DirectUI::Element **)((char *)this + 16);
        v10 = DirectUI::DUIXmlParser::CreateElement(v12, L"main", 0LL, 0LL, &v14, (struct DirectUI::Element **)this + 2);
        if ( v10 >= 0 )
        {
          DirectUI::Element::EndDefer(*v11, v14);
          CreateDUIWrapper(*v11, &v15);
        }
      }
      DirectUI::DUIXmlParser::Destroy(v12);
      if ( v10 >= 0 )
      {
        memset_0(&pTaskConfig, 0, sizeof(pTaskConfig));
        pTaskConfig.hwndParent = a2;
        pTaskConfig.cbSize = 160;
        pTaskConfig.hInstance = g_hinst;
        pTaskConfig.dwFlags = 0x100000;
        pTaskConfig.dwCommonButtons = 9;
        pTaskConfig.pszWindowTitle = (PCWSTR)50129;
        pTaskConfig.pszContent = v15;
        pTaskConfig.pfCallback = (PFTASKDIALOGCALLBACK)CCDBurnGlobalSettingsDialog::s_CDBurnGlobalSettingsDialogCallbackProc;
        pTaskConfig.lpCallbackData = (LONG_PTR)this;
        v10 = TaskDialogIndirect(&pTaskConfig, 0LL, 0LL, 0LL);
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v15);
  }
  if ( inited >= 0 )
    DUI_ShellStyleSheet_UninitThread();
  if ( v8 >= 0 )
    UnInitializeDirectUI();
  if ( ulCookie )
    DeactivateActCtx(0, ulCookie);
  if ( !v7 )
    CoUninitialize();
  return (unsigned int)v10;
}
