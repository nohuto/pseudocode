/*
 * XREFs of ?Execute@CExecuteItem@@QAEJXZ @ 0x69D021B4
 * Callers:
 *     ?_ExecutePathWithSite@CAutoPlayDirect@@AAEJPBG@Z @ 0x69ACD06A (-_ExecutePathWithSite@CAutoPlayDirect@@AAEJPBG@Z.c)
 *     ?Execute@CExecuteVerbOnProperty@@UAGJXZ @ 0x69BDB0D0 (-Execute@CExecuteVerbOnProperty@@UAGJXZ.c)
 *     ?Execute@COpenDefaultLocationCommand@@UAGJXZ @ 0x69BDDFD0 (-Execute@COpenDefaultLocationCommand@@UAGJXZ.c)
 *     ?_ExecuteItemCommand@@YGXPAUIUnknown@@PAUIShellItem@@PAUHWND__@@PBG3KABUExecuteItemCommandLaunchProperties@@@Z @ 0x69C59705 (-_ExecuteItemCommand@@YGXPAUIUnknown@@PAUIShellItem@@PAUHWND__@@PBG3KABUExecuteItemCommandLaunch.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1?$CTSmartObj@PAU_ITEMIDLIST_ABSOLUTE@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QAE@XZ @ 0x6996F0D9 (--1-$CTSmartObj@PAU_ITEMIDLIST_ABSOLUTE@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskM.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ServiceProviderImpl::Make__lambda_387fce74aba94b8a2abcf962e4d28fd0___ @ 0x69D0202C (ServiceProviderImpl--Make__lambda_387fce74aba94b8a2abcf962e4d28fd0___.c)
 *     ?_GetContextMenu@CExecuteItem@@AAEJPAPAUIContextMenu@@@Z @ 0x69D02683 (-_GetContextMenu@CExecuteItem@@AAEJPAPAUIContextMenu@@@Z.c)
 */

int __thiscall CExecuteItem::Execute(CExecuteItem *this)
{
  int ContextMenu; // ebx
  int v3; // ecx
  int v4; // eax
  UINT MenuDefaultItem; // eax
  LPWSTR v6; // eax
  unsigned int v8; // [esp+10h] [ebp-24h] BYREF
  HMENU hMenu; // [esp+14h] [ebp-20h]
  LPWSTR ppwsz; // [esp+18h] [ebp-1Ch] BYREF
  IUnknown *punkSite; // [esp+1Ch] [ebp-18h] BYREF
  void *v12; // [esp+20h] [ebp-14h] BYREF
  IUnknown *punk; // [esp+24h] [ebp-10h] BYREF
  int v14; // [esp+30h] [ebp-4h]

  ContextMenu = CExecuteItem::_GetContextMenu(this, (struct IContextMenu **)&punk);
  if ( ContextMenu >= 0 )
  {
    hMenu = CreatePopupMenu();
    if ( !hMenu )
    {
      ContextMenu = -2147024882;
LABEL_25:
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
      return ContextMenu;
    }
    ppwsz = 0;
    if ( *((_DWORD *)this + 3) && SHStrDupA(*((LPCSTR *)this + 3), &ppwsz) >= 0 )
    {
      v12 = 0;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v12);
      if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, void **))punk->QueryInterface)(
             punk->QueryInterface,
             punk,
             &_GUID_649e2263_dc09_466f_9d66_3eb133ee8f81,
             &v12) >= 0 )
      {
        v8 = (unsigned int)ppwsz;
        (*(void (__thiscall **)(_DWORD, void *, unsigned int *, int))(*(_DWORD *)v12 + 12))(
          *(_DWORD *)(*(_DWORD *)v12 + 12),
          v12,
          &v8,
          1);
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v12);
    }
    punkSite = 0;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&punkSite);
    ContextMenu = ServiceProviderImpl::Make__lambda_387fce74aba94b8a2abcf962e4d28fd0___(
                    *((void **)this + 33),
                    &punkSite,
                    v3);
    if ( ContextMenu < 0 )
    {
LABEL_24:
      DestroyMenu(hMenu);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&punkSite);
      v14 = 1;
      CTSmartObj<_ITEMIDLIST_ABSOLUTE *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<_ITEMIDLIST_ABSOLUTE *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>((void **)&ppwsz);
      v14 = -1;
      goto LABEL_25;
    }
    IUnknown_SetSite(punk, punkSite);
    if ( *((_BYTE *)this + 148) )
      v4 = 0;
    else
      v4 = 2;
    ContextMenu = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, HMENU, _DWORD, int, int, int))punk->__vftable[1].QueryInterface)(
                    punk->__vftable[1].QueryInterface,
                    punk,
                    hMenu,
                    0,
                    1,
                    255,
                    v4 | (*((_DWORD *)this + 3) != 0 ? 2048 : 1));
    if ( ContextMenu >= 0 )
    {
      MenuDefaultItem = -1;
      if ( !*((_DWORD *)this + 3) )
      {
        MenuDefaultItem = GetMenuDefaultItem(hMenu, 0, 0);
        if ( MenuDefaultItem != -1 )
          *((_DWORD *)this + 3) = (unsigned __int16)(MenuDefaultItem - 1);
      }
      if ( *((_DWORD *)this + 3) )
      {
        if ( (*((_DWORD *)this + 3) & 0xFFFF0000) != 0 )
        {
          v6 = ppwsz;
          *((_DWORD *)this + 1) |= 0x4000u;
          *((_DWORD *)this + 10) = v6;
        }
      }
      else if ( MenuDefaultItem == -1 )
      {
        ContextMenu = -2147467259;
        goto LABEL_23;
      }
      ContextMenu = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, CExecuteItem *))punk->__vftable[1].AddRef)(
                      punk->__vftable[1].AddRef,
                      punk,
                      this);
    }
LABEL_23:
    IUnknown_SetSite(punk, 0);
    goto LABEL_24;
  }
  return ContextMenu;
}
