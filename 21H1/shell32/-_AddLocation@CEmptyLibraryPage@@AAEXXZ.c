/*
 * XREFs of ?_AddLocation@CEmptyLibraryPage@@AAEXXZ @ 0x69BFB1D5
 * Callers:
 *     ?OnEvent@CEmptyLibraryPage@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BFAFE0 (-OnEvent@CEmptyLibraryPage@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_QueryCurrentItem@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x698E655C (-IUnknown_QueryCurrentItem@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _LibraryAddLocationWithUI@20 @ 0x69CA6F17 (_LibraryAddLocationWithUI@20.c)
 */

void __thiscall CEmptyLibraryPage::_AddLocation(CEmptyLibraryPage *this)
{
  IUnknown *v2; // [esp-Ch] [ebp-1Ch]
  const struct _GUID *v3; // [esp+0h] [ebp-10h]
  struct IUnknown v4; // [esp+4h] [ebp-Ch] BYREF
  HWND phwnd; // [esp+8h] [ebp-8h] BYREF

  if ( IUnknown_QueryCurrentItem(*((IUnknown **)this + 35), &v4, v3, (void **)&v4.QueryInterface) >= 0 )
  {
    v2 = (IUnknown *)*((_DWORD *)this + 35);
    phwnd = 0;
    IUnknown_GetWindow(v2, &phwnd);
    WinSqmSetDWORD(0, 6578, 0);
    LibraryAddLocationWithUI(phwnd, *((_DWORD *)this + 35), v4.__vftable, 0, 0);
    (*((void (__thiscall **)(_DWORD, IUnknown_vtbl *))v4.QueryInterface + 2))(
      *((_DWORD *)v4.QueryInterface + 2),
      v4.__vftable);
  }
}
