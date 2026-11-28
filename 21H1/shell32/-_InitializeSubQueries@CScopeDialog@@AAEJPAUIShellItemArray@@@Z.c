/*
 * XREFs of ?_InitializeSubQueries@CScopeDialog@@AAEJPAUIShellItemArray@@@Z @ 0x69A57E3D
 * Callers:
 *     ?SetSubQueries@CScopeDialog@@UAGJPAUIShellItemArray@@@Z @ 0x69A56370 (-SetSubQueries@CScopeDialog@@UAGJPAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z @ 0x698A7A68 (-Create@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 */

HRESULT __thiscall CScopeDialog::_InitializeSubQueries(CScopeDialog *this, struct IShellItemArray *a2)
{
  HDPA *v2; // esi
  unsigned int v3; // ebx
  HRESULT appended; // edi
  unsigned int v5; // eax
  int v6; // ecx
  HDPA *v8; // [esp+Ch] [ebp-18h]
  IUnknown *punk; // [esp+14h] [ebp-10h] BYREF
  LPITEMIDLIST ppidl; // [esp+18h] [ebp-Ch] BYREF
  unsigned int v11; // [esp+1Ch] [ebp-8h] BYREF

  v2 = (HDPA *)((char *)this + 80);
  v3 = 0;
  v8 = (HDPA *)((char *)this + 80);
  if ( *((_DWORD *)this + 20) )
  {
    DPA_DestroyCallback(*v2, DPA_ILFreeCB<void>, 0);
    *v2 = 0;
  }
  if ( !CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Create(v2, 5) )
    return -2147024882;
  appended = 0;
  if ( a2 )
  {
    appended = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, DWORD *), struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(
                 a2->lpVtbl->GetCount,
                 a2,
                 &v11);
    if ( appended >= 0 )
    {
      v5 = v11;
      if ( v11 )
      {
        while ( v3 < v5 )
        {
          appended = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, DWORD, IShellItem **), struct IShellItemArray *, unsigned int, IUnknown **))a2->lpVtbl->GetItemAt)(
                       a2->lpVtbl->GetItemAt,
                       a2,
                       v3,
                       &punk);
          if ( appended >= 0 )
          {
            appended = SHGetIDListFromObject(punk, &ppidl);
            if ( appended >= 0 )
            {
              appended = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(v8, ppidl, v6);
              if ( appended < 0 )
                CoTaskMemFree(ppidl);
            }
            ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
          }
          ++v3;
          if ( appended < 0 )
            break;
          v5 = v11;
        }
      }
    }
  }
  return appended;
}
