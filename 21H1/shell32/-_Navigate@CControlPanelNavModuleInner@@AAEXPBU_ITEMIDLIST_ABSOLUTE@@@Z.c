/*
 * XREFs of ?_Navigate@CControlPanelNavModuleInner@@AAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B35AE5
 * Callers:
 *     ?OnEvent@CControlPanelNavModuleInner@@UAEXPAUEvent@DirectUI@@@Z @ 0x69B35500 (-OnEvent@CControlPanelNavModuleInner@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?CPL_GetControlPanelPath@@YGJW4CPVIEW@@PAGI@Z @ 0x698A55AC (-CPL_GetControlPanelPath@@YGJW4CPVIEW@@PAGI@Z.c)
 *     ?CPL_GetPreferredView@@YG?AW4CPVIEW@@XZ @ 0x698A560B (-CPL_GetPreferredView@@YG-AW4CPVIEW@@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CPL_GetCategoryOfPage@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAW4tagCPCAT@@@Z @ 0x698F751C (-CPL_GetCategoryOfPage@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAW4tagCPCAT@@@Z.c)
 *     _SHParseDisplayName@20 @ 0x69913D90 (_SHParseDisplayName@20.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHTraceSQMStreamFour@@YGXPBU_EVENT_DESCRIPTOR@@KKKKK@Z @ 0x69B35686 (-SHTraceSQMStreamFour@@YGXPBU_EVENT_DESCRIPTOR@@KKKKK@Z.c)
 */

void __thiscall CControlPanelNavModuleInner::_Navigate(IUnknown **this, ITEMIDLIST *a2)
{
  int v3; // eax
  int v4; // eax
  enum CPVIEW v5; // ecx
  unsigned int v6; // esi
  HRESULT CategoryOfPage; // eax
  bool v8; // sf
  void *v9; // eax
  const struct _EVENT_DESCRIPTOR *TickCount; // eax
  IUnknown *v11; // ecx
  unsigned int v12; // [esp-8h] [ebp-22Ch]
  unsigned int v13; // [esp-4h] [ebp-228h]
  unsigned __int16 *v14; // [esp+0h] [ebp-224h]
  unsigned int v15; // [esp+4h] [ebp-220h]
  unsigned int v16; // [esp+Ch] [ebp-218h] BYREF
  LPITEMIDLIST ppidl; // [esp+10h] [ebp-214h] BYREF
  void *ppvOut; // [esp+14h] [ebp-210h] BYREF
  WCHAR pszName[260]; // [esp+18h] [ebp-20Ch] BYREF

  ppvOut = (void *)101;
  ppidl = 0;
  if ( a2 )
  {
    v3 = SHILClone(&ppidl, &a2->mkid.cb, 0);
    goto LABEL_7;
  }
  LOBYTE(v4) = CPL_GetPreferredView(this);
  if ( !v4 )
    ppvOut = (void *)100;
  if ( CPL_GetControlPanelPath(pszName, v4, v5, v14, v15) >= 0 )
  {
    v3 = SHParseDisplayName(pszName, 0, &ppidl, 0, 0);
LABEL_7:
    if ( v3 < 0 )
      return;
    v6 = -1;
    v16 = -1;
    if ( !a2
      || (CategoryOfPage = CPL_GetCategoryOfPage(a2, &v16), v6 = v16, v8 = CategoryOfPage < 0, v9 = (void *)v16, v8) )
    {
      v9 = ppvOut;
    }
    v13 = (unsigned int)this[46];
    v12 = (unsigned int)v9;
    TickCount = (const struct _EVENT_DESCRIPTOR *)GetTickCount();
    SHTraceSQMStreamFour(v6, TickCount, 1u, v12, v13, (unsigned int)v14, v15);
    if ( *((_BYTE *)this + 176) && this[46] == (IUnknown *)v6 )
    {
      v11 = this[35];
      if ( !v11
        || ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, void **))v11->QueryInterface)(
             v11->QueryInterface,
             v11,
             &_GUID_9a7a94f5_fbf1_49a8_b0d9_44667635fe97,
             &ppvOut) < 0 )
      {
        goto LABEL_19;
      }
      (*(void (__thiscall **)(_DWORD, void *, const WCHAR *, const WCHAR *, int))(*(_DWORD *)ppvOut + 16))(
        *(_DWORD *)(*(_DWORD *)ppvOut + 16),
        ppvOut,
        &pszSubIdList,
        &pszSubIdList,
        8);
    }
    else
    {
      if ( IUnknown_QueryService(
             this[35],
             (const GUID *const)&SID_STopLevelBrowser,
             &_GUID_000214e2_0000_0000_c000_000000000046,
             &ppvOut) < 0 )
      {
LABEL_19:
        CoTaskMemFree(ppidl);
        return;
      }
      (*(void (__thiscall **)(_DWORD, void *, LPITEMIDLIST, _DWORD))(*(_DWORD *)ppvOut + 44))(
        *(_DWORD *)(*(_DWORD *)ppvOut + 44),
        ppvOut,
        ppidl,
        0);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
    goto LABEL_19;
  }
}
