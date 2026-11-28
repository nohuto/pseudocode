/*
 * XREFs of ?GetPromptText@CDefView@@UAGJPAGI@Z @ 0x698D7E10
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CDefView::GetPromptText(CDefView *this, unsigned __int16 *a2, unsigned int a3)
{
  IUnknown *v3; // eax
  int v4; // edi
  void *v6; // [esp+Ch] [ebp-Ch] BYREF
  void *ppvOut; // [esp+10h] [ebp-8h] BYREF

  v3 = (IUnknown *)*((_DWORD *)this - 6);
  if ( !v3 )
    v3 = (IUnknown *)*((_DWORD *)this - 7);
  if ( IUnknown_QueryService(v3, &IID_IShellSearchTargetServices, &_GUID_dda3a58a_43da_4a43_a5f2_f7abf6e3c026, &ppvOut) < 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, const GUID *, GUID *, void **))(**((_DWORD **)this + 77) + 12))(
           *(_DWORD *)(**((_DWORD **)this + 77) + 12),
           *((_DWORD *)this + 77),
           0,
           &BHID_SFObject,
           &_GUID_000214e6_0000_0000_c000_000000000046,
           &v6);
    if ( v4 >= 0 )
    {
      v4 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v6)(
             **(_DWORD **)v6,
             v6,
             &_GUID_dda3a58a_43da_4a43_a5f2_f7abf6e3c026,
             &ppvOut);
      if ( v4 >= 0 )
      {
        v4 = (*(int (__thiscall **)(_DWORD, void *, unsigned __int16 *, unsigned int))(*(_DWORD *)ppvOut + 12))(
               *(_DWORD *)(*(_DWORD *)ppvOut + 12),
               ppvOut,
               a2,
               a3);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
    }
  }
  else
  {
    v4 = (*(int (__thiscall **)(_DWORD, void *, unsigned __int16 *, unsigned int))(*(_DWORD *)ppvOut + 12))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 12),
           ppvOut,
           a2,
           a3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return v4;
}
