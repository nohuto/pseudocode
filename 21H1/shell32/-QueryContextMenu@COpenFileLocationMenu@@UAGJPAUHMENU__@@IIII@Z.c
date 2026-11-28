/*
 * XREFs of ?QueryContextMenu@COpenFileLocationMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x69B31EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetLocationItem@COpenFileLocationMenu@@AAEJ_NPAPAUIShellItem2@@PA_N@Z @ 0x69B32186 (-_GetLocationItem@COpenFileLocationMenu@@AAEJ_NPAPAUIShellItem2@@PA_N@Z.c)
 *     ?_ShouldShow@COpenFileLocationMenu@@AAEHI@Z @ 0x69B3273E (-_ShouldShow@COpenFileLocationMenu@@AAEHI@Z.c)
 */

int __stdcall COpenFileLocationMenu::QueryContextMenu(
        COpenFileLocationMenu *this,
        HMENU hmenu,
        UINT a3,
        unsigned int uIDNewItem,
        unsigned int uIDNewItem_4,
        unsigned int a6)
{
  int (__thiscall *v6)(_DWORD, _DWORD, int, int *); // ecx
  void *LocationItem; // eax
  int v9; // esi
  bool v10; // bl
  UINT MenuPosFromID; // esi
  UINT v12; // eax
  const WCHAR *v13; // [esp+0h] [ebp-144h]
  const char *v14; // [esp+4h] [ebp-140h]
  int v15; // [esp+8h] [ebp-13Ch]
  bool v16; // [esp+10h] [ebp-134h]
  bool v17; // [esp+1Bh] [ebp-129h] BYREF
  unsigned int v18; // [esp+1Ch] [ebp-128h] BYREF
  _BYTE v19[4]; // [esp+20h] [ebp-124h] BYREF
  int v20; // [esp+24h] [ebp-120h] BYREF
  int v21; // [esp+28h] [ebp-11Ch] BYREF
  struct IShellItem2 *ppv; // [esp+2Ch] [ebp-118h] BYREF
  void *ppvOut; // [esp+30h] [ebp-114h] BYREF
  WCHAR Buffer[134]; // [esp+34h] [ebp-110h] BYREF
  int v25; // [esp+140h] [ebp-4h]

  v21 = 0;
  v6 = *(int (__thiscall **)(_DWORD, _DWORD, int, int *))(**((_DWORD **)this + 3) + 24);
  if ( v6(v6, *((_DWORD *)this + 3), 67584, &v21) >= 0 && (v21 & 0x10800) == 0x10800 )
    return -2147020546;
  ppv = 0;
  v25 = 0;
  v17 = 1;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
  LocationItem = (void *)COpenFileLocationMenu::_GetLocationItem(
                           (COpenFileLocationMenu *)((char *)this - 8),
                           0,
                           &ppv,
                           &v17);
  v9 = (int)LocationItem;
  if ( (int)LocationItem >= 0 )
  {
    v16 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem2 *, SFGAOF, SFGAOF *), struct IShellItem2 *, int, _BYTE *))ppv->lpVtbl->GetAttributes)(
            ppv->lpVtbl->GetAttributes,
            ppv,
            0x20000000,
            v19) == 0;
    if ( COpenFileLocationMenu::_ShouldShow((COpenFileLocationMenu *)((char *)this - 8), a6) )
    {
      v10 = v17;
      if ( v17 )
      {
        MenuPosFromID = a3;
      }
      else
      {
        ppvOut = 0;
        LOBYTE(v25) = 1;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppvOut);
        if ( IUnknown_QueryService(
               *((IUnknown **)this - 1),
               &_GUID_76876e96_d981_4546_94f8_15d00ab4ce3c,
               &_GUID_3172bac3_b591_44d9_a889_d1cba78002af,
               &ppvOut) < 0
          || (*(int (__thiscall **)(_DWORD, void *, unsigned int *, int *))(*(_DWORD *)ppvOut + 12))(
               *(_DWORD *)(*(_DWORD *)ppvOut + 12),
               ppvOut,
               &v18,
               &v20) < 0
          || (MenuPosFromID = GetMenuPosFromID(hmenu, v20 - 1), MenuPosFromID == -1) )
        {
          MenuPosFromID = a3;
        }
        LOBYTE(v25) = 0;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppvOut);
      }
      LoadStringW(g_hinst, v16 ? 1040 : 1033, Buffer, 128);
      if ( !v10 )
      {
        v12 = MenuPosFromID++;
        InsertMenuW(hmenu, v12, 0xC00u, 0LL, v13);
      }
      InsertMenuW(hmenu, MenuPosFromID, 0x400u, __PAIR64__(Buffer, uIDNewItem), v13);
    }
    v9 = 1;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\opencontainingmenu.cpp",
      LocationItem,
      (unsigned int)v13,
      v14,
      v15);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
  return v9;
}
