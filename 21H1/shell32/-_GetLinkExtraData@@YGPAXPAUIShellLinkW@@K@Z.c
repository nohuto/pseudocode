/*
 * XREFs of ?_GetLinkExtraData@@YGPAXPAUIShellLinkW@@K@Z @ 0x69C49F84
 * Callers:
 *     ?_UpdateLinkDlg@@YGXPAULINKPROP_DATA@@@Z @ 0x69C4A763 (-_UpdateLinkDlg@@YGXPAULINKPROP_DATA@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall _GetLinkExtraData(_DWORD *this)
{
  _DWORD *v1; // eax
  int v3; // [esp+4h] [ebp-Ch] BYREF
  void *v4; // [esp+8h] [ebp-8h] BYREF

  v1 = (_DWORD *)*this;
  v3 = 0;
  if ( ((int (__thiscall *)(_DWORD, _DWORD *, GUID *, void **))*v1)(
         *v1,
         this,
         &_GUID_45e2b4ae_b1c3_11d0_b92f_00a0c90312e1,
         &v4) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, int, int *))(*(_DWORD *)v4 + 16))(
      *(_DWORD *)(*(_DWORD *)v4 + 16),
      v4,
      -1610612730,
      &v3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  return v3;
}
