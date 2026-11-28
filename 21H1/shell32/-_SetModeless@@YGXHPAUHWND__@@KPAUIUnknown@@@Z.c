/*
 * XREFs of ?_SetModeless@@YGXHPAUHWND__@@KPAUIUnknown@@@Z @ 0x69BC30CD
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AAEHPAUHWND__@@IIJ@Z @ 0x69BC1CA4 (-_DialogProc@CProgressDialogUI@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __userpurge _SetModeless(
        HWND a1@<edx>,
        BOOL a2@<ecx>,
        char a3,
        IUnknown *punk,
        unsigned int a5,
        struct IUnknown *a6)
{
  HWND v6; // esi
  int v8; // edi
  void *ppvOut; // [esp+10h] [ebp-8h] BYREF

  v6 = a1;
  if ( (a3 & 1) != 0 )
  {
    if ( IUnknown_QueryService(
           punk,
           (const GUID *const)&SID_STopWindow,
           &_GUID_000214e2_0000_0000_c000_000000000046,
           &ppvOut) >= 0 )
    {
      v8 = (*(int (__thiscall **)(_DWORD, void *, BOOL))(*(_DWORD *)ppvOut + 36))(
             *(_DWORD *)(*(_DWORD *)ppvOut + 36),
             ppvOut,
             a2);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
      if ( v8 >= 0 )
        return;
      v6 = a1;
    }
    if ( (int)IUnknown_EnableModeless(punk, a2) < 0 )
    {
      if ( v6 )
        EnableWindow(v6, a2);
    }
  }
}
