/*
 * XREFs of ?_NavAndSelect@CNavigateAndSelectAsync@@AAEJPAUIShellBrowser@@PAUIShellItem@@@Z @ 0x69B324ED
 * Callers:
 *     ?_InvokeThreadProc@CNavigateAndSelectAsync@@AAEJXZ @ 0x69B32466 (-_InvokeThreadProc@CNavigateAndSelectAsync@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z @ 0x6990425E (-SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     _ILFindLastID@4 @ 0x6992B970 (_ILFindLastID@4.c)
 *     _ILRemoveLastID@4 @ 0x6993B480 (_ILRemoveLastID@4.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??1CWaitForNavigateComplete@@QAE@XZ @ 0x69B319FA (--1CWaitForNavigateComplete@@QAE@XZ.c)
 *     ?Connect@CWaitForNavigateComplete@@QAEJHPAUIShellBrowser@@@Z @ 0x69B31B3B (-Connect@CWaitForNavigateComplete@@QAEJHPAUIShellBrowser@@@Z.c)
 */

HRESULT __thiscall CNavigateAndSelectAsync::_NavAndSelect(CNavigateAndSelectAsync *this, IUnknown *a2, IUnknown *punk)
{
  HRESULT v3; // edi
  LPITEMIDLIST ID; // eax
  LPVOID pv; // [esp+10h] [ebp-34h] BYREF
  LPITEMIDLIST ppidl; // [esp+14h] [ebp-30h] BYREF
  IUnknown v8; // [esp+18h] [ebp-2Ch] BYREF
  void **v9; // [esp+1Ch] [ebp-28h]
  int v10; // [esp+20h] [ebp-24h]
  int v11; // [esp+24h] [ebp-20h]
  HANDLE pHandles[2]; // [esp+28h] [ebp-1Ch] BYREF
  DWORD dwindex[5]; // [esp+30h] [ebp-14h] BYREF

  v8.__vftable = (IUnknown_vtbl *)&CWaitForNavigateComplete::`vftable'{for `DWebBrowserEvents'};
  v9 = &CWaitForNavigateComplete::`vftable'{for `IExplorerBrowserEvents'};
  v10 = 0;
  v11 = 0;
  pHandles[0] = CreateEventW(0, 1, 0, 0);
  pHandles[1] = 0;
  dwindex[4] = 0;
  v3 = CWaitForNavigateComplete::Connect(&v8, 1, a2);
  if ( v3 >= 0 )
  {
    v3 = SHGetIDListFromObject(punk, &ppidl);
    if ( v3 >= 0 )
    {
      ID = ILFindLastID(ppidl);
      v3 = SHILCloneFirst(&ID->mkid.cb, (int *)&pv);
      if ( v3 >= 0 )
      {
        ILRemoveLastID(ppidl);
        v3 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, LPITEMIDLIST, int))a2->__vftable[3].Release)(
               a2->__vftable[3].Release,
               a2,
               ppidl,
               1);
        if ( v3 >= 0 )
        {
          v3 = CoWaitForMultipleHandles(0, 0x2710u, 1u, pHandles, dwindex);
          if ( v3 >= 0 )
          {
            v3 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, DWORD *))a2->__vftable[5].QueryInterface)(
                   a2->__vftable[5].QueryInterface,
                   a2,
                   dwindex);
            if ( v3 >= 0 )
            {
              v3 = (*(int (__thiscall **)(_DWORD, DWORD, LPVOID, int))(*(_DWORD *)dwindex[0] + 56))(
                     *(_DWORD *)(*(_DWORD *)dwindex[0] + 56),
                     dwindex[0],
                     pv,
                     29);
              (*(void (__thiscall **)(_DWORD, DWORD))(*(_DWORD *)dwindex[0] + 8))(
                *(_DWORD *)(*(_DWORD *)dwindex[0] + 8),
                dwindex[0]);
            }
          }
        }
        CoTaskMemFree(pv);
      }
      CoTaskMemFree(ppidl);
    }
    CWaitForNavigateComplete::Connect(&v8, 0, a2);
  }
  CWaitForNavigateComplete::~CWaitForNavigateComplete((CWaitForNavigateComplete *)&v8);
  return v3;
}
