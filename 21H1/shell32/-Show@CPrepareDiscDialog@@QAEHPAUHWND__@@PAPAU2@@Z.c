/*
 * XREFs of ?Show@CPrepareDiscDialog@@QAEHPAUHWND__@@PAPAU2@@Z @ 0x69C5ACEE
 * Callers:
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SG?AW4DialogResult@CPrepareDiscDialog@@PAUHWND__@@HH@Z @ 0x69BFE71D (-ShowPrepareDiscDialog@CUdfFormatter@@SG-AW4DialogResult@CPrepareDiscDialog@@PAUHWND__@@HH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DUI_ShellStyleSheet_InitThread@@YGJPAUHWND__@@@Z @ 0x698B08C9 (-DUI_ShellStyleSheet_InitThread@@YGJPAUHWND__@@@Z.c)
 *     ?InitializeDirectUI@@YGJXZ @ 0x698B09D7 (-InitializeDirectUI@@YGJXZ.c)
 *     ?UnInitializeDirectUI@@YGXXZ @ 0x698B4B1E (-UnInitializeDirectUI@@YGXXZ.c)
 *     ?DUI_ShellStyleSheet_UninitThread@@YGXXZ @ 0x698B4B57 (-DUI_ShellStyleSheet_UninitThread@@YGXXZ.c)
 *     ?SHCoInitialize@@YGJXZ @ 0x69913601 (-SHCoInitialize@@YGJXZ.c)
 *     _SHActivateContext@4 @ 0x69952993 (_SHActivateContext@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _TaskDialogIndirect@16 @ 0x69CEE8D7 (_TaskDialogIndirect@16.c)
 */

int __thiscall CPrepareDiscDialog::Show(CPrepareDiscDialog *this, HWND a2, HWND *a3)
{
  int v5; // ebx
  int inited; // eax
  int v7; // edi
  int v8; // edi
  _DWORD *v9; // eax
  size_t v10; // [esp-4h] [ebp-A4h]
  int StackCookie; // [esp+Ch] [ebp-94h]
  int StackCookie_4; // [esp+10h] [ebp-90h]
  HRESULT v13; // [esp+14h] [ebp-8Ch]
  struct DirectUI::DUIXmlParser *v14; // [esp+18h] [ebp-88h] BYREF
  void *v15; // [esp+1Ch] [ebp-84h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [esp+20h] [ebp-80h] BYREF
  int pnButton; // [esp+84h] [ebp-1Ch] BYREF
  unsigned int v18; // [esp+88h] [ebp-18h] BYREF
  _DWORD v19[4]; // [esp+8Ch] [ebp-14h] BYREF

  pnButton = (int)a2;
  *((_DWORD *)this + 20) = a3;
  if ( *((_DWORD *)this + 14) || *((_DWORD *)this + 15) )
  {
    v5 = 2;
    v13 = SHCoInitialize();
    pTaskConfig.cxWidth = 0;
    SHActivateContext((ULONG_PTR *)&pTaskConfig.cxWidth);
    inited = InitializeDirectUI();
    v7 = inited;
    StackCookie_4 = -2147467259;
    StackCookie = inited;
    if ( inited >= 0 )
    {
      inited = DUI_ShellStyleSheet_InitThread();
      StackCookie_4 = inited;
    }
    if ( inited >= 0 )
    {
      v14 = 0;
      v15 = 0;
      v8 = DirectUI::DUIXmlParser::Create(&v14, 0, 0, 0, 0);
      if ( v8 >= 0 )
      {
        v8 = DirectUI::DUIXmlParser::SetXMLFromResource(v14, 0x2Fu, g_hinst, (HINSTANCE)&_ImageBase);
        if ( v8 >= 0 )
        {
          v8 = DirectUI::DUIXmlParser::CreateElement(v14, L"main", 0, 0, &v18, (struct DirectUI::Element **)this + 3);
          if ( v8 >= 0 )
          {
            DirectUI::Element::EndDefer(*((DirectUI::Element **)this + 3), v18);
            CreateDUIWrapper(*((_DWORD *)this + 3), &v15);
          }
        }
      }
      if ( v14 )
        DirectUI::DUIXmlParser::Destroy(v14);
      if ( v8 >= 0 )
      {
        LODWORD(v10) = 96;
        v19[0] = 1;
        v19[1] = 50116;
        v19[2] = 2;
        v19[3] = 50117;
        memset(&pTaskConfig, 0, v10);
        pTaskConfig.cbSize = 96;
        pTaskConfig.hwndParent = (HWND)pnButton;
        pTaskConfig.hInstance = g_hinst;
        pTaskConfig.dwFlags = 3145728;
        if ( *((_DWORD *)this + 16) )
          pTaskConfig.dwFlags = 3145856;
        pTaskConfig.pszContent = (PCWSTR)v15;
        pTaskConfig.pButtons = (const TASKDIALOG_BUTTON *)v19;
        pTaskConfig.pszWindowTitle = (PCWSTR)50112;
        pTaskConfig.pszMainInstruction = (PCWSTR)50113;
        pTaskConfig.cButtons = 2;
        pTaskConfig.pfCallback = (PFTASKDIALOGCALLBACK)CPrepareDiscDialog::s_PrepareDiscDialogCallbackProc;
        LODWORD(pTaskConfig.lpCallbackData) = this;
        if ( TaskDialogIndirect(&pTaskConfig, &pnButton, 0, 0) >= 0 )
        {
          v9 = (_DWORD *)*((_DWORD *)this + 20);
          v5 = pnButton;
          if ( v9 )
            *v9 = 0;
        }
      }
      if ( v15 )
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
      v7 = StackCookie;
    }
    if ( StackCookie_4 >= 0 )
      DUI_ShellStyleSheet_UninitThread();
    if ( v7 >= 0 )
      UnInitializeDirectUI();
    if ( pTaskConfig.cxWidth )
    {
      LODWORD(v10) = pTaskConfig.cxWidth;
      DeactivateActCtx(0, v10);
    }
    if ( !v13 )
      CoUninitialize();
    return v5;
  }
  else
  {
    *((_DWORD *)this + 4) = 0;
    return 2;
  }
}
