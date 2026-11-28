/*
 * XREFs of ?_SearchTargetNavigatesToSearch@CDefView@@AAEHXZ @ 0x69A515A1
 * Callers:
 *     ?_InvokeFilterOperation@CDefView@@AAEJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x69A4E98C (-_InvokeFilterOperation@CDefView@@AAEJHW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CDefView::_SearchTargetNavigatesToSearch(CDefView *this)
{
  int v1; // edi
  IUnknown *v2; // eax
  _BYTE v4[4]; // [esp+10h] [ebp-18h] BYREF
  void *ppvOut; // [esp+14h] [ebp-14h] BYREF
  int v6; // [esp+24h] [ebp-4h]

  v1 = 0;
  ppvOut = 0;
  v6 = 0;
  v2 = (IUnknown *)*((_DWORD *)this + 20);
  if ( !v2 )
    v2 = (IUnknown *)*((_DWORD *)this + 19);
  if ( IUnknown_QueryService(v2, &IID_IShellSearchTargetServices, &_GUID_dda3a58a_43da_4a43_a5f2_f7abf6e3c026, &ppvOut) >= 0
    && (*(int (__thiscall **)(_DWORD, void *, int, _BYTE *))(*(_DWORD *)ppvOut + 16))(
         *(_DWORD *)(*(_DWORD *)ppvOut + 16),
         ppvOut,
         1,
         v4) >= 0
    && (v4[0] & 1) != 0 )
  {
    v1 = 1;
  }
  v6 = 1;
  if ( ppvOut )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  return v1;
}
