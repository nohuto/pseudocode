/*
 * XREFs of ?IUnknown_EndBrowserProgressSession@@YGJPAUIUnknown@@K@Z @ 0x69901283
 * Callers:
 *     ?_DestroyView@CDefView@@AAEJH@Z @ 0x69901063 (-_DestroyView@CDefView@@AAEJH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __fastcall IUnknown_EndBrowserProgressSession(IUnknown *a1, int a2)
{
  HRESULT v3; // edi
  void *ppvOut; // [esp+8h] [ebp-8h] BYREF

  v3 = IUnknown_QueryService(a1, &IID_IBrowserProgressAggregator, &_GUID_18140cbd_aa23_4384_a38d_6a8d3e2be505, &ppvOut);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)ppvOut + 16))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 16),
           ppvOut,
           a2);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return v3;
}
