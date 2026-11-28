/*
 * XREFs of ?SHOpenOrGetFolderView@@YGJHPBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAX@Z @ 0x69A738C0
 * Callers:
 *     _SHOpenFolderAndSelectItems@16 @ 0x69A75220 (_SHOpenFolderAndSelectItems@16.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHOpenOrGetWebBrowserApp@12 @ 0x69A75380 (_SHOpenOrGetWebBrowserApp@12.c)
 */

HRESULT __userpurge SHOpenOrGetFolderView@<eax>(
        void *a1@<edx>,
        int a2@<ecx>,
        int a3,
        void **ppvOut,
        const struct _GUID *a5,
        void **a6)
{
  HRESULT WebBrowserApp; // edi
  IUnknown *punk; // [esp+Ch] [ebp-3Ch] BYREF
  void *v9; // [esp+10h] [ebp-38h] BYREF
  HWND hWnd; // [esp+14h] [ebp-34h] BYREF
  WINDOWPLACEMENT wndpl; // [esp+18h] [ebp-30h] BYREF

  *ppvOut = 0;
  WebBrowserApp = SHOpenOrGetWebBrowserApp(a2, a1, (int)&v9);
  if ( WebBrowserApp >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, HWND *))(*(_DWORD *)v9 + 148))(
           *(_DWORD *)(*(_DWORD *)v9 + 148),
           v9,
           &hWnd) >= 0 )
    {
      SetForegroundWindow(hWnd);
      wndpl.length = 44;
      GetWindowPlacement(hWnd, &wndpl);
      if ( wndpl.showCmd == 2 )
        ShowWindow(hWnd, 1);
      else
        ShowWindow(hWnd, 5);
    }
    if ( (*(int (__thiscall **)(_DWORD, void *, IUnknown **))(*(_DWORD *)v9 + 72))(
           *(_DWORD *)(*(_DWORD *)v9 + 72),
           v9,
           &punk) )
    {
      WebBrowserApp = -2147467259;
    }
    else
    {
      WebBrowserApp = IUnknown_QueryService(punk, &IID_IFolderView, &_GUID_000214e3_0000_0000_c000_000000000046, ppvOut);
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
  return WebBrowserApp;
}
