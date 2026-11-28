/*
 * XREFs of ?get_Script@CShellFolderView@@UAGJPAPAUIDispatch@@@Z @ 0x69CC6AB0
 * Callers:
 *     ?Invoke@CShellFolderView@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x69CC62B0 (-Invoke@CShellFolderView@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?MakeSafeForScripting@@YGJPAPAUIUnknown@@@Z @ 0x69CCC236 (-MakeSafeForScripting@@YGJPAPAUIUnknown@@@Z.c)
 */

int __userpurge CShellFolderView::get_Script@<eax>(
        int a1@<edi>,
        struct IUnknown **a2@<esi>,
        CShellFolderView *this,
        struct IDispatch **a4)
{
  _DWORD **v5; // ecx
  int SafeForScripting; // edi
  void *v8; // [esp+8h] [ebp-Ch] BYREF
  void *v9; // [esp+Ch] [ebp-8h] BYREF

  if ( !a4 )
    return -2147024809;
  *a4 = 0;
  v5 = (_DWORD **)*((_DWORD *)this + 15);
  if ( !v5 )
    return 1;
  SafeForScripting = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v5)(
                       **v5,
                       v5,
                       &_GUID_000214e3_0000_0000_c000_000000000046,
                       &v8);
  if ( SafeForScripting >= 0 )
  {
    SafeForScripting = (*(int (__thiscall **)(_DWORD, void *, _DWORD, GUID *, void **, int))(*(_DWORD *)v8 + 60))(
                         *(_DWORD *)(*(_DWORD *)v8 + 60),
                         v8,
                         0,
                         &_GUID_626fc520_a41e_11cf_a731_00a0c9082637,
                         &v9,
                         a1);
    if ( SafeForScripting >= 0 )
    {
      if ( *((_DWORD *)this + 4) )
        SafeForScripting = MakeSafeForScripting(a2);
      if ( SafeForScripting >= 0 )
        SafeForScripting = (*(int (__thiscall **)(_DWORD, void *, struct IDispatch **))(*(_DWORD *)v9 + 28))(
                             *(_DWORD *)(*(_DWORD *)v9 + 28),
                             v9,
                             a4);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  return SafeForScripting;
}
