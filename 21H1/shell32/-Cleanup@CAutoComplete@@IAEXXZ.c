/*
 * XREFs of ?Cleanup@CAutoComplete@@IAEXXZ @ 0x698C0D93
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IAEJIIJ@Z @ 0x698C1797 (-_EditWndProc@CAutoComplete@@IAEJIIJ@Z.c)
 *     ?_CommonInit@CAutoComplete@@IAEJPAUHWND__@@PBG1@Z @ 0x698C1BB3 (-_CommonInit@CAutoComplete@@IAEJPAUHWND__@@PBG1@Z.c)
 * Callees:
 *     ?Release@CAutoComplete@@UAGKXZ @ 0x698C0740 (-Release@CAutoComplete@@UAGKXZ.c)
 *     ?_CleanUpTabletTip@CAutoComplete@@IAEXPAUHWND__@@@Z @ 0x698C0C50 (-_CleanUpTabletTip@CAutoComplete@@IAEXPAUHWND__@@@Z.c)
 *     ?Release@CACJobManager@@UAGKXZ @ 0x698C0E50 (-Release@CACJobManager@@UAGKXZ.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     _RemoveWindowSubclass@12 @ 0x699553CE (_RemoveWindowSubclass@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

void __thiscall CAutoComplete::Cleanup(CAutoComplete *this)
{
  void *v2; // ebx
  HWND v3; // edi
  int v4; // eax
  bool v5; // zf
  CACJobManager *v6; // eax
  LRESULT (__stdcall *v7)(HWND, UINT, WPARAM, LPARAM, UINT_PTR, DWORD_PTR); // [esp+0h] [ebp-30h]
  UINT_PTR v8; // [esp+4h] [ebp-2Ch]
  char v9; // [esp+Fh] [ebp-21h]
  int v10; // [esp+10h] [ebp-20h] BYREF
  int v11; // [esp+14h] [ebp-1Ch]
  void *lpMem; // [esp+18h] [ebp-18h]
  HDPA hdpa; // [esp+1Ch] [ebp-14h]

  v2 = 0;
  v3 = (HWND)*((_DWORD *)this + 271);
  *((_DWORD *)this + 271) = 0;
  RemoveWindowSubclass(0, v7, v8);
  v9 = 0;
  while ( PeekMessageW((LPMSG)&v10, v3, *((_DWORD *)this + 303), *((_DWORD *)this + 303), 1u) )
  {
    if ( v11 == *((_DWORD *)this + 303) )
    {
      if ( lpMem )
        operator delete(lpMem, (const struct std::nothrow_t *)8);
      if ( hdpa )
        DPA_DestroyCallback(hdpa, CAutoComplete::_DPADestroyCallback, 0);
    }
    else if ( v11 == 18 )
    {
      v2 = lpMem;
      v9 = 1;
    }
  }
  CAutoComplete::_CleanUpTabletTip(this, v3);
  if ( v9 )
    PostQuitMessage((int)v2);
  if ( *((_DWORD *)this + 293) )
    DestroyWindow(*((HWND *)this + 293));
  v4 = *((_DWORD *)this + 9);
  if ( v4 )
  {
    v5 = *(_DWORD *)(v4 + 16) == 0;
    *(_DWORD *)(v4 + 12) = 1;
    if ( !v5 )
      SetEvent(*(HANDLE *)(v4 + 16));
    v6 = (CACJobManager *)*((_DWORD *)this + 9);
    *((_DWORD *)this + 9) = 0;
    if ( v6 )
      CACJobManager::Release(v6);
  }
  CAutoComplete::Release(this);
}
