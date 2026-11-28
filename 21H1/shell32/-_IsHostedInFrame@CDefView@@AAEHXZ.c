/*
 * XREFs of ?_IsHostedInFrame@CDefView@@AAEHXZ @ 0x69A4ED2C
 * Callers:
 *     ?OnScrollImageSize@CDefView@@UAGJF@Z @ 0x69A437C0 (-OnScrollImageSize@CDefView@@UAGJF@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __usercall CDefView::_IsHostedInFrame@<eax>(IUnknown **this@<ecx>, int a2@<esi>)
{
  int v2; // edi
  void *v4; // [esp+4h] [ebp-Ch] BYREF
  void *ppvOut; // [esp+8h] [ebp-8h] BYREF

  v2 = 0;
  if ( IUnknown_QueryService(this[19], &IID_IShellBrowser, &_GUID_d3b1caf5_ec4f_4b2e_bcb0_60d715c93cb2, &ppvOut) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, void **, int))(*(_DWORD *)ppvOut + 20))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 20),
           ppvOut,
           &v4,
           a2) >= 0 )
    {
      v2 = 1;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return v2;
}
