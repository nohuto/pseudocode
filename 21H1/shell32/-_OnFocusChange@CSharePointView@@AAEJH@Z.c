/*
 * XREFs of ?_OnFocusChange@CSharePointView@@AAEJH@Z @ 0x69C1E5F0
 * Callers:
 *     ?Invoke@CSharePointView@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x69C1D020 (-Invoke@CSharePointView@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CSharePointView::_OnFocusChange(CSharePointView *this, int a2)
{
  _DWORD **v3; // edx
  void *v5; // [esp+4h] [ebp-8h] BYREF

  v3 = (_DWORD **)*((_DWORD *)this + 445);
  if ( v3
    && ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v3)(
         **v3,
         v3,
         &_GUID_000214f1_0000_0000_c000_000000000046,
         &v5) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, CSharePointView *, bool))(*(_DWORD *)v5 + 16))(
      *(_DWORD *)(*(_DWORD *)v5 + 16),
      v5,
      this,
      a2 == 0);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return 0;
}
