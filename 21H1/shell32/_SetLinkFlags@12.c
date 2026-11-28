/*
 * XREFs of _SetLinkFlags@12 @ 0x69A86847
 * Callers:
 *     _CreateLinkToPidl@20 @ 0x69A743C0 (_CreateLinkToPidl@20.c)
 *     _CreateLinkFromItem@24 @ 0x69A864F0 (_CreateLinkFromItem@24.c)
 *     ?UpdateShellLink@PINENTRY@@QAEJXZ @ 0x69C3B338 (-UpdateShellLink@PINENTRY@@QAEJXZ.c)
 *     ?_LinkAdvancedDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69C4A0C0 (-_LinkAdvancedDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 *     ?_UpdateLinkDlg@@YGXPAULINKPROP_DATA@@@Z @ 0x69C4A763 (-_UpdateLinkDlg@@YGXPAULINKPROP_DATA@@@Z.c)
 *     __SaveLinkWithElevation@8 @ 0x69C4B4D9 (__SaveLinkWithElevation@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __fastcall SetLinkFlags(_DWORD *a1, int a2, int a3)
{
  _DWORD *v3; // eax
  void *v6; // [esp+8h] [ebp-Ch] BYREF
  unsigned int v7; // [esp+Ch] [ebp-8h] BYREF

  v3 = (_DWORD *)*a1;
  v7 = 0;
  if ( ((int (__thiscall *)(_DWORD, _DWORD *, GUID *, void **))*v3)(
         *v3,
         a1,
         &_GUID_45e2b4ae_b1c3_11d0_b92f_00a0c90312e1,
         &v6) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v6 + 24))(
           *(_DWORD *)(*(_DWORD *)v6 + 24),
           v6,
           &v7) >= 0
      && a3 )
    {
      (*(void (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)v6 + 28))(
        *(_DWORD *)(*(_DWORD *)v6 + 28),
        v6,
        a3 & a2 | v7 & ~a3);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v7;
}
