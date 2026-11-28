/*
 * XREFs of ?_GetShellItemArray@CRegistryVerbsContextMenu@@AAEJPAPAUIShellItemArray@@_N@Z @ 0x699049DA
 * Callers:
 *     ?_GetMenuString@CRegistryVerbsContextMenu@@AAEHIIPAGI@Z @ 0x69904566 (-_GetMenuString@CRegistryVerbsContextMenu@@AAEHIIPAGI@Z.c)
 *     ?_GetItemCount@CRegistryVerbsContextMenu@@AAEKXZ @ 0x6990498B (-_GetItemCount@CRegistryVerbsContextMenu@@AAEKXZ.c)
 *     ?_Execute@CRegistryVerbsContextMenu@@AAEJPAU_CMINVOKECOMMANDINFOEX@@I@Z @ 0x69904BD1 (-_Execute@CRegistryVerbsContextMenu@@AAEJPAU_CMINVOKECOMMANDINFOEX@@I@Z.c)
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x699253E0 (-QueryContextMenu@CRegistryVerbsContextMenu@@UAGJPAUHMENU__@@IIII@Z.c)
 *     ?_GetHelpText@CRegistryVerbsContextMenu@@AAEJIIPADI@Z @ 0x69B172E5 (-_GetHelpText@CRegistryVerbsContextMenu@@AAEJIIPADI@Z.c)
 *     ?_GetItem@CRegistryVerbsContextMenu@@AAEJIABU_GUID@@PAPAX@Z @ 0x69B17537 (-_GetItem@CRegistryVerbsContextMenu@@AAEJIABU_GUID@@PAPAX@Z.c)
 *     ?_StartGetStateTask@CRegistryVerbsContextMenu@@AAEJPAUHMENU__@@II@Z @ 0x69B17746 (-_StartGetStateTask@CRegistryVerbsContextMenu@@AAEJPAUHMENU__@@II@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CRegistryVerbsContextMenu::_GetShellItemArray(
        CRegistryVerbsContextMenu *this,
        struct IShellItemArray **a2,
        bool a3)
{
  struct IShellItemArray *v4; // ecx
  int result; // eax
  void *v6; // esi
  unsigned int v7; // [esp+0h] [ebp-10h]
  const char *v8; // [esp+4h] [ebp-Ch]
  void *ppv; // [esp+8h] [ebp-8h] BYREF

  *a2 = 0;
  if ( a3 )
  {
    if ( !*((_DWORD *)this + 13) )
      return -2147023728;
    ppv = 0;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppv);
    v6 = (void *)SHCreateItemFromIDList(
                   *((LPCITEMIDLIST *)this + 13),
                   &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   &ppv);
    if ( (int)v6 < 0
      || (v6 = (void *)STORAGE_SHCreateShellItemArrayFromShellItem(
                         (IShellItem *)ppv,
                         &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                         (void **)a2),
          (int)v6 < 0) )
    {
      wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\assocmenu.cpp", v6, v7, v8, (int)ppv);
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppv);
      return (int)v6;
    }
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppv);
    return 0;
  }
  v4 = (struct IShellItemArray *)*((_DWORD *)this + 12);
  if ( v4 )
  {
LABEL_3:
    *a2 = v4;
    ((void (__thiscall *)(ULONG (__stdcall *)(IShellItemArray *), struct IShellItemArray *))v4->lpVtbl->AddRef)(
      v4->lpVtbl->AddRef,
      v4);
    return 0;
  }
  result = STORAGE_SHCreateShellItemArrayFromDataObject(
             *((_DWORD *)this + 11),
             &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
             (char *)this + 48);
  if ( result >= 0 )
  {
    v4 = (struct IShellItemArray *)*((_DWORD *)this + 12);
    goto LABEL_3;
  }
  return result;
}
