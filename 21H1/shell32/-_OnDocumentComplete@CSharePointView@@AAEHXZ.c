/*
 * XREFs of ?_OnDocumentComplete@CSharePointView@@AAEHXZ @ 0x69C1E57B
 * Callers:
 *     ?Invoke@CSharePointView@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x69C1D020 (-Invoke@CSharePointView@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CSharePointView::_OnDocumentComplete(CSharePointView *this)
{
  _DWORD **v2; // edx
  void *v4; // [esp+4h] [ebp-8h] BYREF

  v2 = (_DWORD **)*((_DWORD *)this + 445);
  if ( v2
    && ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v2)(
         **v2,
         v2,
         &_GUID_000214f1_0000_0000_c000_000000000046,
         &v4) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, CSharePointView *, int))(*(_DWORD *)v4 + 16))(
      *(_DWORD *)(*(_DWORD *)v4 + 16),
      v4,
      this,
      2);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  return 1;
}
