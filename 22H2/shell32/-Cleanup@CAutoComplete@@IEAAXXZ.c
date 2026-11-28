/*
 * XREFs of ?Cleanup@CAutoComplete@@IEAAXXZ @ 0x1800F59D8
 * Callers:
 *     ?_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z @ 0x1800F1880 (-_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z.c)
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800F2A5C (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     RemoveWindowSubclass @ 0x180031918 (RemoveWindowSubclass.c)
 *     DPA_DestroyCallback @ 0x1800B5560 (DPA_DestroyCallback.c)
 *     ?_CleanUpTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x1800F1104 (-_CleanUpTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z.c)
 *     ??$SafeRelease@VCACJobManager@@@@YAXPEAPEAVCACJobManager@@@Z @ 0x1800F1194 (--$SafeRelease@VCACJobManager@@@@YAXPEAPEAVCACJobManager@@@Z.c)
 *     ?Release@CAutoComplete@@UEAAKXZ @ 0x1800F5820 (-Release@CAutoComplete@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CAutoComplete::Cleanup(CAutoComplete *this)
{
  HWND v1; // rsi
  char v3; // bp
  int wParam; // edi
  HWND v5; // rcx
  __int64 v6; // rax
  void *v7; // rcx
  tagMSG Msg; // [rsp+30h] [rbp-48h] BYREF

  v1 = (HWND)*((_QWORD *)this + 141);
  *((_QWORD *)this + 141) = 0LL;
  RemoveWindowSubclass(v1, (SUBCLASSPROC)CAutoComplete::s_EditWndProc, 0LL);
  v3 = 0;
  wParam = 0;
  while ( PeekMessageW(&Msg, v1, *((_DWORD *)this + 336), *((_DWORD *)this + 336), 1u) )
  {
    if ( Msg.message == *((_DWORD *)this + 336) )
    {
      if ( Msg.wParam )
        CZeroInitNew::operator delete((void *)Msg.wParam, (const struct std::nothrow_t *)8);
      if ( Msg.lParam )
        g_pfn_DPA_DestroyCallback((HDPA)Msg.lParam, CAutoComplete::_DPADestroyCallback, 0LL);
    }
    else if ( Msg.message == 18 )
    {
      wParam = Msg.wParam;
      v3 = 1;
    }
  }
  CAutoComplete::_CleanUpTabletTip(this, v1);
  if ( v3 )
    PostQuitMessage(wParam);
  v5 = (HWND)*((_QWORD *)this + 160);
  if ( v5 )
    DestroyWindow(v5);
  v6 = *((_QWORD *)this + 9);
  if ( v6 )
  {
    v7 = *(void **)(v6 + 32);
    *(_DWORD *)(v6 + 24) = 1;
    if ( v7 )
      SetEvent(v7);
    SafeRelease<CACJobManager>((CACJobManager **)this + 9);
  }
  CAutoComplete::Release(this);
}
