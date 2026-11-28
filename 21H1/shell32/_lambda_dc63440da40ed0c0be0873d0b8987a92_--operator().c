/*
 * XREFs of _lambda_dc63440da40ed0c0be0873d0b8987a92_::operator() @ 0x69D0E435
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_IPopupCommandHandler::_)(IPopupWindow___IPopupCommand__)_::DelegateInvokeHelper_IPopupCommandHandler__lambda_dc63440da40ed0c0be0873d0b8987a92__const_&__1_IPopupWindow___IPopupCommand___::Invoke @ 0x69D0E6B0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__stdcall_IPopupCommandHandler--_)(_ea_69D0E6B0.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall lambda_dc63440da40ed0c0be0873d0b8987a92_::operator()(void *this, void *a2, void *a3)
{
  int v4; // eax

  v4 = (*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)a3 + 16))(
         *(_DWORD *)(*(_DWORD *)a3 + 16),
         a3,
         *(_DWORD *)this + 8);
  *(_DWORD *)(*(_DWORD *)this + 4) = v4;
  if ( v4 >= 0
    && *(_DWORD *)(*(_DWORD *)this + 8) == *(_DWORD *)(*(_DWORD *)(**(_DWORD **)this + 16)
                                                     + 4 * *(_DWORD *)(**(_DWORD **)this + 28)) )
  {
    *(_DWORD *)(*(_DWORD *)this + 4) = -2147023673;
  }
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)a2 + 148))(*(_DWORD *)(*(_DWORD *)a2 + 148), a2);
  return 0;
}
