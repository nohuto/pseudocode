/*
 * XREFs of ?Invoke@CRibbonDeleteCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9A200
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_QueryCurrentView@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x698B1FC9 (-IUnknown_QueryCurrentView@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IContextMenu_SetInvokeVerbs@@YGJPAUIContextMenu@@QBQBGI@Z @ 0x69A37D37 (-IContextMenu_SetInvokeVerbs@@YGJPAUIContextMenu@@QBQBGI@Z.c)
 */

HRESULT __stdcall CRibbonDeleteCommand::Invoke(IUnknown **this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  HRESULT CurrentView; // esi
  HMENU PopupMenu; // edi
  bool v5; // zf
  size_t v7; // [esp-4h] [ebp-70h]
  const struct _GUID *v8; // [esp+0h] [ebp-6Ch]
  const unsigned __int16 *const *v9; // [esp+0h] [ebp-6Ch]
  void **v10; // [esp+4h] [ebp-68h]
  unsigned int v11; // [esp+4h] [ebp-68h]
  unsigned int v12; // [esp+10h] [ebp-5Ch] BYREF
  _DWORD v13[15]; // [esp+14h] [ebp-58h] BYREF
  const wchar_t *v14; // [esp+50h] [ebp-1Ch] BYREF
  IUnknown *punkSite; // [esp+54h] [ebp-18h] BYREF
  IUnknown *punk[4]; // [esp+58h] [ebp-14h] BYREF
  int v17; // [esp+68h] [ebp-4h]

  punkSite = 0;
  v17 = 0;
  CurrentView = IUnknown_QueryCurrentView(
                  &_GUID_000214e3_0000_0000_c000_000000000046,
                  *(this - 1),
                  (struct IUnknown *)&punkSite,
                  v8,
                  v10);
  if ( CurrentView >= 0 )
  {
    punk[0] = 0;
    LOBYTE(v17) = 1;
    CurrentView = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, int, GUID *, IUnknown **))punkSite->__vftable[5].QueryInterface)(
                    punkSite->__vftable[5].QueryInterface,
                    punkSite,
                    -2147483647,
                    &_GUID_000214e4_0000_0000_c000_000000000046,
                    punk);
    if ( CurrentView >= 0 )
    {
      PopupMenu = CreatePopupMenu();
      CurrentView = -2147467259;
      if ( PopupMenu )
      {
        IUnknown_SetSite(punk[0], punkSite);
        v14 = L"delete";
        IContextMenu_SetInvokeVerbs((int)&v14, punk[0], (struct IContextMenu *)1, v9, v11);
        CurrentView = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, HMENU, _DWORD, int, int, int))punk[0]->__vftable[1].QueryInterface)(
                        punk[0]->__vftable[1].QueryInterface,
                        punk[0],
                        PopupMenu,
                        0,
                        1,
                        0x7FFF,
                        2048);
        if ( CurrentView >= 0 )
        {
          LODWORD(v7) = 60;
          v12 = 64;
          memset(v13, 0, v7);
          v5 = *((_BYTE *)this + 12) == 0;
          v13[2] = "delete";
          v13[9] = v14;
          v13[5] = 1;
          v13[0] = 1064960;
          if ( v5 )
            v13[0] = 269500416;
          CurrentView = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, unsigned int *))punk[0]->__vftable[1].AddRef)(
                          punk[0]->__vftable[1].AddRef,
                          punk[0],
                          &v12);
        }
        DestroyMenu(PopupMenu);
        IUnknown_SetSite(punk[0], 0);
      }
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)punk);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&punkSite);
  return CurrentView;
}
