/*
 * XREFs of ?_ConnectShellView@CManageLibraryLocationBase@@IAEXXZ @ 0x69CA06D4
 * Callers:
 *     ?_OnInit@CLibraryPropHandler@@AAEJXZ @ 0x69CA1D89 (-_OnInit@CLibraryPropHandler@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __usercall CManageLibraryLocationBase::_ConnectShellView(CManageLibraryLocationBase *this@<ecx>, int a2@<esi>)
{
  IUnknown **v3; // ebx
  void *v4; // [esp+8h] [ebp-8h] BYREF

  v3 = (IUnknown **)((char *)this + 324);
  if ( !*((_DWORD *)this + 81)
    && (*(int (__thiscall **)(_DWORD, _DWORD, GUID *, void **))(**((_DWORD **)this + 78) + 68))(
         *(_DWORD *)(**((_DWORD **)this + 78) + 68),
         *((_DWORD *)this + 78),
         &_GUID_000214e3_0000_0000_c000_000000000046,
         &v4) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, GUID *, IUnknown **, int))(*(_DWORD *)v4 + 60))(
           *(_DWORD *)(*(_DWORD *)v4 + 60),
           v4,
           0,
           &_GUID_00020400_0000_0000_c000_000000000046,
           v3,
           a2) >= 0 )
      ConnectToConnectionPoint(
        this != 0 ? (IUnknown *)this + 2 : 0,
        &DIID_DShellFolderViewEvents,
        1,
        *v3,
        (DWORD *)this + 4,
        0);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
}
