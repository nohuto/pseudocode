/*
 * XREFs of ?_SetBusyState@CDefView@@AAEJH@Z @ 0x6994B0F7
 * Callers:
 *     ?_OnCollectionStarted@CDefView@@AAEJXZ @ 0x6994AE60 (-_OnCollectionStarted@CDefView@@AAEJXZ.c)
 *     ?_OnCollectionCreated@CDefView@@AAEJXZ @ 0x6994B2CA (-_OnCollectionCreated@CDefView@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CDefView::_SetBusyState(CDefView *this, int a2)
{
  HRESULT v3; // edi
  int v4; // eax
  BOOL v5; // ecx
  BOOL v6; // ebx
  int v8; // eax
  void *ppvOut; // [esp+8h] [ebp-8h] BYREF

  v3 = 0;
  v4 = *((_DWORD *)this + 115);
  if ( a2 )
  {
    v5 = v4 == 0;
    *((_DWORD *)this + 115) = v4 + 1;
    v6 = v5;
  }
  else
  {
    v8 = v4 - 1;
    *((_DWORD *)this + 115) = v8;
    if ( v8 )
      return v3;
    v6 = 0;
    v5 = 1;
  }
  if ( v5 )
  {
    v3 = IUnknown_QueryService(
           *((IUnknown **)this + 19),
           (const GUID *const)&SID_STopLevelBrowser,
           &_GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
           &ppvOut);
    if ( v3 >= 0 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, void *, BOOL))(*(_DWORD *)ppvOut + 32))(
             *(_DWORD *)(*(_DWORD *)ppvOut + 32),
             ppvOut,
             v6);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
    }
  }
  return v3;
}
