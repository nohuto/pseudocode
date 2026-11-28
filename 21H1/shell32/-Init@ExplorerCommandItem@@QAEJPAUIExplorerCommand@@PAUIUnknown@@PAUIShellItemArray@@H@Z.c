/*
 * XREFs of ?Init@ExplorerCommandItem@@QAEJPAUIExplorerCommand@@PAUIUnknown@@PAUIShellItemArray@@H@Z @ 0x698C83AC
 * Callers:
 *     ?_UpdateButton@CCommandModuleInner@@AAEJPAUIShellFolder@@PAU_ITEMID_CHILD@@PAUIShellItemArray@@PAH33@Z @ 0x698C7591 (-_UpdateButton@CCommandModuleInner@@AAEJPAUIShellFolder@@PAU_ITEMID_CHILD@@PAUIShellItemArray@@P.c)
 *     ?DoWork@CGetCommandStateTask@@UAGJXZ @ 0x69B60F70 (-DoWork@CGetCommandStateTask@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _Shell_GetCachedImageIndexW@12 @ 0x6991FB00 (_Shell_GetCachedImageIndexW@12.c)
 *     ?IUnknown_SetSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@@Z @ 0x699614D2 (-IUnknown_SetSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall ExplorerCommandItem::Init(
        ExplorerCommandItem *this,
        IUnknown *punk,
        IUnknown *punkSite,
        struct IShellItemArray *a4,
        int a5)
{
  int v6; // ebx
  int v7; // eax
  LPWSTR v8; // eax
  struct IUnknown *v10; // [esp+0h] [ebp-38h]
  struct IShellItemArray *v11; // [esp+4h] [ebp-34h]
  LPWSTR *v12; // [esp+18h] [ebp-20h]
  LPWSTR pszIconFile[4]; // [esp+24h] [ebp-14h] BYREF
  int v15; // [esp+34h] [ebp-4h]

  IUnknown_SetSite(punk, punkSite);
  IUnknown_SetSelection(v10, v11);
  v6 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, ExplorerCommandItem *))punk->__vftable[2].QueryInterface)(
         punk->__vftable[2].QueryInterface,
         punk,
         this);
  if ( v6 >= 0 )
  {
    v6 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, char *))punk->__vftable[3].QueryInterface)(
           punk->__vftable[3].QueryInterface,
           punk,
           (char *)this + 16);
    if ( v6 >= 0 )
    {
      v6 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, struct IShellItemArray *, int, char *))punk->__vftable[2].AddRef)(
             punk->__vftable[2].AddRef,
             punk,
             a4,
             a5,
             (char *)this + 20);
      if ( v6 >= 0 )
      {
        v12 = (LPWSTR *)((char *)this + 24);
        if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, struct IShellItemArray *, char *))punk->__vftable[1].QueryInterface)(
               punk->__vftable[1].QueryInterface,
               punk,
               a4,
               (char *)this + 24) >= 0
          && *v12 )
        {
          SHStripMneumonicW(*v12);
        }
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, struct IShellItemArray *, char *))punk->__vftable[1].Release)(
          punk->__vftable[1].Release,
          punk,
          a4,
          (char *)this + 28);
        pszIconFile[0] = 0;
        *((_DWORD *)this + 8) = -1;
        v15 = 0;
        if ( !((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, struct IShellItemArray *, LPWSTR *))punk->__vftable[1].AddRef)(
                punk->__vftable[1].AddRef,
                punk,
                a4,
                pszIconFile) )
        {
          v7 = PathParseIconLocationW(pszIconFile[0]);
          *((_DWORD *)this + 8) = Shell_GetCachedImageIndexW(
                                    pszIconFile[0],
                                    v7,
                                    (*((_DWORD *)this + 4) & 0x10) != 0 ? 512 : 1024);
        }
        v15 = 1;
        v8 = pszIconFile[0];
        pszIconFile[0] = 0;
        CoTaskMemFree(v8);
      }
    }
  }
  IUnknown_SetSite(punk, 0);
  return v6;
}
