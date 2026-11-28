/*
 * XREFs of ?SetDeskBarSite@CMenuSite@@UAGJPAUIUnknown@@@Z @ 0x69CD0EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Release@CMenuSite@@UAGKXZ @ 0x69CD0ED0 (-Release@CMenuSite@@UAGKXZ.c)
 *     ?_CacheSubActiveBand@CMenuSite@@IAEXPAUIUnknown@@@Z @ 0x69CD101B (-_CacheSubActiveBand@CMenuSite@@IAEXPAUIUnknown@@@Z.c)
 *     ?_CreateSite@CMenuSite@@IAEXPAUHWND__@@@Z @ 0x69CD10C3 (-_CreateSite@CMenuSite@@IAEXPAUHWND__@@@Z.c)
 */

int __stdcall CMenuSite::SetDeskBarSite(CMenuSite *this, struct IUnknown *punk)
{
  int v2; // ecx
  int v3; // esi
  HWND phwnd; // [esp+Ch] [ebp-8h] BYREF

  ++*((_DWORD *)this + 13);
  if ( punk )
  {
    SafeRelease<IUnknown>((ElementWrapper **)this + 8);
    phwnd = 0;
    IUnknown_GetWindow(punk, &phwnd);
    if ( phwnd )
    {
      CMenuSite::_CreateSite((CMenuSite *)((char *)this - 4), phwnd);
      *((_DWORD *)this + 8) = punk;
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *))punk->AddRef)(punk->AddRef, punk);
    }
  }
  else
  {
    v2 = *((_DWORD *)this + 10);
    if ( v2 )
      (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v2 + 24))(*(_DWORD *)(*(_DWORD *)v2 + 24), v2, 0);
    CMenuSite::_CacheSubActiveBand((CMenuSite *)((char *)this - 4), 0);
    if ( *((_DWORD *)this + 7) )
    {
      DestroyWindow(*((HWND *)this + 7));
      *((_DWORD *)this + 7) = 0;
    }
    SafeRelease<IUnknown>((ElementWrapper **)this + 8);
  }
  v3 = *((_DWORD *)this + 7) != 0 ? 0x7FFFBFFB : 0;
  CMenuSite::Release((CMenuSite *)((char *)this - 4));
  return v3 - 2147467259;
}
