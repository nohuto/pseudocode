/*
 * XREFs of ?GetDisplayNameOf@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x69B638B0
 * Callers:
 *     ?GetDisplayNameOf@CMergedFolder@@W7AGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x699AE100 (-GetDisplayNameOf@CMergedFolder@@W7AGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsSelf@@YGHIPBQBU_ITEMID_CHILD@@@Z @ 0x69960FE4 (-IsSelf@@YGHIPBQBU_ITEMID_CHILD@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_FixStrRetOffset@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@PAU_STRRET@@@Z @ 0x69B6689D (-_FixStrRetOffset@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@PAU_STRRET@@@Z.c)
 *     ?_GetFolder2@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@PAPAU2@PAPAUIShellFolder2@@@Z @ 0x69B66F99 (-_GetFolder2@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@PAPAU2@PAPAUIShellFolder2@@@Z.c)
 *     ?_NamespaceForItem@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@KKPAPAUIShellFolder@@PAPAU2@PAPAVCMergedFldrNamespace@@H@Z @ 0x69B677F9 (-_NamespaceForItem@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@KKPAPAUIShellFolder@@PAPAU2@PAPAVCMerged.c)
 */

int __stdcall CMergedFolder::GetDisplayNameOf(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _STRRET *a4)
{
  CMergedFolder *v4; // ecx
  int Folder2; // edi
  struct IShellFolder *v7; // [esp+Ch] [ebp-10h] BYREF
  const struct _ITEMID_CHILD *v8; // [esp+10h] [ebp-Ch] BYREF
  LPVOID pv; // [esp+14h] [ebp-8h] BYREF

  v8 = a2;
  if ( CMergedFolder::_NamespaceForItem(this, a2, 0x1000u, 0x1000u, &v7, (struct _ITEMID_CHILD **)&pv, 0, 0) < 0 )
  {
    if ( IsSelf(1, &v8) && (a3 & 0xC001) == 0x8000 )
    {
      Folder2 = CMergedFolder::_GetFolder2(this, 0, 0, (struct IShellFolder2 **)&pv);
      if ( Folder2 >= 0 )
      {
        Folder2 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, unsigned int, struct _STRRET *))(*(_DWORD *)pv + 44))(
                    *(_DWORD *)(*(_DWORD *)pv + 44),
                    pv,
                    0,
                    a3,
                    a4);
        (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)pv + 8))(*(_DWORD *)(*(_DWORD *)pv + 8), pv);
      }
    }
    else
    {
      return -2147024809;
    }
  }
  else
  {
    Folder2 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, LPCITEMIDLIST, SHGDNF, STRRET *), struct IShellFolder *, LPVOID, unsigned int, struct _STRRET *))v7->lpVtbl->GetDisplayNameOf)(
                v7->lpVtbl->GetDisplayNameOf,
                v7,
                pv,
                a3,
                a4);
    if ( Folder2 >= 0 )
      Folder2 = CMergedFolder::_FixStrRetOffset(v4, (const struct _ITEMID_CHILD *)pv, a4);
    CoTaskMemFree(pv);
  }
  return Folder2;
}
