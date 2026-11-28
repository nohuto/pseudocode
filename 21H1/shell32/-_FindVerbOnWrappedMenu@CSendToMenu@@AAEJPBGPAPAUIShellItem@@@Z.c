/*
 * XREFs of ?_FindVerbOnWrappedMenu@CSendToMenu@@AAEJPBGPAPAUIShellItem@@@Z @ 0x69C6D785
 * Callers:
 *     ?InvokeVerbOnWrappedMenu@CSendToMenu@@QAEJPBG@Z @ 0x69C6CC02 (-InvokeVerbOnWrappedMenu@CSendToMenu@@QAEJPBG@Z.c)
 *     ?VerifyVerbOnWrappedMenu@CSendToMenu@@QAEJPBG@Z @ 0x69C6D315 (-VerifyVerbOnWrappedMenu@CSendToMenu@@QAEJPBG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CSendToMenu::_FindVerbOnWrappedMenu(
        CSendToMenu *this,
        const unsigned __int16 *a2,
        struct IShellItem **a3)
{
  CSendToMenu *v3; // edi
  int v4; // esi
  signed int v5; // ebx
  int MenuItemCount; // eax
  int v7; // esi
  int (__thiscall *v8)(_DWORD, int, int, HBITMAP *); // edi
  struct IShellItem *v9; // eax
  size_t v11; // [esp-4h] [ebp-70h]
  int v12; // [esp+10h] [ebp-5Ch]
  int v14; // [esp+20h] [ebp-4Ch]
  tagMENUITEMINFOW mii; // [esp+24h] [ebp-48h] BYREF
  int v16; // [esp+68h] [ebp-4h]

  v3 = this;
  v4 = -2147023728;
  LODWORD(v11) = 44;
  *a3 = 0;
  v14 = -2147023728;
  mii.cbSize = 48;
  memset(&mii.fMask, 0, v11);
  mii.fMask = 32;
  v5 = 0;
  MenuItemCount = GetMenuItemCount(*((HMENU *)v3 + 12));
  v12 = MenuItemCount;
  do
  {
    if ( v5 >= MenuItemCount )
      break;
    if ( GetMenuItemInfoW(*((HMENU *)v3 + 12), v5, 1, &mii) )
    {
      *((_DWORD *)&mii.hbmpItem + 1) = 0;
      v16 = 0;
      if ( LODWORD(mii.dwItemData)
        && SHCreateItemFromIDList(
             *(LPCITEMIDLIST *)(LODWORD(mii.dwItemData) + 12),
             &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             (void **)&mii.hbmpItem + 1) >= 0 )
      {
        mii.hbmpItem = 0;
        LOBYTE(v16) = 1;
        v7 = *((_DWORD *)&mii.hbmpItem + 1);
        v8 = *(int (__thiscall **)(_DWORD, int, int, HBITMAP *))(**((_DWORD **)&mii.hbmpItem + 1) + 20);
        CoTaskMemFree(0);
        if ( v8(v8, v7, -2147385343, &mii.hbmpItem) < 0 || StrCmpICW(a2, (LPCWSTR)mii.hbmpItem) )
        {
          v4 = v14;
        }
        else
        {
          v4 = 0;
          v9 = (struct IShellItem *)*((_DWORD *)&mii.hbmpItem + 1);
          *((_DWORD *)&mii.hbmpItem + 1) = 0;
          v14 = 0;
          *a3 = v9;
        }
        LOBYTE(v16) = 2;
        CoTaskMemFree(mii.hbmpItem);
        v3 = this;
      }
      v16 = -1;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&mii.hbmpItem + 1);
    }
    MenuItemCount = v12;
    ++v5;
  }
  while ( v4 < 0 );
  return v4;
}
