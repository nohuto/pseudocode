/*
 * XREFs of ?ExpandLibraryInNavigationPane@@YGXPAUIUnknown@@PAUIShellItem@@@Z @ 0x69CA4162
 * Callers:
 *     ?_ExpandInNavigationPane@CLibraryAddLocationTask@@QAEXPAUIShellItem@@@Z @ 0x69CA696A (-_ExpandInNavigationPane@CLibraryAddLocationTask@@QAEXPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __usercall ExpandLibraryInNavigationPane(int a1@<edx>, IUnknown *a2@<ecx>, int a3@<esi>)
{
  void *ppvOut; // [esp+8h] [ebp-8h] BYREF

  if ( a2 )
  {
    if ( IUnknown_QueryService(a2, &IID_INameSpaceTreeControl, &_GUID_028212a3_b627_47e9_8856_c14265554e4f, &ppvOut) < 0 )
      ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, void **))a2->QueryInterface)(
        a2->QueryInterface,
        a2,
        &_GUID_028212a3_b627_47e9_8856_c14265554e4f,
        &ppvOut);
    if ( ppvOut )
    {
      SHChangeNotify(0, 0x1000u, 0, 0);
      if ( (*(int (__thiscall **)(_DWORD, void *, int, int, int, int))(*(_DWORD *)ppvOut + 44))(
             *(_DWORD *)(*(_DWORD *)ppvOut + 44),
             ppvOut,
             a1,
             2,
             2,
             a3) >= 0 )
        (*(void (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)ppvOut + 64))(
          *(_DWORD *)(*(_DWORD *)ppvOut + 64),
          ppvOut,
          a1);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
    }
  }
}
