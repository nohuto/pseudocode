/*
 * XREFs of ?v_UpdateIconSize@CMenuStaticToolbar@@UAEHIH@Z @ 0x698D0750
 * Callers:
 *     ?_OnChange@CMenuStaticToolbar@@MAEJPBU_ITEMIDLIST_ABSOLUTE@@J00J@Z @ 0x69CE7610 (-_OnChange@CMenuStaticToolbar@@MAEJPBU_ITEMIDLIST_ABSOLUTE@@J00J@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CallCB@CMenuStaticToolbar@@IAEJIKIJ@Z @ 0x698CF929 (-CallCB@CMenuStaticToolbar@@IAEJIKIJ@Z.c)
 *     ?v_UpdateButtons@CMenuStaticToolbar@@UAEXH@Z @ 0x698CFD70 (-v_UpdateButtons@CMenuStaticToolbar@@UAEXH@Z.c)
 *     _SHGetImageList@12 @ 0x69952310 (_SHGetImageList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall CMenuStaticToolbar::v_UpdateIconSize(CMenuStaticToolbar *this, unsigned int a2, int a3)
{
  unsigned int v4; // ecx
  int v5; // eax
  BOOL v6; // ebx
  unsigned int i; // esi
  unsigned int v9; // eax
  LRESULT v10; // rax
  LPARAM v11; // [esp+0h] [ebp-20h]
  void *ppvObj; // [esp+10h] [ebp-10h] BYREF
  unsigned int v13; // [esp+14h] [ebp-Ch] BYREF
  int v14; // [esp+18h] [ebp-8h] BYREF

  v4 = a2;
  v5 = *((_DWORD *)this + 7);
  if ( a2 == -1 )
    v4 = *((_DWORD *)this + 7);
  *((_DWORD *)this + 7) = v4;
  v6 = v5 != v4;
  if ( *((_DWORD *)this + 2) )
  {
    if ( (*((_BYTE *)this + 84) & 2) != 0 )
    {
      for ( i = 0; !CMenuStaticToolbar::CallCB(this, i, 0x31u, (unsigned int)&v13, (int)&v14); ++i )
      {
        v9 = v13;
        if ( *((_DWORD *)this + 7) != 2 )
          v9 = v14;
        SendMessageW(*((HWND *)this + 2), 0x430u, __PAIR64__(v9, i), v11);
      }
      if ( !i
        && SHGetImageList(*((_DWORD *)this + 7) != 2 ? 3 : 0, &_GUID_46eb5926_582e_4017_9fdf_e8998daa0950, &ppvObj) >= 0 )
      {
        v10 = SendMessageW((HWND)*((_DWORD *)this + 2), 0x430u, __PAIR64__((unsigned int)ppvObj, 0), v11);
        (*(void (__fastcall **)(_DWORD, _DWORD, void *))(*(_DWORD *)ppvObj + 8))(
          *(_DWORD *)(*(_DWORD *)ppvObj + 8),
          HIDWORD(v10),
          ppvObj);
      }
    }
    else
    {
      SendMessageW(*((HWND *)this + 2), 0x430u, 0LL, v11);
    }
    if ( a3 )
      CMenuStaticToolbar::v_UpdateButtons(this, 1);
  }
  return v6;
}
