/*
 * XREFs of ?IUnknown_SetNavPaneSelection@@YGJPAUIUnknown@@PAUIShellItem@@@Z @ 0x69C9BB7E
 * Callers:
 *     ?Execute@CExecuteOpenSearchDescription@@UAGJXZ @ 0x69C9B8C0 (-Execute@CExecuteOpenSearchDescription@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __usercall IUnknown_SetNavPaneSelection@<eax>(int a1@<edx>, IUnknown *a2@<ecx>, int a3@<esi>)
{
  HRESULT v4; // edi
  void *ppvOut; // [esp+8h] [ebp-8h] BYREF

  v4 = IUnknown_QueryService(a2, &IID_INameSpaceTreeControl, &_GUID_028212a3_b627_47e9_8856_c14265554e4f, &ppvOut);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, void *, int, int, int, int))(*(_DWORD *)ppvOut + 44))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 44),
           ppvOut,
           a1,
           3,
           3,
           a3);
    if ( v4 >= 0 )
      v4 = (*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)ppvOut + 64))(
             *(_DWORD *)(*(_DWORD *)ppvOut + 64),
             ppvOut,
             a1);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return v4;
}
