/*
 * XREFs of ?_IsBurnAvailable@@YGHPAUIUnknown@@PAUIShellItemArray@@@Z @ 0x69A9DD79
 * Callers:
 *     ?_CanSendToCD@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69A9C360 (-_CanSendToCD@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _IsViewOfSpecialFolder@8 @ 0x69CB8519 (_IsViewOfSpecialFolder@8.c)
 */

BOOL __usercall _IsBurnAvailable@<eax>(int a1@<edx>, IUnknown *a2@<ecx>, int a3@<esi>)
{
  BOOL v3; // edi
  void *ppvOut; // [esp+4h] [ebp-Ch] BYREF
  int v6; // [esp+8h] [ebp-8h] BYREF

  v3 = 0;
  if ( a1 )
    return 1;
  if ( IUnknown_QueryService(a2, &IID_IFolderView, &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, int, int *, int))(*(_DWORD *)ppvOut + 28))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 28),
           ppvOut,
           2,
           &v6,
           a3) >= 0
      && v6 > 0 )
    {
      v3 = IsViewOfSpecialFolder(ppvOut) == 0;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return v3;
}
