/*
 * XREFs of ?_AddTryHarderInternetSearch@CDefView@@AAEJPAUIObjectCollection@@PBG@Z @ 0x69A48A8D
 * Callers:
 *     ?_AddTryHarderItemsFromView@CDefView@@AAEJPAUIObjectCollection@@@Z @ 0x69A48D39 (-_AddTryHarderItemsFromView@CDefView@@AAEJPAUIObjectCollection@@@Z.c)
 *     ?_GetTryHarderItems@CDefView@@AAEJABU_GUID@@PAPAX@Z @ 0x69A4D3D8 (-_GetTryHarderItems@CDefView@@AAEJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _CreateTryHarderItemInternet@20 @ 0x69A8D040 (_CreateTryHarderItemInternet@20.c)
 */

va_list __thiscall CDefView::_AddTryHarderInternetSearch(
        CDefView *this,
        struct IObjectCollection *a2,
        const unsigned __int16 *a3)
{
  va_list v3; // edi
  int v4; // ebx
  LPVOID pv; // [esp+10h] [ebp-10h] BYREF
  void *ppvOut; // [esp+14h] [ebp-Ch] BYREF
  void *v8; // [esp+18h] [ebp-8h] BYREF

  v8 = this;
  v3 = 0;
  v4 = SHWindowsPolicy(POLID_NoSearchInternetTryHarderButton);
  ppvOut = 0;
  if ( !v4
    && IUnknown_QueryService(
         *((IUnknown **)v8 + 20),
         (const GUID *const)&SID_SCommDlgBrowser,
         &_GUID_10339516_2894_11d2_9039_00c04f8eeb3e,
         &ppvOut) < 0 )
  {
    v8 = (void *)(wcslen(a3) + 5);
    v3 = (va_list)_AllocStringWorker<CTCoAllocPolicy>(0, (unsigned int)v8, (int)&pv, (char **)&pv);
    if ( (int)v3 >= 0 )
    {
      v3 = (va_list)StringCchPrintfW(v3, (unsigned __int16 *)pv, (signed int)v8, L"\"? %s\"", a3);
      if ( (int)v3 >= 0 )
      {
        v3 = (va_list)CreateTryHarderItemInternet(6, pv, 0, &_GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c, &v8);
        if ( (int)v3 >= 0 )
        {
          ((void (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, IUnknown *), struct IObjectCollection *, void *))a2->lpVtbl->AddObject)(
            a2->lpVtbl->AddObject,
            a2,
            v8);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
        }
      }
      CoTaskMemFree(pv);
    }
  }
  SafeRelease<IBrowserProgressSessionProvider>((int *)&ppvOut);
  WinSqmSetDWORD(0, 3456, v4);
  return v3;
}
