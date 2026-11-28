/*
 * XREFs of ?Connect@CWaitForNavigateComplete@@QAEJHPAUIShellBrowser@@@Z @ 0x69B31B3B
 * Callers:
 *     ?_NavAndSelect@CNavigateAndSelectAsync@@AAEJPAUIShellBrowser@@PAUIShellItem@@@Z @ 0x69B324ED (-_NavAndSelect@CNavigateAndSelectAsync@@AAEJPAUIShellBrowser@@PAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CWaitForNavigateComplete::Connect(IUnknown *punk, BOOL fConnect, IUnknown *punka)
{
  HRESULT v4; // ebx
  int v5; // eax
  int v6; // eax
  void *ppvOut; // [esp+Ch] [ebp-Ch] BYREF
  void *v9; // [esp+10h] [ebp-8h] BYREF

  if ( !punk[4].__vftable )
    return -2147467259;
  if ( IUnknown_QueryService(punka, &IID_IWebBrowserApp, &_GUID_00000000_0000_0000_c000_000000000046, &ppvOut) < 0 )
  {
    v4 = IUnknown_QueryService(
           punka,
           (const GUID *const)&SID_STopLevelBrowser,
           &_GUID_dfd3b6b5_c10c_4be9_85f6_a66969f402f6,
           &v9);
    if ( v4 >= 0 )
    {
      v5 = *(_DWORD *)v9;
      if ( fConnect )
        v6 = (*(int (__thiscall **)(_DWORD, void *, IUnknown *, IUnknown *))(v5 + 36))(
               *(_DWORD *)(v5 + 36),
               v9,
               punk != 0 ? &punk[1] : 0,
               punk + 3);
      else
        v6 = (*(int (__thiscall **)(_DWORD, void *, IUnknown_vtbl *))(v5 + 40))(
               *(_DWORD *)(v5 + 40),
               v9,
               punk[3].__vftable);
      v4 = v6;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
    }
  }
  else
  {
    v4 = ConnectToConnectionPoint(punk, &DIID_DWebBrowserEvents, fConnect, (IUnknown *)ppvOut, (DWORD *)&punk[2], 0);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return v4;
}
